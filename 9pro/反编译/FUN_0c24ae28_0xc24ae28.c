//  @ 0xc24ae28  (thumb)

void FUN_0c24ae28(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    iRam200cc920 = iRam200cc948;
    if (iRam200cc948 != 0) {
      if (iRam200cc948 == 1) {
        func_0x0c4356f0();
      }
      else {
        func_0x0c3cc894(0x2c6ac7b4);
        if (iRam200cac80 != 0) {
          iVar3 = 300000;
          if (iRam200cc948 - 2U < 3) {
            iVar3 = iRam200cc948 * 300000;
          }
          uVar2 = (uint)(0 < *(int *)(iRam200cac80 + 0x14));
          func_0x0c06b0e8(6,0x2c6ac7c1,0x2c65c016,0x2c6ad8b3,iVar3,uVar2);
          if (0 < *(int *)(iRam200cac80 + 0x14)) {
            func_0x0c3ce970();
          }
          func_0x0c06b0e8(6,0x2c6ac7e2,0x2c5db521,0x2c6ad8b3,0 < *(int *)(iRam200cac80 + 0x14),uVar2
                         );
          if (*(int *)(iRam200cac80 + 0x14) < 1) {
            func_0x0c3ce8bc(iRam200cac80,iVar3);
          }
        }
      }
    }
    FUN_0c24ac68();
    FUN_0c2471bc();
    func_0x0c3b466c(0x160010,0,1);
    func_0x0c3b466c(0x16000b,0,1);
  }
  return;
}


