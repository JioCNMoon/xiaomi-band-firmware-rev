// FUN_0c091b30 @ 0xc091b30  (thumb)

undefined4 FUN_0c091b30(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    func_0x0c4349c0(param_1,0,0x58);
    FUN_0c06b0e8(6,0x2c6244bc,0x1df,param_1,param_2);
    uVar1 = share_device_start_searching();
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = 0;
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return uVar1;
}


