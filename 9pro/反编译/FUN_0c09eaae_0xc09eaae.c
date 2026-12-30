// FUN_0c09eaae @ 0xc09eaae  (thumb)

int FUN_0c09eaae(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((param_4 == 0x100) || (param_4 == 0x200)) {
    iVar1 = fs_seek(param_1 + 0x118,(param_4 >> 4) + param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c0b1378(param_1,param_2,param_3 >> 1);
    }
  }
  else {
    iVar1 = -0x20;
  }
  return iVar1;
}


