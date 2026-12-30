// FUN_0c0efe40 @ 0xc0efe40  (thumb)

undefined4 FUN_0c0efe40(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    return 0xfffffffe;
  }
  iVar1 = screen_init(0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *param_3 = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


