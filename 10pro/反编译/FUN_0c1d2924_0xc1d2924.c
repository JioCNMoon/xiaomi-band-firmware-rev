// FUN_0c1d2924 @ 0xc1d2924  (thumb)

undefined4 FUN_0c1d2924(void)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  int *unaff_r9;
  int unaff_r10;
  
  if (0x31 < *(uint *)(in_r3 + 0x2c)) {
    piVar3 = *(int **)(*(int *)(in_r3 + 0x38) + 0xc4);
    *piVar3 = *piVar3 + 1;
    if (((unaff_r10 != -7) || ((unaff_r9[1] & 0x7fffffffU) != 0)) &&
       ((piVar3[1] & 0x7fffffffU) != 0)) {
      FUN_0c1d2620();
    }
    uVar1 = FUN_0c1beb58();
    return uVar1;
  }
  FUN_0c124180(0x2cb3a3ec,0xca6,0);
  iVar2 = *unaff_r9;
  *unaff_r9 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0;
}


