// FUN_0c726b18 @ 0xc726b18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c726b18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    func_0x0c596ec8(*(undefined4 *)(iVar1 + 0x48));
    *(undefined4 *)(iVar1 + 0x48) = 0;
    uStack_14 = CONCAT31(CONCAT21(uStack_14._2_2_,*(int *)(iVar1 + 0x4c) - 5U < 2),0x16);
    (**(code **)(*(int *)(iVar1 + 0x54) + 0xc))(*(int *)(iVar1 + 0x54),uStack_14);
    FUN_0c727e90();
    uVar2 = 0xe;
    FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0xe);
    if (iRam200df7a4 == 0xe) {
      FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
    }
    else {
      uRam200df7a8 = 0xe;
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0xe;
      uStack_3e = 0x41;
      (*pcRam200eae94)(auStack_44);
      iRam200df7a4 = 0xe;
    }
    return;
  }
  return;
}


