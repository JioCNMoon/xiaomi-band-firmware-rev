// FUN_0c13a764 @ 0xc13a764  (thumb)

bool FUN_0c13a764(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = inject_libuv_memfunc(*(undefined4 *)*param_1,0);
  (*pcRam200a19cc)(*param_1);
  *param_1 = 0;
  return iVar1 == 0;
}


