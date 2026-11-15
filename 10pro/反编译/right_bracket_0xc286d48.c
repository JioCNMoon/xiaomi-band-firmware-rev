// right_bracket @ 0xc286d48  (FUN_0c3a2658)

int right_bracket(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    uVar1 = (int)*(short *)(iVar2 + 0x16) + (int)*(short *)(iVar2 + 0x3a) + param_2;
    if (*(uint *)(iVar2 + 4) < uVar1) {
      iVar2 = func_0x0c280eb0(iVar2,param_2,0,uVar1,param_4);
      return iVar2;
    }
    param_2 = 0;
  }
  return param_2;
}


