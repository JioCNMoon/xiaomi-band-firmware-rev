// FUN_0c301f88 @ 0xc301f88  (thumb)

undefined4 FUN_0c301f88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c071140(4,param_1 >> 1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5daa84,0x2c6f1d20);
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x14) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


