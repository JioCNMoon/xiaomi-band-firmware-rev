// FUN_0c18d490 @ 0xc18d490  (thumb)

int FUN_0c18d490(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return -0x3080;
  }
  uVar1 = FUN_0c184a90();
  if (param_3 <= uVar1) {
    iVar2 = FUN_0c184b3c(param_1 + 0x30,param_2,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    return iVar2 + -0x3200;
  }
  return -0x3080;
}


