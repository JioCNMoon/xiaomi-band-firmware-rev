// FUN_0c46d848 @ 0xc46d848  (thumb)

void FUN_0c46d848(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(iRam200a1de8 + 0x70))(param_2);
  if (iVar2 == 0) {
    FUN_0c1d97ec(3,0x2c7999d0,0x11f,0x2c79b769,0x2c7999fb);
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 2);
    *(undefined4 *)(param_1 + 0x7c) = param_2;
    *(undefined4 *)(param_1 + 0x80) = param_3;
    *(undefined2 *)(param_1 + 0x78) = uVar1;
    iVar2 = FUN_0c3dd000(param_1);
    if (iVar2 == 0) {
      FUN_0c46d74c(param_1,uVar1,param_2,param_3);
    }
  }
  return;
}


