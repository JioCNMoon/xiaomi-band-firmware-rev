/* sports_resume_in_segment @ 0xc5a6c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sports_resume_in_segment
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d74(6,uRam0c5a6c80,_DAT_0c5a6c7c,_DAT_0c5a6c78,param_4);
  func_0x0c4c7bfc(param_1);
  iVar1 = *piRam0c5a6c84;
  *puRam0c5a6c88 = 1;
  if (iVar1 != 0) {
    func_0x0c5a60ac();
    return;
  }
  func_0x0c130d74(3,uRam0c5a6c90,_DAT_0c5a6c7c,uRam0c5a6c8c,param_4);
  return;
}

