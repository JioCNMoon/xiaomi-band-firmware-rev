// FUN_0c477c28 @ 0xc477c28  (thumb)

void FUN_0c477c28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c4865e4(param_3,param_4,0,0x43e00000,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4865d0(param_3,param_4,0,0xc3e00000);
    if (iVar1 == 0) {
      uVar2 = FUN_0c486aa4(param_3,param_4);
    }
    else {
      uVar2 = 0x8000000000000000;
    }
  }
  else {
    uVar2 = 0x7fffffffffffffff;
  }
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  return;
}


