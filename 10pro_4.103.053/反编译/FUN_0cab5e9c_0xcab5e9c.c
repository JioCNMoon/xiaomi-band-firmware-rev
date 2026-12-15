// FUN_0cab5e9c @ 0xcab5e9c  (thumb)

void FUN_0cab5e9c(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  short *unaff_r8;
  undefined1 uStack0000001b;
  
  FUN_0caab76c();
  FUN_0caab6f4();
  iVar2 = FUN_0c1e8280();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd09430);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd09acc);
    }
    uStack0000001b = 100;
  }
  else {
    iVar2 = FUN_0caab720();
    if ((iVar2 != 1) || (iVar2 = FUN_0caaea5c(), iVar2 != 0)) {
      if (*unaff_r8 != 0xb) {
LAB_0cab5ee8:
        FUN_0caab5e0();
        if (((*(ushort *)(*(int *)(unaff_r4 + 0xcc) + 0x10) & 0xf) != 5) &&
           (*(code **)(unaff_r4 + 0x70) != (code *)0x0)) {
          uVar1 = *(undefined2 *)(*(int *)(unaff_r4 + 0xcc) + 0xe);
          *(undefined1 *)(unaff_r4 + 0x1c) = 0xd;
                    /* WARNING: Could not recover jumptable at 0x0caab716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(unaff_r4 + 0x70))(uVar1,(undefined1 *)(unaff_r4 + 0x1c));
          return;
        }
        return;
      }
      if ((char)unaff_r8[4] == '\0') {
        if ((*(int *)(unaff_r8 + 6) == 0) ||
           (iVar2 = FUN_0cab4f00(*(int *)(unaff_r8 + 6) + 2), iVar2 == 0)) goto LAB_0cab5ee8;
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09534);
        }
        uStack0000001b = 9;
        FUN_0caaac50();
        *(undefined1 *)(unaff_r4 + 0x20) = 5;
      }
      else {
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09b20);
        }
        uStack0000001b = 3;
        FUN_0caaac50();
        *(undefined1 *)(unaff_r4 + 0x20) = 8;
      }
      goto LAB_0cab5e22;
    }
    iVar2 = FUN_0caaf2b4(0x2cd09430);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd09b00);
    }
    uStack0000001b = 1;
  }
  FUN_0caaac50();
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
LAB_0cab5e22:
  FUN_0caab6f4();
  FUN_0caab6bc();
  FUN_0caab584();
  if (*(int *)(unaff_r7 + 0xb8) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    return;
  }
  return;
}


