// FUN_0c6f7978 @ 0xc6f7978  (thumb)

void FUN_0c6f7978(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0c596100(param_1,0,0x5a);
  uVar2 = func_0x0c596100(param_1,0,0x5b);
  uVar3 = func_0x0c5975d8(param_2);
  iVar4 = func_0x0c596ea0(param_2,uVar3,uVar1,uVar2);
  if (iVar4 < 0x121) {
    uVar1 = 2;
  }
  else {
    func_0x0c596ca0(param_1,0);
    uVar1 = 1;
  }
  (*(code *)0x2c5c51)(param_1,uVar1,0);
  return;
}


