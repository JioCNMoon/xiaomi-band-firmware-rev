// FUN_0c88b65c @ 0xc88b65c  (thumb)

undefined4 FUN_0c88b65c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int aiStack_38 [4];
  int *piStack_28;
  
  iVar1 = *(int *)(param_1 + 4);
  piStack_28 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 0x25c);
  piStack_28 = (int *)FUN_0c689664(0x18);
  if (piStack_28 != (int *)0x0) {
    piStack_28[4] = param_3;
    piStack_28[5] = param_4;
    piStack_28[2] = iVar2;
    *piStack_28 = 0x2cdb2080;
  }
  FUN_0c88e374(iVar1 + 0x4c,aiStack_38);
  if (piStack_28 != aiStack_38) {
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_38[0] + 0x10))();
  return 0;
}


