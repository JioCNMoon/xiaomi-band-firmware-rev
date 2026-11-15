// FUN_0c09ea6a @ 0xc09ea6a  (thumb)

int FUN_0c09ea6a(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((param_4 == 0x100) || (param_4 == 0x200)) {
    iVar1 = func_0x0c0b115c(param_1 + 0x118,(param_4 >> 4) + param_2);
    if (iVar1 == 0) {
      iVar1 = func_0x0c0b115c(param_1,param_2,param_3 >> 1);
    }
  }
  else {
    iVar1 = -0x20;
  }
  return iVar1;
}


