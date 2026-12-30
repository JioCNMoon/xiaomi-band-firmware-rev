// FUN_0c23802c @ 0xc23802c  (thumb)

void FUN_0c23802c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0x12) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c6a525f,0x2c6a5183,0x2c6a80c8,param_4);
    }
    else {
      FUN_0c06b0e8(6,0x2c6a5296,0x2c6a5183,0x2c6a80c8,param_4);
      FUN_0c237314(iVar1);
    }
  }
  return;
}


