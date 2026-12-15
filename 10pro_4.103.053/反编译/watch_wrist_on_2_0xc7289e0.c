// watch_wrist_on_2 @ 0xc7289e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c48a) */
/* WARNING: Removing unreachable block (ram,0x0c72c48e) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */

void watch_wrist_on_2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd7dec;
  FUN_0ca4ef40(6,0,0x2cc81d5c,0x2cc805e4);
  iVar1 = func_0x0c597408(param_1);
  iVar1 = *(int *)(iVar1 + 0x4c);
  pcVar3 = *(code **)(iVar1 + 0x10);
  uVar2 = FUN_0ca41974(0x2cc81d74);
  (*pcVar3)(iVar1,uVar2);
  uVar2 = 0x13;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0x13);
  if (iRam200df7a4 == 0x13) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8310c,0x2cc805e4,0x2cdd8280,uVar2);
    uRam200df7a8 = 3;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 3;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 3;
  }
  return;
}


