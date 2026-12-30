// FUN_0c0cf26a @ 0xc0cf26a  (thumb)

void FUN_0c0cf26a(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined1 uStack_30;
  undefined1 auStack_2f [35];
  
  pbVar3 = (byte *)(param_1 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    param_4 = param_4 ^ *pbVar3;
  } while (pbVar3 != (byte *)(param_1 + 0x1a));
  *(byte *)(param_1 + 0x1b) = param_4;
  func_0x0c4349f0(auStack_2f,param_1,0x1c);
  FUN_0c0bc790();
  FUN_0c0b4f3c();
  func_0x0c4349f0(0x200b8d64,&uStack_30,0x20);
  uRam200b8d64 = 0xa5;
  uRam200b8d82 = FUN_0c0b4ed2(0x200b8d64,0x1e);
  iVar1 = FUN_0c45f93c(0x2807e000,0x200b8d5c);
  FUN_0c0bc7b4();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c639376,*puVar2);
  }
  return;
}


