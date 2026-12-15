// FUN_0c7ca930 @ 0xc7ca930  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7ca1b6) */
/* WARNING: Removing unreachable block (ram,0x0c7ca1bc) */
/* WARNING: Removing unreachable block (ram,0x0c7ca1f4) */
/* WARNING: Removing unreachable block (ram,0x0c7ca236) */
/* WARNING: Removing unreachable block (ram,0x0c7ca1f6) */
/* WARNING: Removing unreachable block (ram,0x0c7ca202) */
/* WARNING: Removing unreachable block (ram,0x0c7ca228) */

void FUN_0c7ca930(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_84 [44];
  undefined1 auStack_58 [64];
  
  func_0x0c595ea0();
  iVar1 = FUN_0c7cc768();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde62b8);
  }
  else {
    func_0x0c596e18(auStack_84,0,0x2c);
    func_0x0c596e18(auStack_58,0,0x40);
    FUN_0c7c9ff8(auStack_84,auStack_58,*(undefined1 *)(iVar1 + 0xe9),0);
    iVar4 = *(int *)(*(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14 + 0x14);
    if (iVar4 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_0c87eda8();
        FUN_0c87eb40(*(undefined4 *)(iVar1 + 8),auStack_84,0);
        FUN_0c87eca4(*(undefined4 *)(iVar1 + 8));
      }
      if (*(int *)(iVar1 + 0xd0) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iVar1 + 0xd0) = 0;
      }
      iVar2 = FUN_0c7cd5b0(*(undefined1 *)(iVar1 + 0xe8));
      if (iVar2 == 0) {
        FUN_0c793d9c(0x2cc9ee40,0,iVar4,0);
      }
      else {
        FUN_0c793d9c(0x2cc9ee1c,0,iVar4);
      }
      FUN_0ca4ef40(6,0,0x2cc9ee84,0x2cc9a444,0x2cde62b8,iVar4);
      *(undefined4 *)(iVar1 + 0xf8) = 0;
      uVar3 = func_0x0c596ed8(&UNK_0c7cb895,0x1964,0);
      *(undefined4 *)(iVar1 + 0xd0) = uVar3;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc9edfc,0x2cc9a444,0x2cde62b8);
  }
  return;
}


