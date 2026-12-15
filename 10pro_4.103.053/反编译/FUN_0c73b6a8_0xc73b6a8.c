// FUN_0c73b6a8 @ 0xc73b6a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f6ab0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f6ab4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6aba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b58) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bb6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6adc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b5e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b66) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ae0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c4a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c64) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bd4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bda) */
/* WARNING: Removing unreachable block (ram,0x0c5f6be0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b00) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c14) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c1a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c2c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b06) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bf6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b7e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b9c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bfc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c02) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ba4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b16) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b30) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b36) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b3a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b4c) */

void FUN_0c73b6a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c5f77ac();
  if (iVar1 != 0) {
    uVar2 = func_0x0c5971a8();
    iVar3 = func_0x0c596100(iVar1,0,0x5b);
    iStack_30 = iVar3;
    iVar4 = func_0x0c596100(iVar1,0,0x5c);
    iRam2010cb8c = iVar3;
    iRam2010cb90 = iVar4;
    iStack_30 = iVar4;
    func_0x0c596ca0(iVar1,0);
    func_0x0c596248(iVar1,0x6a,0x200007d1);
    uVar5 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(iVar1,uVar5,0);
    iVar6 = FUN_0c909348(0x20119f80);
    func_0x0c596f78(&iStack_30,uVar2,iVar6,iVar3,iVar4,0x6a,0);
    iVar6 = *(int *)(iVar6 + 0xc) + iVar4;
    if ((0 < iVar6) && (2 < (iStack_2c + iVar4) / iVar6)) {
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar1,uVar5,0);
      iVar6 = FUN_0c909348(0x20119f74);
      func_0x0c596f78(&iStack_30,uVar2,iVar6,iVar3,iVar4,0x6a,0);
      iVar3 = *(int *)(iVar6 + 0xc) + iVar4;
      if ((0 < iVar3) && (4 < (iStack_2c + iVar4) / iVar3)) {
        iVar3 = FUN_0c909348(0x20119f74);
        func_0x0c596670(iVar1,iVar4 * 3 + *(int *)(iVar3 + 0xc) * 4);
        func_0x0c5974f0(iVar1);
        func_0x0c596ca0(iVar1,1);
      }
    }
    FUN_0c5f7af8(param_1);
    func_0x0c5974f0(param_1);
    (*(code *)0x2c3a19)(0);
    return;
  }
  return;
}


