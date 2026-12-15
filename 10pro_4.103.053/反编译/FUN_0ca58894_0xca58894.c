// FUN_0ca58894 @ 0xca58894  (thumb)

undefined4 FUN_0ca58894(int param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 1) != '\x01') {
    return 0xffffffa1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccfe6f8,0xbb,0,1,1);
LAB_0ca61168:
    FUN_0ca3dfe4(0x2ccfe6f8,0x76,unaff_r4);
    return 0xffffffa1;
  }
  if ((param_2 & 3) == 0) {
    return 0xffffffa1;
  }
  if ((param_2 & ~(uint)*(byte *)(iVar1 + 0x49)) == 0) {
    return 0;
  }
  *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) | (byte)param_2;
  FUN_0ca604e8(*(undefined4 *)(param_1 + 4));
  unaff_r4 = *(int *)(param_1 + 4);
  if (unaff_r4 == 0) goto LAB_0ca61168;
  if (*(int *)(unaff_r4 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(unaff_r4 + 0x88) + 0x14);
  }
  FUN_0ca42594(unaff_r4 + 0x10);
  if ((*(int *)(unaff_r4 + 0x9c) == 0) &&
     ((*(byte *)(unaff_r4 + 0x4d) - 2 < 3 || (*(byte *)(unaff_r4 + 0x4d) == 7)))) {
    iVar1 = FUN_0ca580ac(*(undefined4 *)(unaff_r4 + 0x88),unaff_r4 + 8,unaff_r4 + 0xc);
    *(int *)(unaff_r4 + 0x9c) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff0;
      goto LAB_0ca61102;
    }
    *(undefined4 *)(iVar1 + 0x14) = 0x10;
    *(undefined **)(*(int *)(unaff_r4 + 0x9c) + 0xc) = &UNK_0ca61075;
    *(int *)(*(int *)(unaff_r4 + 0x9c) + 0x10) = unaff_r4;
    FUN_0ca5bf54(*(undefined4 *)(unaff_r4 + 0x88));
  }
  uVar2 = 0;
LAB_0ca61102:
  iVar1 = *(int *)(unaff_r4 + 0x88);
  FUN_0ca42720(unaff_r4 + 0x10);
  if (iVar1 != 0) {
    FUN_0ca42720(iVar1 + 0x14);
    return uVar2;
  }
  return uVar2;
}


