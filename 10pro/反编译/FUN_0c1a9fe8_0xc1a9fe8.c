// FUN_0c1a9fe8 @ 0xc1a9fe8  (thumb)

int FUN_0c1a9fe8(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iVar5;
  char in_ZR;
  int iStack00000000;
  int iStack00000004;
  
  if (in_ZR != '\0') {
    iVar2 = -0x6c00;
    goto LAB_0c1aaa40;
  }
  iStack00000000 = (*(int *)(unaff_r7 + 0x24) + unaff_r11) - unaff_r9;
  iStack00000004 = param_1;
  iVar2 = FUN_0c1a7e84();
  if (iVar2 == 0) {
    iVar2 = unaff_r4[0x38];
    unaff_r4[0x38] = iVar2 + 1;
    *(int *)(unaff_r7 + 0x24) = unaff_r4[0x36];
    uVar1 = FUN_0c1a6e44();
    *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + iVar2) = uVar1;
    iVar2 = unaff_r4[0x38];
    iVar5 = unaff_r4[0x36];
    unaff_r4[0x38] = iVar2 + 1;
    uVar1 = FUN_0c1a6de4();
    *(undefined1 *)(iVar5 + iVar2) = uVar1;
    iVar2 = unaff_r4[0x10];
    if ((iVar2 == 0) || (iVar5 = *(int *)(iVar2 + 0x1b8), iVar5 == 0)) {
      iVar4 = *(int *)(*unaff_r4 + 0x6c);
      if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) goto LAB_0c1aae58;
      iVar5 = iVar4;
      if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 0x1b8), *(int *)(iVar2 + 0x1b8) == 0)) {
        iVar5 = iVar4;
      }
    }
    else if (*(int *)(iVar5 + 4) == 0) {
LAB_0c1aae58:
      iVar2 = -0x7600;
      goto LAB_0c1aaa40;
    }
    iStack00000004 = (0x417b - (unaff_r6 - unaff_r8)) - unaff_r4[0x38];
    iStack00000000 = unaff_r4[0x38] + 2 + unaff_r4[0x36];
    iVar2 = FUN_0c197344(*(undefined4 *)(iVar5 + 4));
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x28);
      if (iVar2 != 0) {
        iVar5 = unaff_r4[0x38];
        unaff_r4[0x38] = iVar5 + 1;
        *(char *)(unaff_r4[0x36] + iVar5) = (char)((uint)iVar2 >> 8);
        iVar2 = unaff_r4[0x38];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
        unaff_r4[0x38] = iVar2 + 1;
        *(char *)(unaff_r4[0x36] + iVar2) = (char)uVar3;
        unaff_r4[0x38] = unaff_r4[0x38] + *(int *)(unaff_r7 + 0x28);
      }
      unaff_r4[0x37] = 0x16;
      *(undefined1 *)unaff_r4[0x36] = 0xc;
      unaff_r4[1] = unaff_r4[1] + 1;
      iVar2 = FUN_0c1a32f8();
      return iVar2;
    }
  }
  if (iVar2 == -0x6500) {
    return -0x6500;
  }
LAB_0c1aaa40:
  unaff_r4[0x38] = 0;
  return iVar2;
}


