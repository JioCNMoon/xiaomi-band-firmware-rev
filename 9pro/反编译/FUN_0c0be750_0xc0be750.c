// FUN_0c0be750 @ 0xc0be750  (thumb)

int FUN_0c0be750(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(uint *)(*param_2 + 4) < *(uint *)(*param_1 + 4)) {
    iVar1 = 1;
  }
  else {
    iVar1 = -(uint)(*(uint *)(*param_1 + 4) < *(uint *)(*param_2 + 4));
  }
  return iVar1;
}


