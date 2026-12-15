// FUN_0c7a9568 @ 0xc7a9568  (thumb)

void FUN_0c7a9568(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  iVar3 = *(int *)(param_1 + 4);
  func_0x0c596e18(auStack_50,0,0x40);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
    if ((9 < *(byte *)(iVar3 + 8) - 1) &&
       ((*(byte *)(iVar3 + 8) != 0x14 &&
        (iVar1 = FUN_0c7a11ac(*(int *)(iVar3 + 0x34),0x4c), iVar1 != 0)))) {
      FUN_0c7a219c(*(undefined4 *)(iVar3 + 0x34),0x4c,auStack_50,0x40);
      uVar2 = 1;
      goto LAB_0c7a9590;
    }
  }
  uVar2 = 0;
LAB_0c7a9590:
  func_0x0c596508(param_1 + 0xc4,uVar2);
  func_0x0c595ce8(param_1 + 0xa4,auStack_50);
  return;
}


