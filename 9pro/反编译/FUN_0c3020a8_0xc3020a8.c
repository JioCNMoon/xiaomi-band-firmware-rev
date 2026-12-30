// FUN_0c3020a8 @ 0xc3020a8  (thumb)

undefined4 FUN_0c3020a8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_3 & 3) == 1) {
    iVar2 = FUN_0c071140(0x58);
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c5daa84,0x2c6f1d3a);
      uVar1 = 0xfffffff4;
    }
    else {
      *(int *)(param_1 + 0x14) = iVar2;
      uVar1 = 0;
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c5daa60,0x2c6f1d3a,param_4,param_4);
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


