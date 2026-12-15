// FUN_0c6e5d94 @ 0xc6e5d94  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e5dc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e5e06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e5e86: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e5e0a) */
/* WARNING: Removing unreachable block (ram,0x0c6e5dc4) */
/* WARNING: Removing unreachable block (ram,0x0c6e5dd0) */
/* WARNING: Removing unreachable block (ram,0x0c6e5e8a) */
/* WARNING: Removing unreachable block (ram,0x0c6e5e96) */
/* WARNING: Removing unreachable block (ram,0x0c6e5e58) */

void FUN_0c6e5d94(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 1) {
    iVar1 = func_0x0c5965a8(param_2);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5963e8(iVar1,0x2cc73e30);
    uVar2 = 0x94;
  }
  else {
    iVar1 = func_0x0c5965a8(param_2);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5963e8(iVar1,0x2cc49d10);
    uVar2 = 0x4c;
  }
  (*(code *)0x1c02afdd)(iVar1,2,0,uVar2);
  return;
}


