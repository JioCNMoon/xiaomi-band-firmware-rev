// FUN_0c6f78d4 @ 0xc6f78d4  (thumb)

void FUN_0c6f78d4(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (iRam20109af4 != 0) {
      return;
    }
    iRam20109af4 = (**(code **)(param_1 + 0x10))(param_1,0xc6f6f61,param_2);
    return;
  }
  return;
}


