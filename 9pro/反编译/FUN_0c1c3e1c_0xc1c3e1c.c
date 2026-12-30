// FUN_0c1c3e1c @ 0xc1c3e1c  (thumb)

void FUN_0c1c3e1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c066740(param_1,0x2c,param_3,param_4,param_4);
  uVar2 = 0x2c681730;
  uVar1 = FUN_0c1c13a8();
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = 0xffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffff;
  uVar2 = 0xff2196f3;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_0c1c13a8();
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined2 *)(param_1 + 0x24) = 0xff;
  return;
}


