// FUN_0c810038 @ 0xc810038  (thumb)

void FUN_0c810038(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  
  uStack_30 = FUN_0ca4fa14(0);
  uVar1 = FUN_0ca52f6c(&uStack_30);
  iVar3 = param_1 + 0x3c;
  FUN_0ca4f288(auStack_28,0x10,0x2ccac754,uVar1);
  iVar2 = FUN_0ca4eea8(iVar3,auStack_28,10);
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccac764,0x2ccac298,0x2cdeb050,iVar3,auStack_28);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  uVar4 = FUN_0ca4fa14(0);
  uStack_30 = uVar4;
  uVar1 = FUN_0ca52f6c(&uStack_30);
  FUN_0ca4f288(param_1 + 0x1c,0x10,0x2ccac754,uVar1);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_0c80fbc8(param_1);
  FUN_0ca4ef40(6,0,0x2ccac788,0x2ccac298,0x2cdeb03c);
  if (iRam201143f0 != 0) {
    FUN_0c5f5820(iRam201143f0,4,0);
  }
  FUN_0ca4ee20(iVar3,auStack_28,0xf);
  *(undefined1 *)(param_1 + 0x4b) = 0;
  return;
}


