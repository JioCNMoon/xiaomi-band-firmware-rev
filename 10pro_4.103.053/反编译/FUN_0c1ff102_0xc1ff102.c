// FUN_0c1ff102 @ 0xc1ff102  (thumb)

undefined4 FUN_0c1ff102(uint param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int iVar2;
  int in_r12;
  undefined1 *in_lr;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar6;
  undefined8 uVar5;
  
  do {
    puVar3 = in_lr;
    switch(in_r12) {
    case 0:
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      while( true ) {
        param_2 = param_2 + 1;
        in_lr = puVar3 + 1;
        *puVar3 = (char)param_1;
        if ((param_2 == 0x3f) || (param_2 == param_3)) goto LAB_0c1ff13e;
        param_4 = param_4 + 1;
        param_1 = (uint)*param_4;
        in_r12 = param_1 - 0x2b;
        if (param_1 < 0x46) break;
        if (param_1 != 0x65) goto LAB_0c1ff13e;
code_r0x0c1ff12c:
        unaff_r10 = 1;
        puVar3 = in_lr;
      }
      if (param_1 < 0x2b) goto LAB_0c1ff13e;
      break;
    default:
      goto LAB_0c1ff13e;
    case 3:
    case 0x1a:
      goto code_r0x0c1ff12c;
    }
  } while( true );
LAB_0c1ff13e:
  *(undefined1 *)(param_2 + unaff_r7 + 8) = 0;
  uVar5 = FUN_0ca495e4();
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar4 = (undefined4)uVar5;
  iVar2 = *(int *)(unaff_r7 + 4);
  if (iVar2 == unaff_r6) {
    return 0;
  }
  *(undefined8 *)(unaff_r5 + 0x20) = uVar5;
  iVar1 = FUN_0ca9d918(uVar4,uVar6,0,0x43e00000);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d904(uVar4,uVar6,0,0xc3e00000);
    if (iVar1 == 0) {
      if (unaff_r10 == 2) {
        uVar5 = FUN_0ca48584();
        iVar2 = *(int *)(unaff_r7 + 4);
        *(undefined8 *)(unaff_r5 + 0x18) = uVar5;
        goto LAB_0c1ff198;
      }
      uVar5 = FUN_0ca9de14(uVar4,uVar6);
    }
    else {
      uVar5 = 0x8000000000000000;
    }
  }
  else {
    uVar5 = 0x7fffffffffffffff;
  }
  *(undefined8 *)(unaff_r5 + 0x18) = uVar5;
LAB_0c1ff198:
  *(undefined4 *)(unaff_r5 + 0xc) = 8;
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + (iVar2 - unaff_r6);
  return 1;
}


