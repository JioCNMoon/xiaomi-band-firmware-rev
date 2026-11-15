//  @ 0xc2af11c  (thumb)

void FUN_0c2af11c(ushort *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  bool bVar9;
  
  if (param_4 != 8) {
    func_0x0c06b0e8(3,0x2c6c1376,0x2c68ab1d,0x2c6d4d93);
LAB_0c2af116:
    return;
  }
  uVar7 = *(byte *)(unaff_r4 + 1) - 0x3d;
  bVar9 = uVar7 == 8;
  puVar5 = &UNK_0c2af138;
  switch(uVar7) {
  case 1:
    goto code_r0x0c32f16e;
  case 2:
code_r0x0c32f184:
    if (param_1 != (ushort *)0x0) {
      if (unaff_r6 == 0x71) {
        iVar4 = func_0x0c3272b0(unaff_r8);
        iVar4 = func_0x0c335350(iVar4 + 0x20,0x100,0);
        if (iVar4 == 0x100) goto code_r0x0c32f1b8;
      }
      else if (unaff_r6 == 0x74) {
        puVar5 = (undefined *)(uint)*(ushort *)(*(int *)(unaff_r4 + 0xc) + 2);
        uVar7 = param_1[2] - 2;
        goto code_r0x0c32f196;
      }
      goto code_r0x0c32f1a4;
    }
    goto code_r0x0c32f1b8;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    if (1 < uVar7) {
      unaff_r8 = (uint)*(ushort *)(unaff_r4 + 4);
      param_1 = (ushort *)func_0x0c32abe0(unaff_r8);
      goto code_r0x0c32f184;
    }
    unaff_r5 = unaff_r4 + 0xc;
    puVar3 = (undefined2 *)func_0x0c3288f8(unaff_r5);
    if (puVar3 != (undefined2 *)0x0) {
      cVar1 = *(char *)(puVar3 + 3);
      if (*(char *)(unaff_r4 + 9) == '\x11') {
        *(char *)(puVar3 + 3) = cVar1 + '\x01';
      }
      else if ((cVar1 == '\0') || (*(char *)(puVar3 + 3) = cVar1 + -1, cVar1 == '\x01')) {
        *(undefined2 *)(unaff_r4 + 4) = *puVar3;
        func_0x0c32acb4();
        return;
      }
      break;
    }
    bVar9 = *(char *)(unaff_r4 + 9) == '\x11';
  case 0:
    if (bVar9) {
      param_1 = (ushort *)func_0x0c32a98c(unaff_r5,*(undefined1 *)(unaff_r4 + 0xb));
      uVar7 = (uint)*param_1;
      puVar5 = (undefined *)((byte)param_1[4] | 0x20);
code_r0x0c32f16e:
      *(char *)(param_1 + 4) = (char)puVar5;
      *(short *)(unaff_r4 + 4) = (short)uVar7;
      func_0x0c329794();
      return;
    }
    break;
  case 8:
code_r0x0c32f196:
    uVar8 = uVar7;
    if ((int)uVar7 <= (int)puVar5) {
      uVar8 = 0x75;
    }
    uVar6 = (undefined1)uVar8;
    if ((int)puVar5 < (int)uVar7) {
      uVar6 = *(undefined1 *)(unaff_r4 + 0x14);
    }
    *(undefined1 *)(unaff_r4 + 9) = uVar6;
    *(undefined2 *)(unaff_r4 + 0x14) = 0;
code_r0x0c32f1a4:
    uVar2 = func_0x0c3270f4(1,&UNK_0c3a71e5);
    *(undefined2 *)(unaff_r4 + 6) = uVar2;
    func_0x0c32ecc0();
code_r0x0c32f1b8:
    iVar4 = func_0x0c327178();
    if (iVar4 != 0) {
      return;
    }
    break;
  default:
    goto LAB_0c2af116;
  }
  func_0x0c32934c();
  return;
}


