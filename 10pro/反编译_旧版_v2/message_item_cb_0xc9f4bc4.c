// message_item_cb @ 0xc9f4bc4  (FUN_0c3a2658)

undefined4 message_item_cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = func_0x0c404d50(param_1,0x20);
  if (iVar4 == 0) {
    func_0x0c130d20(6,0x2ccbc5b8,0x2ccbc4d8,0x2cdc21f4,param_1);
    uVar2 = uRam2cb3ec8c;
    uVar1 = uRam2cb3ec88;
    uVar5 = uRam2cb3ec84;
    *(undefined4 *)(param_1 + 0x20) = uRam2cb3ec80;
    *(undefined4 *)(param_1 + 0x24) = uVar5;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar3 = uRam2cb3ec98;
    uVar1 = uRam2cb3ec94;
    uVar5 = uRam2cb3ec90;
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined1 *)(param_1 + 0x38) = uVar3;
    uVar5 = 0;
  }
  else {
    func_0x0c130d20(3,0x2cbf757c,0x2ccbc4d8,0x2cdc21f4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


