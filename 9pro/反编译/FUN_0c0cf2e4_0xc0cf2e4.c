// FUN_0c0cf2e4 @ 0xc0cf2e4  (thumb)

void FUN_0c0cf2e4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte bVar5;
  undefined1 uStack_38;
  undefined1 auStack_37 [31];
  
  FUN_0c0bc790();
  iVar1 = FUN_0c0b4f3c();
  func_0x0c4349f0(&uStack_38,0x200b8d64,0x20);
  uVar2 = FUN_0c0b4ed2(0x200b8d64,0x1e);
  if ((uRam200b8d82 == uVar2) && (cRam200b8d64 == -0x5b)) {
    FUN_0c0bc7b4();
    if (iVar1 != 0) {
      func_0x0c4349f0(param_1,auStack_37,0x1c);
      goto LAB_0c0cf32e;
    }
  }
  else {
    FUN_0c0bc7b4();
  }
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c63938e,*puVar3);
LAB_0c0cf32e:
  bVar5 = 0;
  pbVar4 = (byte *)(param_1 + -1);
  do {
    pbVar4 = pbVar4 + 1;
    bVar5 = bVar5 ^ *pbVar4;
  } while (pbVar4 != (byte *)(param_1 + 0x1a));
  if (*(byte *)(param_1 + 0x1b) != bVar5) {
    func_0x0c4349c0(param_1,0,0x1c);
    FUN_0c0cf268(param_1);
  }
  return;
}


