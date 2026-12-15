// FUN_0c72759c @ 0xc72759c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c72759c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = 0x2cdd7b6c;
  FUN_0ca4ef40(6,0,0x2cc81724,0x2cc805e4);
  iVar1 = *(int *)(param_1 + 0xc);
  func_0x0c595ea0(*(undefined4 *)(iVar1 + 0x10));
  iVar1 = *(int *)(iVar1 + 0x14);
  uStack_14 = CONCAT22(uStack_14._2_2_,0xe);
  (**(code **)(iVar1 + 0xc))(iVar1,uStack_14);
  uVar2 = 0x12;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0x12);
  if (iRam200df7a4 == 0x12) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
  }
  else {
    uRam200df7a8 = 0x12;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x12;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 0x12;
  }
  return;
}


