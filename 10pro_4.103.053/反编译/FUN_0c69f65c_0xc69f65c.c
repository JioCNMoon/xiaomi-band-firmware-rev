// FUN_0c69f65c @ 0xc69f65c  (thumb)

/* WARNING: Possible PIC construction at 0x0c69f688: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69f6da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69f958: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69f6de) */
/* WARNING: Removing unreachable block (ram,0x0c69f9c0) */
/* WARNING: Removing unreachable block (ram,0x0c597748) */
/* WARNING: Removing unreachable block (ram,0x0c69f74c) */
/* WARNING: Removing unreachable block (ram,0x0c69f68c) */
/* WARNING: Removing unreachable block (ram,0x0c69f95c) */

void FUN_0c69f65c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c597298();
  iVar2 = FUN_0c899fb4(uVar1,param_1);
  if (iVar2 != 0) {
    func_0x0c5963e8(iVar2,0x2cc6513c);
    (*(code *)0x1c02afdd)(iVar2,2,0);
    return;
  }
  return;
}


