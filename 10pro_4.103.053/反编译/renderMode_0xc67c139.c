// renderMode @ 0xc67c139  (thumb)

/* WARNING: Possible PIC construction at 0x0c67c1a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67c1ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void renderMode(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 == 0) || (uVar4 = param_3 - 1, 4 < uVar4)) {
    return;
  }
  uVar1 = func_0x0ca41974(*(undefined4 *)(_DAT_0c67c200 + ((uint)*_DAT_0c67c1fc * 5 + uVar4) * 4));
  uVar3 = *_DAT_0c67c204;
  iVar2 = func_0x0c5f7a38(param_2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c5f77ac(param_2);
    if (iVar2 != 0) {
      func_0x0c5973b8(iVar2,_DAT_0c67c208,uVar1);
    }
    func_0x0c5964a8(param_2,_DAT_0c67c20c);
  }
  else {
    func_0x0c88e5a8(iVar2,-1 < (int)uVar3 && uVar4 == uVar3);
    iVar2 = func_0x0c5f77ac(param_2);
    if (iVar2 != 0) {
      func_0x0c5973b8(iVar2,_DAT_0c67c208,uVar1);
    }
    func_0x0c5964a8(param_2,_DAT_0c67c20c);
  }
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(param_2,_DAT_0c67c20c,7,param_3);
  return;
}


