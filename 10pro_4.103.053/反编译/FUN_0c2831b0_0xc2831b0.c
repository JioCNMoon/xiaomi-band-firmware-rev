// FUN_0c2831b0 @ 0xc2831b0  (thumb)

int FUN_0c2831b0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_4b8 [4];
  undefined1 auStack_4b4 [172];
  undefined1 auStack_408 [48];
  undefined1 auStack_3d8 [320];
  undefined1 auStack_298 [632];
  
  if (((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
      ((param_4 == 0 || (param_5 == (int *)0x0)))) || (*param_5 == 0)) {
    iVar2 = -0x16;
  }
  else {
    FUN_0ca7afb0(auStack_4b8);
    FUN_0ca7fe94(auStack_298);
    FUN_0ca79888(auStack_3d8);
    uVar1 = func_0x0c5975d8(0x2cbe61e0);
    iVar2 = FUN_0ca798d8(auStack_3d8,&UNK_0ca7ff11,auStack_298,0x2cbe61e0,uVar1);
    if (((iVar2 == 0) && (iVar2 = FUN_0ca7b194(auStack_4b8,param_1,0), iVar2 == 0)) &&
       (iVar2 = FUN_0ca7d6fc(auStack_4b4,auStack_408,param_2,param_3), iVar2 == 0)) {
      func_0x0c596e18(param_4,0,*param_5);
      iVar2 = FUN_0ca7b2fc(auStack_4b8,param_5,param_4,*param_5,&UNK_0ca79ae1,auStack_3d8);
    }
    FUN_0ca7b014(auStack_4b8);
    FUN_0ca798b0(auStack_3d8);
    FUN_0ca7fee4(auStack_298);
  }
  return iVar2;
}


