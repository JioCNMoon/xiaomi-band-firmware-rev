// FUN_0cabfc54 @ 0xcabfc54  (thumb)

void FUN_0cabfc54(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  uVar1 = FUN_0caaf2b4(0x2cd0ee5c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd0ee68,0x2ce474a8,*(undefined1 *)(param_1 + 10),param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x0cabfc7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2013b604)(*(undefined4 *)(iVar2 + 0x2f4),*(undefined1 *)(param_1 + 10),param_2,param_3);
  return;
}


