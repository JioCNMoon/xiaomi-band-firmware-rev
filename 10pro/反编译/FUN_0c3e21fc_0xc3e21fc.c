// FUN_0c3e21fc @ 0xc3e21fc  (thumb)

void FUN_0c3e21fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0c130d20(3,0x2cb7fbac,0x2cb7fba4);
    return;
  }
  iVar1 = FUN_0c39d68c();
  sVar3 = *(short *)(iVar1 + 4);
  iVar1 = FUN_0c39d68c();
  FUN_0c130d20(6,0x2cb7fc84,0x2cb7fba4,*(undefined2 *)(iVar1 + 4));
  if ((sVar3 == 0) || (sVar3 == 0xd0)) {
    FUN_0c130d20(3,0x2cb7fc94,0x2cb7fba4);
    sVar3 = 1;
  }
  FUN_0c130d20(6,0x2cb7fcb8,0x2cb7fba4,sVar3);
  FUN_0c3e1cfc(param_1);
  func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x20));
  func_0x0c4c8728(*(undefined4 *)(param_1 + 0x20),sVar3);
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  store_demo(param_1,0x2ccdb8c0,0,0,3);
  store_demo(param_1,0x2cd1137c,0,0,0);
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar2 = FUN_0c360f10(param_1,1,1000,0,1000,0,1,0);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


