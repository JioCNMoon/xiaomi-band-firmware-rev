// FUN_0c226d34 @ 0xc226d34  (thumb)

undefined4 FUN_0c226d34(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    if (param_4 == 0) {
      uVar1 = 0xffffffea;
    }
    else {
      uVar1 = FUN_0c2426b8(param_1 + 0x50,param_1 + 0x54,1,param_2,0x10,param_3,10,param_4,0x11);
    }
    return uVar1;
  }
  return 0xffffffea;
}


