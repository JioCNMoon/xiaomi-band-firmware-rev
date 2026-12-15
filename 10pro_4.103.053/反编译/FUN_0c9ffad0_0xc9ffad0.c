// FUN_0c9ffad0 @ 0xc9ffad0  (thumb)

undefined4 FUN_0c9ffad0(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    return 0xfffffffe;
  }
  iVar1 = FUN_0ca58054(0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *param_3 = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


