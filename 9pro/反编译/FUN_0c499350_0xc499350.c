// FUN_0c499350 @ 0xc499350  (thumb)

int FUN_0c499350(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar1 = FUN_0c499734();
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c499376;
    }
    FUN_0c06b0e8(1,0x2c7a1a29,0x2c7a175a,0x96,param_1,param_2);
  }
  iVar1 = 1;
LAB_0c499376:
  FUN_0c06b0e8(1,0x2c7a1a5b,0x2c7a175a,0x9a,iVar1,param_2);
  return iVar1;
}


