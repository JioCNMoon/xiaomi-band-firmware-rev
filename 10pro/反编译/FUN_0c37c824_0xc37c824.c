// FUN_0c37c824 @ 0xc37c824  (thumb)

void FUN_0c37c824(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  iVar1 = FUN_0c13083c();
  if (iVar1 != 0) {
    func_0x0c4c8980();
    FUN_0c130bd8();
    iVar1 = FUN_0c13097c();
    if ((iVar1 != 0) && (iVar1 = FUN_0c12bcd8(), 0x5f5e0fe < iVar1)) {
      FUN_0c31afe0(0x2cb73ce0,0x20);
      uVar2 = FUN_0c36f62c();
      iVar1 = FUN_0c31af80(0x2cb73cfc,uVar2);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb73d18,0x2cb73c60,1);
      }
      func_0x0c4c8980(unaff_r7 + 0x40,0);
      iVar1 = unaff_r7 + 0x80;
      FUN_0c12a8bc(unaff_r7 + 0x40,0x40,0x2cb4c494,uRam2cd453e8);
      func_0x0c4c8980(iVar1,0,0x40);
      FUN_0c12a8bc(iVar1,0x40,0x2cb73d30,uVar2);
      FUN_0c130d20(6,0x2cb73d5c,0x2cb73c60,unaff_r7 + 0x40);
      FUN_0c1112e8(unaff_r7 + 0x40,iVar1);
    }
  }
  return;
}


