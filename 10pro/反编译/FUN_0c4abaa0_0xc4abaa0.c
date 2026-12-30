// FUN_0c4abaa0 @ 0xc4abaa0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4abaa0(void)

{
  int *piVar1;
  int iVar2;
  int in_r3;
  undefined4 *unaff_r4;
  char *unaff_r5;
  undefined4 *unaff_r6;
  byte unaff_r8;
  
  func_0x0c4c8960(*(undefined4 *)((in_r3 + -1) * 4 + 0x20113310),1);
  func_0x0c4c7fa0(uRam20113334,0x2cbae2d0);
  func_0x0c4c7fa0(*unaff_r4,*(undefined4 *)((uint)unaff_r8 * 4 + 0x2cd25c00));
  piVar1 = _FUN_0c4abf60;
  if (*unaff_r5 == '\x06') {
    func_0x0c4c7ba8(*unaff_r6);
    FUN_0c141fe0(4,0x201132e0);
    if (*piVar1 == 0) {
      iVar2 = func_0x0c4c7ed0(&UNK_0c56c975,200,0);
      *piVar1 = iVar2;
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(*piVar1);
    }
  }
  return;
}


