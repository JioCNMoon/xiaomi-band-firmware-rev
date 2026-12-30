// FUN_0c208804 @ 0xc208804  (thumb)

undefined4 FUN_0c208804(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  int iVar2;
  
  *(uint *)(unaff_r7 + 0x34) = unaff_r9;
  FUN_0c21a158();
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    iVar2 = *(int *)(unaff_r4 + 0x40);
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar1 = FUN_0c1b4b20(iVar2);
      if ((iVar1 < 0) && (iVar2 = FUN_0c1d2998(*(undefined4 *)(unaff_r7 + 0x2c),iVar2), iVar2 < 0)) {
LAB_0c20793c:
        *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r5 + 4);
        FUN_0c1b8534(*(undefined4 *)(unaff_r7 + 0x2c));
        if (*(undefined4 **)(unaff_r7 + 0x68) != (undefined4 *)0x0) {
          **(undefined4 **)(unaff_r7 + 0x68) = 0;
        }
        return 0xffffffff;
      }
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      *(undefined2 *)(unaff_r7 + 0x34) = 0;
    }
    else {
      iVar2 = FUN_0c1d0ac0(*(undefined4 *)(unaff_r7 + 0x2c),iVar2);
      if (iVar2 == 0) goto LAB_0c20793c;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(byte *)(iVar2 + 4) =
           *(byte *)(iVar2 + 4) & 0xfe | *(byte *)(*(int *)(unaff_r4 + 0x40) + 0x6e) & 1;
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      *(undefined2 *)(unaff_r7 + 0x34) = 0;
    }
    FUN_0c21a158(*(int *)(unaff_r4 + 0x40) + 0x100);
  }
  if (*(int *)(unaff_r7 + 0xc) == -1) {
    FUN_0c1b3f50();
    FUN_0c1b5770();
    iVar2 = *(int *)(unaff_r4 + 0x40);
    *(short *)(unaff_r7 + 0x34) = (short)*(undefined4 *)(iVar2 + 0xbc);
    FUN_0c21a158(iVar2 + 0x100);
  }
  else {
    iVar2 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x74) + *(int *)(unaff_r7 + 0xc) * 0x10;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0x8000007f | (unaff_r9 & 0xffffff) << 7;
    FUN_0c1b3f50();
  }
  return unaff_r6;
}


