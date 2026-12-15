// FUN_0c7403a0 @ 0xc7403a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c74042a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c74042e) */
/* WARNING: Removing unreachable block (ram,0x0c73ef80) */
/* WARNING: Removing unreachable block (ram,0x0c73efa0) */
/* WARNING: Removing unreachable block (ram,0x0c73efba) */
/* WARNING: Removing unreachable block (ram,0x0c73efe6) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */
/* WARNING: Removing unreachable block (ram,0x0c73efc4) */
/* WARNING: Removing unreachable block (ram,0x0c73efa6) */

void FUN_0c7403a0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  func_0x0c597748();
  (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
            (auStack_28,*(int *)(iRam2010cc90 + 0x20),0x16,0);
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6dda8,0x2cc6e0cc,0);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar3 = FUN_0c1ff808(iVar2,0x2cc6e0cc);
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = *(int *)(iVar3 + 0x18) == 1 && *(int *)(iVar3 + 0x1c) == 0;
    }
    FUN_0c1feff0(iVar2);
  }
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6dda8,0x2cc6e0f0,0);
  if (iVar2 != 0) {
    iVar3 = FUN_0c1ff808(iVar2,0x2cc6e0f0);
    iVar4 = FUN_0c200298();
    if ((iVar4 != 0) && (*(int *)(iVar3 + 0x18) == 2 && *(int *)(iVar3 + 0x1c) == 0)) {
      FUN_0c1feff0(iVar2);
      if (!bVar1) goto SUB_0c5964b8;
      FUN_0ca4ef40(6,0,0x2cc867ac,0x2cc87ddc,0x2cdd91d8);
      iVar2 = FUN_0c20010c();
      FUN_0c1ffaf8(0,iVar2,0x2cc6e174);
      FUN_0c1ffaf8(0,iVar2,0x2cbeab10);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc6dda8,0x2cc6e15c,iVar2);
    }
    FUN_0c1feff0(iVar2);
  }
SUB_0c5964b8:
  FUN_0c9012e8(0);
  (*(code *)0x1c029345)(uRam2010cc94,1);
  return;
}


