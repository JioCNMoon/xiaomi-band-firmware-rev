// FUN_0c99177e @ 0xc99177e  (thumb)

int FUN_0c99177e(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_c;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    uStack_c = param_3;
    iVar1 = FUN_0ca65864(param_1 + 2,param_2,0xc,&uStack_c);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


