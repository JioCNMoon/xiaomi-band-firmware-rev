/* questionsmall @ 0xc7c2574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int questionsmall(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *unaff_r4;
  undefined4 uStack00000004;
  
  uStack00000004 = param_2;
  func_0x0c7c1398(3,uRam0c7c25bc,_DAT_0c7c25a4,0x26a);
  if ((unaff_r4 != (char *)0x0) && (*unaff_r4 != '\0')) {
    iVar1 = func_0x0c7c098c(uRam0c7c25a0);
    if (iVar1 == 0) {
      func_0x0c7c1398(3,uRam0c7c25c4,_DAT_0c7c25a4,0x273);
    }
    return iVar1;
  }
  func_0x0c7c1398(3,uRam0c7c25a8,_DAT_0c7c25a4,0x26e);
  return 0;
}

