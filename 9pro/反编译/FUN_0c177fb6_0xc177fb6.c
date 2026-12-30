// FUN_0c177fb6 @ 0xc177fb6  (thumb)

int FUN_0c177fb6(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)(*param_1 < *param_2);
  if (*param_2 < *param_1) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}


