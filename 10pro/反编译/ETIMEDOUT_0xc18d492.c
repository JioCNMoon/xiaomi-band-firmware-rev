// ETIMEDOUT @ 0xc18d492  (thumb)

int ETIMEDOUT(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c184a90();
  if (uVar1 < param_3) {
    return -0x3080;
  }
  iVar2 = FUN_0c184b3c(param_1 + 0x30,param_2,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2 + -0x3200;
}


