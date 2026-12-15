// FUN_0c6e5c80 @ 0xc6e5c80  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e5ca0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e5ca4) */
/* WARNING: Removing unreachable block (ram,0x0c6e5cae) */

void FUN_0c6e5c80(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c5965a8(param_2);
  if (iVar1 != 0) {
    func_0x0c5963e8(iVar1,0x2cc73dd0);
    (*(code *)0x1c02afdd)(iVar1,2,0,0x8c);
    return;
  }
  return;
}


