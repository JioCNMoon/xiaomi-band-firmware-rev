// FUN_0c47d7b8 @ 0xc47d7b8  (thumb)

void FUN_0c47d7b8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_30 [24];
  
  uVar1 = opus_decode_callback(param_2);
  uVar2 = (**(code **)(*param_1 + 0x48))(param_1,param_2);
  iVar3 = clearExcept(uVar2,7,0x1b6);
  if (iVar3 < 0) {
    FUN_0c06b0e8(3,0x2c671e87,0x2c6711f4);
  }
  else {
    func_0x0c4349c0(auStack_30,0,0x18,uVar2);
    iVar4 = FUN_0c47d62c(iVar3,param_2,auStack_30);
    if (iVar4 < 0) {
      FUN_0c06b0e8(3,0x2c79c9d3,0x2c6711f4);
    }
    else {
      uVar5 = FUN_0c187dae(param_1,param_2);
      FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)uVar5,0,0);
      FUN_0c2ff0fc(iVar3,(undefined4 *)uVar5 + 1,uVar1);
    }
    FUN_0c2fdba4(iVar3);
  }
  return;
}


