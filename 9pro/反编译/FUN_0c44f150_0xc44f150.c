// FUN_0c44f150 @ 0xc44f150  (thumb)

void FUN_0c44f150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iRam200bf390 = iRam200bf390 + 1;
  iRam200bf2fc = FUN_0c1d998c(iRam200bf2fc,iRam200bf390 * 8,param_3,param_4,param_4);
  iVar1 = iRam200bf390 + 0x1fffffff;
  *(undefined4 *)(iRam200bf2fc + iVar1 * 8) = param_1;
  *(undefined4 *)(iRam200bf2fc + iVar1 * 8 + 4) = 0;
  return;
}


