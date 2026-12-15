// FUN_0c6ce364 @ 0xc6ce364  (thumb)

/* WARNING: Possible PIC construction at 0x0c6ce3c2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6cebbe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ce3c6) */
/* WARNING: Removing unreachable block (ram,0x0c6cec00) */
/* WARNING: Removing unreachable block (ram,0x0c6ce3e4) */
/* WARNING: Removing unreachable block (ram,0x0c6ce40c) */
/* WARNING: Removing unreachable block (ram,0x0c6ce42e) */
/* WARNING: Removing unreachable block (ram,0x0c6ce4c4) */
/* WARNING: Removing unreachable block (ram,0x0c6ce4e0) */
/* WARNING: Removing unreachable block (ram,0x0c6ce58c) */
/* WARNING: Removing unreachable block (ram,0x0c6ce5ae) */
/* WARNING: Removing unreachable block (ram,0x0c6ce644) */
/* WARNING: Removing unreachable block (ram,0x0c6ce664) */
/* WARNING: Removing unreachable block (ram,0x0c6ce712) */
/* WARNING: Removing unreachable block (ram,0x0c6ce774) */
/* WARNING: Removing unreachable block (ram,0x0c6ce808) */
/* WARNING: Removing unreachable block (ram,0x0c6ce82a) */
/* WARNING: Removing unreachable block (ram,0x0c6ce8d0) */
/* WARNING: Removing unreachable block (ram,0x0c6ce8f2) */
/* WARNING: Removing unreachable block (ram,0x0c6ce984) */
/* WARNING: Removing unreachable block (ram,0x0c6ce9a6) */
/* WARNING: Removing unreachable block (ram,0x0c6cea50) */
/* WARNING: Removing unreachable block (ram,0x0c6cec0e) */
/* WARNING: Removing unreachable block (ram,0x0c6cead2) */
/* WARNING: Removing unreachable block (ram,0x0c6cead6) */
/* WARNING: Removing unreachable block (ram,0x0c6ceafa) */
/* WARNING: Removing unreachable block (ram,0x0c6ceb8a) */
/* WARNING: Removing unreachable block (ram,0x0c6ceb0a) */
/* WARNING: Removing unreachable block (ram,0x0c6ceb8e) */
/* WARNING: Removing unreachable block (ram,0x0c6cebb0) */
/* WARNING: Removing unreachable block (ram,0x0c6cebc2) */

void FUN_0c6ce364(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 0x8cc) = 0;
  *(undefined4 *)(param_2 + 0x8d0) = 0;
  *(undefined2 *)(param_2 + 0x8d8) = 0;
  *(undefined4 *)(param_2 + 0x8d4) = 0;
  *(undefined4 *)(param_2 + 0x8c0) = 3;
  FUN_0c6cd58c(param_2);
  func_0x0c5974a8();
  func_0x0c597228();
  iVar1 = func_0x0c5965a8();
  *(int *)(param_2 + 0x8b4) = iVar1;
  if (*(int *)(iVar1 + 0x18) == 0) {
    uVar2 = func_0x0c597730(0x1c);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    func_0x0c595e50(iVar1,0xc6cd671,0x27,0);
    func_0x0c595e50(iVar1,0xc6cd671,0x801b,0);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc6da50,0x2cc6cf4c,0x2cdd21d4);
  }
  (*(code *)0x1c029345)(*(undefined4 *)(param_2 + 0x8b4),2);
  return;
}


