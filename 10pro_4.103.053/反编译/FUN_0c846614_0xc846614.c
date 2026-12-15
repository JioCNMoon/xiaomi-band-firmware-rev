// FUN_0c846614 @ 0xc846614  (thumb)

/* WARNING: Possible PIC construction at 0x0c84664c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c846664: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c846694: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8466aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c846698) */
/* WARNING: Removing unreachable block (ram,0x0c846668) */
/* WARNING: Removing unreachable block (ram,0x0c846650) */
/* WARNING: Removing unreachable block (ram,0x0c8466ae) */
/* WARNING: Removing unreachable block (ram,0x0c595b38) */

void FUN_0c846614(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [256];
  
  FUN_0c9081b0(auStack_118);
  iVar1 = func_0x0c597140(auStack_118,0x2cc5cea8);
  if (iVar1 == 0) {
    func_0x0c597700(*(undefined4 *)(param_1 + param_2 * 0x10 + 0xc),0,0);
  }
  iVar1 = FUN_0c90820c();
  param_1 = param_1 + param_2 * 0x10;
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = 0x68;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = 0xa0;
  }
  (*(code *)0x1c02afdd)(uVar2,1,uVar3,0);
  return;
}


