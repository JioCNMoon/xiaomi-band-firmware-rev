/* SFZFAF @ 0xc16f41c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SFZFAF(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c1241d4(_DAT_0c16f468,param_2,_DAT_0c16f464);
  if (iVar1 - 0x50U < 2) {
                    /* WARNING: Could not recover jumptable at 0x0c4c8c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c4c8c18)(iVar1,1);
    return;
  }
  if (iVar1 - 0x52U < 2) {
                    /* WARNING: Could not recover jumptable at 0x0c4c9224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c4c9228)();
    return;
  }
  iVar1 = func_0x0c16f214();
  uVar2 = func_0x0c16f288();
  **(int **)(iRam0c16f46c + iVar1 * 4) = 1 << (uVar2 & 0xff);
  return;
}

