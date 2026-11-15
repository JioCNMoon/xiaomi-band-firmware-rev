/* A00000063201010531200053584D4F54 @ 0xc36d918 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void A00000063201010531200053584D4F54
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  int iStack00000000;
  
code_r0x0c36d918:
  iStack00000000 = unaff_r6;
  func_0x0c130d74(param_1,_DAT_0c36d95c,param_3,param_4);
  iVar8 = *(int *)(unaff_r7 + 8);
LAB_0c36d52c:
  puVar2 = puRam0c36d7e4;
  uVar4 = puRam0c36d7e4[1];
  uVar5 = puRam0c36d7e4[2];
  uVar6 = puRam0c36d7e4[3];
  uVar1 = *(undefined1 *)(unaff_r7 + 7);
  *(undefined4 *)(unaff_r7 + 0xc) = *puRam0c36d7e4;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x1c) = *(undefined1 *)(puVar2 + 4);
  func_0x0c4c89d4(unaff_r7 + 0x1d,0,0x21);
  func_0x0c12a910(unaff_r7 + 0x1c,0x22,uRam0c36d7e8,uVar1);
  func_0x0c31b0b8(unaff_r7 + 0xc,extraout_r1,iVar8,0);
  iStack00000000 = iVar8;
  func_0x0c130d74(6,uRam0c36d7f0,uRam0c36d7ec,uVar1);
  do {
    iVar8 = func_0x0c12b024(unaff_r7 + 7,1);
    if (iVar8 != 1) {
      iVar8 = func_0x0c12ba5c();
      if (iVar8 == 0) {
        puVar2 = (undefined4 *)func_0x0c124610();
        func_0x0c130d74(4,uRam0c36d950,uRam0c36d94c,*puVar2);
      }
      else {
        func_0x0c130d74(6,uRam0c36d960,uRam0c36d94c);
      }
      func_0x0c12aef4();
      func_0x0c130d74(6,uRam0c36d954,uRam0c36d94c,*(undefined4 *)(unaff_r5 + 4));
      return;
    }
    switch(*(undefined1 *)(unaff_r7 + 7)) {
    case 1:
      goto code_r0x0c36d8ba;
    case 2:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 10) = (char)iVar8;
      goto LAB_0c36d52c;
    case 3:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0xb) = (char)iVar8;
      goto LAB_0c36d52c;
    case 4:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0xc) = (char)iVar8;
      goto LAB_0c36d52c;
    case 5:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0xd) = (char)iVar8;
      goto LAB_0c36d52c;
    case 6:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0xe) = (char)iVar8;
      goto LAB_0c36d52c;
    case 7:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0xf) = (char)iVar8;
      goto LAB_0c36d52c;
    case 8:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x14) = iVar8;
      goto LAB_0c36d52c;
    case 9:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      iVar7 = iVar8;
      if (iVar8 != 0) {
        iVar7 = 1;
      }
      *(char *)(unaff_r5 + 0x18) = (char)iVar7;
      goto LAB_0c36d52c;
    case 10:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x1c) = iVar8;
      goto LAB_0c36d52c;
    case 0xb:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x20) = iVar8;
      goto LAB_0c36d52c;
    case 0xc:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x24) = iVar8;
      goto LAB_0c36d52c;
    case 0xd:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x28) = iVar8;
      goto LAB_0c36d52c;
    case 0xe:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x2c) = iVar8;
      goto LAB_0c36d52c;
    case 0xf:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x30) = iVar8;
      goto LAB_0c36d52c;
    case 0x10:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x34) = iVar8;
      goto LAB_0c36d52c;
    case 0x11:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x38) = iVar8;
      goto LAB_0c36d52c;
    case 0x12:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x3c) = iVar8;
      goto LAB_0c36d52c;
    case 0x13:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x40) = iVar8;
      goto LAB_0c36d52c;
    case 0x14:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x44) = iVar8;
      goto LAB_0c36d52c;
    case 0x15:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x48) = iVar8;
      goto LAB_0c36d52c;
    case 0x16:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x10) = iVar8;
      goto LAB_0c36d52c;
    case 0x17:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x54) = iVar8;
      goto LAB_0c36d52c;
    case 0x18:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0x50) = (char)iVar8;
      goto LAB_0c36d52c;
    case 0x19:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(char *)(unaff_r5 + 0x58) = (char)iVar8;
      goto LAB_0c36d52c;
    case 0x1a:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x5c) = iVar8;
      goto LAB_0c36d52c;
    case 0x1b:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x60) = iVar8;
      goto LAB_0c36d52c;
    case 0x1c:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 100) = iVar8;
      goto LAB_0c36d52c;
    case 0x1d:
      iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar8 != 4) goto code_r0x0c36d90a;
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r5 + 0x68) = iVar8;
      goto LAB_0c36d52c;
    default:
      func_0x0c130d74(3,uRam0c36d968,uRam0c36d94c);
    }
  } while( true );
code_r0x0c36d8ba:
  iVar8 = func_0x0c12b024(unaff_r7 + 8,1,4);
  if (iVar8 != 4) goto code_r0x0c36d90a;
  iVar8 = *(int *)(unaff_r7 + 8);
  *(short *)(unaff_r5 + 8) = (short)iVar8;
  goto LAB_0c36d52c;
code_r0x0c36d90a:
  piVar3 = (int *)func_0x0c124610();
  unaff_r6 = *piVar3;
  param_1 = 4;
  param_3 = uRam0c36d94c;
  param_4 = uRam0c36d958;
  goto code_r0x0c36d918;
}

