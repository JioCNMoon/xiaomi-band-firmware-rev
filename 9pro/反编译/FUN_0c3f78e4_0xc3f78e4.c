//  @ 0xc3f78e4  (thumb)

void FUN_0c3f78e4(undefined1 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    uVar4 = 7;
  }
  else {
    uVar4 = 0xb;
  }
  *param_1 = (char)param_2;
  param_1[0x2f3] = uVar4;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  func_0x0c4349c0(param_1 + 0x44,0,0x18,uVar4,param_1,param_2,param_3);
  *(undefined2 *)(param_1 + 0x26) = 1000;
  *(undefined2 *)(param_1 + 0x28) = 1000;
  *(undefined2 *)(param_1 + 0x2a) = 1000;
  *(undefined2 *)(param_1 + 0x20) = 0xfc18;
  *(undefined2 *)(param_1 + 0x22) = 0xfc18;
  *(undefined2 *)(param_1 + 0x24) = 0xfc18;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  nfc_nfcid_capability_set_callback(param_1 + 0x7c);
  nfc_nfcid_capability_set_callback(param_1 + 0x88);
  nfc_nfcid_capability_set_callback(param_1 + 0x94);
  nfc_nfcid_capability_set_callback(param_1 + 0xa0);
  uVar1 = FUN_0c3ee714(9,0x2c75d920,0x2c75d8b0);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = FUN_0c3ee714(5,0x2c75d968,0x2c75d8f8);
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x700;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined2 *)(param_1 + 0x106) = 0;
  *(undefined2 *)(param_1 + 0x108) = 0;
  func_0x0c4349c0(param_1 + 0xc0,0,0x46);
  puVar2 = param_1 + 0x160;
  puVar3 = param_1 + 0x2f0;
  do {
    uVar5 = FUN_0c3ecc58(puVar2,puVar3);
    puVar3 = (undefined1 *)((ulonglong)uVar5 >> 0x20);
    puVar2 = (undefined1 *)((int)uVar5 + 0x28);
  } while (puVar3 != puVar2);
  param_1[0xbc] = 0x14;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined2 *)(param_1 + 0x2f0) = 0;
  param_1[0x2f2] = 0;
  param_1[0x318] = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  func_0x0c18b3e0(2,0x2c6768b5,0x2c75c751,0x49,0x2c6768b5,0x27e3);
  return;
}


