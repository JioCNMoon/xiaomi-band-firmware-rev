// FUN_0c727810 @ 0xc727810  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c727810(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd7bec;
  FUN_0ca4ef40(6,0,0x2cc81804,0x2cc805e4);
  iVar1 = func_0x0c597408(param_1);
  iVar1 = *(int *)(iVar1 + 0x34);
  pcVar3 = *(code **)(iVar1 + 0x10);
  uVar2 = FUN_0ca41974(0x2cc81774);
  (*pcVar3)(iVar1,uVar2);
  FUN_0c727e90();
  uVar2 = 6;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,6);
  if (iRam200df7a4 == 6) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
  }
  else {
    uRam200df7a8 = 6;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 6;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 6;
  }
  return;
}


