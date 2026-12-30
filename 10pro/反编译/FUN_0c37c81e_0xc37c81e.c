// FUN_0c37c81e @ 0xc37c81e  (thumb)

void FUN_0c37c81e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c13083c();
  if (iVar1 != 0) {
    func_0x0c4c8980(&stack0x00000008,0,0x40);
    FUN_0c130bd8(&stack0x00000008);
    iVar1 = FUN_0c13097c(&stack0x00000008,0x2cb77530);
    if ((iVar1 != 0) && (iVar1 = FUN_0c12bcd8(), 0x5f5e0fe < iVar1)) {
      FUN_0c31afe0(0x2cb73ce0,0x20);
      uVar2 = FUN_0c36f62c();
      iVar1 = FUN_0c31af80(0x2cb73cfc,uVar2);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb73d18,0x2cb73c60,1);
      }
      func_0x0c4c8980(&stack0x00000048,0);
      FUN_0c12a8bc(&stack0x00000048,0x40,0x2cb4c494,uRam2cd453e8);
      func_0x0c4c8980(&stack0x00000088,0,0x40);
      FUN_0c12a8bc(&stack0x00000088,0x40,0x2cb73d30,uVar2);
      FUN_0c130d20(6,0x2cb73d5c,0x2cb73c60,&stack0x00000048);
      FUN_0c1112e8(&stack0x00000048,&stack0x00000088);
    }
  }
  return;
}


