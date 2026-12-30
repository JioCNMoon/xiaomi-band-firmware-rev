// FUN_0c171d64 @ 0xc171d64  (thumb)

undefined4 FUN_0c171d64(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r8;
  int unaff_r9;
  int iVar3;
  undefined8 uVar4;
  
  FUN_0c14e6e8();
  if (*(int *)(unaff_r8 + unaff_r9 * 8 + 4) != 0) {
    FUN_0c14e63a();
    FUN_0c14e6e8();
    FUN_0c14e6e8();
    uVar4 = FUN_0c1567c8();
    if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
      FUN_0c14c0d0();
      FUN_0c14b038();
      return 0;
    }
    for (iVar3 = 0; iVar3 < (int)(*(uint *)((int)uVar4 + 4) & 0x7fffffff); iVar3 = iVar3 + 1) {
      iVar2 = FUN_0c14b04c((int)uVar4,iVar3);
      if (iVar2 == 0x22) {
        FUN_0c14e6e8();
      }
      else {
        FUN_0c14e5ce();
      }
    }
    FUN_0c14c0d0();
    FUN_0c14e63a();
  }
  FUN_0c14e63a();
  FUN_0c14e810();
  FUN_0c14e6e8();
  FUN_0c14e6e8();
  FUN_0c14e63a();
  uVar1 = FUN_0c14efb0();
  return uVar1;
}


