// FUN_0c9e546c @ 0xc9e546c  (thumb)

int FUN_0c9e546c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = -0x16;
    }
    else {
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_28 = 3;
      uStack_24 = 1;
      iStack_20 = param_1;
      iStack_1c = param_2;
      iVar1 = FUN_0c9e4d60(&uStack_28);
      iVar1 = -(uint)(iVar1 == 0);
    }
    return iVar1;
  }
  return -0x16;
}


