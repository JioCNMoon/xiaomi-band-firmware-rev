// FUN_0c40843c @ 0xc40843c  (thumb)

undefined4 FUN_0c40843c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = *(int *)(param_1 + 0x50);
    uVar5 = 0;
  }
  else {
    iVar1 = func_0x0c4c8100();
    iVar2 = *(int *)(param_1 + 0x50);
    uVar5 = iVar1 + 0xcU & 0xff;
  }
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else if (*(char *)(param_1 + 0x60) == '\x01') {
    iVar2 = func_0x0c4c8100();
    uVar4 = iVar2 + 8U & 0xff;
  }
  else {
    iVar2 = func_0x0c4c8100();
    uVar4 = iVar2 + 6U & 0xff;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0x2c;
  }
  iVar1 = func_0x0c4c8100(param_1);
  *(uint *)(param_1 + 0x44) = (((iVar1 + *(int *)(param_1 + 0x4c) * -2) - uVar5) - uVar4) - iVar2;
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7e08(0);
  func_0x0c4c8d90(uVar3);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c91b0(uVar3,2);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c83f8(uVar3,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c7e08(1);
  return uVar3;
}


