// FUN_0c65b804 @ 0xc65b804  (thumb)

undefined1 FUN_0c65b804(int param_1,int param_2,byte param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int unaff_r8;
  undefined1 uVar8;
  uint uVar9;
  int unaff_r9;
  short sVar10;
  int iVar11;
  uint in_lr;
  
  if (*(byte *)(unaff_r6 + 0x18) == in_lr) {
    *(undefined1 *)(unaff_r6 + 0x19) = 0;
  }
  if (param_1 != 8) {
    if (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x1a) == *(char *)(unaff_r9 + 3)) {
      *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x1b) = 0;
    }
    if ((param_1 != 9) && (*(char *)(*(int *)(unaff_r7 + 0xc) + 0x1c) == *(char *)(unaff_r9 + 3))) {
      *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x1d) = 0;
    }
  }
  *(byte *)(unaff_r4 + 5) = param_3 | 0x80;
  *(undefined1 *)(unaff_r4 + 6) = 0xa2;
  *(undefined1 *)(unaff_r4 + 8) = 0;
  if (param_4 < 0x100) {
    if (param_2 == 0) {
      uVar9 = 0;
      goto LAB_0c65b6b8;
    }
  }
  else if (param_2 == 0) {
    *(int *)(unaff_r7 + 0x14) = unaff_r4 + 10;
    *(int *)(unaff_r7 + 0x10) = unaff_r4 + 7;
    uVar9 = 0;
    do {
      uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4 + 9) = 0xff;
      FUN_0c660ca8(uVar1,unaff_r5 + uVar9,0xff);
      iVar2 = (**(code **)(unaff_r8 + 8))(*(undefined4 *)(unaff_r7 + 0x10),0x104);
      if (((iVar2 != 1) ||
          (iVar2 = *(int *)(unaff_r7 + 0x1c) + unaff_r5, *(char *)(iVar2 + -2) != -0x70)) ||
         (*(char *)(iVar2 + -1) != '\0')) {
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -0xff;
        goto LAB_0c65b66c;
      }
      param_4 = *(int *)(unaff_r7 + 0x18) + -0xff;
      uVar9 = uVar9 + 0xff & 0xffff;
      *(int *)(unaff_r7 + 0x18) = param_4;
    } while (0xff < param_4);
LAB_0c65b6b8:
    *(undefined1 *)(unaff_r4 + 5) = 0x40;
    uVar8 = (undefined1)param_4;
    if (param_4 < 0x80) {
      sVar10 = 7;
      iVar3 = 7;
      iVar4 = 6;
      iVar2 = 5;
      iVar11 = 4;
      iVar5 = 3;
      iVar7 = 2;
    }
    else {
      sVar10 = 8;
      *(undefined1 *)(unaff_r4 + 7) = uVar8;
      iVar4 = 7;
      iVar2 = 6;
      iVar11 = 5;
      iVar5 = 4;
      iVar7 = 3;
      uVar8 = 0x81;
      iVar3 = 8;
    }
    *(undefined1 *)(unaff_r4 + 6) = uVar8;
    iVar6 = unaff_r4 + 5;
    *(undefined1 *)(iVar6 + iVar7) = 0x80;
    *(undefined1 *)(iVar6 + iVar5) = 0xa2;
    uVar8 = 0;
    *(undefined1 *)(iVar6 + iVar11) = 0x80;
    *(undefined1 *)(iVar6 + iVar2) = 0;
    *(char *)(iVar6 + iVar4) = (char)*(undefined4 *)(unaff_r7 + 0x18);
    FUN_0c660ca8(iVar3 + iVar6,unaff_r5 + uVar9,*(undefined4 *)(unaff_r7 + 0x18));
    **(undefined1 **)(unaff_r7 + 4) = 6;
    *(short *)(*(int *)(unaff_r7 + 0xc) + 2) = (short)*(undefined4 *)(unaff_r7 + 0x18) + sVar10;
    **(undefined2 **)(unaff_r7 + 8) = 0;
    goto LAB_0c65b674;
  }
LAB_0c65b66c:
  uVar8 = 3;
  **(undefined1 **)(unaff_r7 + 4) = 8;
LAB_0c65b674:
  FUN_0c660c98();
  uRam200e0920 = uVar8;
  return uVar8;
}


