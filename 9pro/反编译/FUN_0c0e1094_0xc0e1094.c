// FUN_0c0e1094 @ 0xc0e1094  (thumb)

int FUN_0c0e1094(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < param_2) {
    iVar1 = FUN_0c0653c0();
    iVar2 = (param_2 - param_1) + 1;
    param_1 = param_1 + (iVar1 - (iVar1 / iVar2) * iVar2);
  }
  return param_1;
}


