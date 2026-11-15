// frame_rate @ 0xc1d731a  (thumb)

int frame_rate(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint auStack_1c [2];
  
  iVar1 = 0;
  auStack_1c[0] = 0;
  while (auStack_1c[0] < param_2) {
    FUN_0c1d71dc(param_1,auStack_1c);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


