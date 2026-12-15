// FUN_0c9c4b40 @ 0xc9c4b40  (thumb)

int * FUN_0c9c4b40(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iStack_1c;
  
  if (param_3 < 0x7d1) {
    if (iRam201200b8 << 0x1f < 0) {
      iStack_1c = 0x201200bc;
    }
    else {
      iVar1 = FUN_0c9ca63c(0x201200b8);
      iStack_1c = 0x201200bc;
      if (iVar1 != 0) {
        uRam201200bc = 0x2ce138d8;
        FUN_0ca41f00(0x201200bc,0xc9c4af5,0x200ee6fc);
        FUN_0c9ca6a0(0x201200b8);
        iStack_1c = 0x201200bc;
      }
    }
  }
  else {
    if (iRam201200b0 << 0x1f < 0) {
      *param_1 = param_3;
      param_1[1] = 0x201200b4;
      return param_1;
    }
    iVar1 = FUN_0c9ca63c(0x201200b0);
    iStack_1c = 0x201200b4;
    if (iVar1 != 0) {
      uRam201200b4 = 0x2ce138fc;
      iStack_1c = 0x201200b4;
      FUN_0ca41f00(0x201200b4,0xc9c4b15,0x200ee6fc);
      FUN_0c9ca6a0(0x201200b0);
    }
  }
  *param_1 = param_3;
  param_1[1] = iStack_1c;
  return param_1;
}


