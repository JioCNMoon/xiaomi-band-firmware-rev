// FUN_0c38cb54 @ 0xc38cb54  (thumb)

void FUN_0c38cb54(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c1c2840(param_2[5],*(undefined4 *)(param_1 + 0x14),param_3,param_4,param_4);
  if (param_3 != 0) {
    uVar1 = FUN_0c1c08d0(*(undefined4 *)(param_3 + 0x14));
    FUN_0c1c0ed0(param_2[5],uVar1);
  }
  (**(code **)(*param_2 + 0xc4))(param_2,0x82,param_1);
  return;
}


