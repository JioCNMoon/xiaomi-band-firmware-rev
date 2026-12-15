// FUN_0c7d7438 @ 0xc7d7438  (thumb)

void FUN_0c7d7438(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_d4 [192];
  
  iVar1 = func_0x0c596d10();
  if (((iVar1 != 0) && (puVar2 = *(undefined4 **)(iVar1 + 0x70), puVar2 != (undefined4 *)0x0)) &&
     (puVar2[1] == 0x50000)) {
    func_0x0c597408(param_1);
    func_0x0c597368(auStack_d4);
    func_0x0c596640(*puVar2,0x50000,auStack_d4);
    return;
  }
  return;
}


