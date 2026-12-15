// FUN_0c286634 @ 0xc286634  (thumb)

void FUN_0c286634(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_110 [260];
  
  iVar1 = func_0x0c597140(param_1,0x2cc774f8);
  if (((iVar1 != 0) && (iVar1 = func_0x0c597140(param_1,0x2cbef188), iVar1 != 0)) &&
     (iVar1 = FUN_0ca53f70(param_1,0), iVar1 != 0)) {
    func_0x0c596378(auStack_110,param_1);
    puVar2 = (undefined1 *)FUN_0ca4eed4(auStack_110,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      FUN_0c286634(auStack_110);
    }
    FUN_0ca27f7c(param_1,0x1ff);
    return;
  }
  return;
}


