// FUN_0c72b6a8 @ 0xc72b6a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c72b6a8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = 0x2cdd8104;
  FUN_0ca4ef40(6,0,0x2cc82ddc,0x2cc805e4);
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  func_0x0c595ea0(*puVar1);
  uStack_14._0_2_ = CONCAT11(*(undefined1 *)(puVar1 + 1),0x15);
  (**(code **)(puVar1[2] + 0xc))(puVar1[2],uStack_14);
  uVar2 = 0xb;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0xb);
  if (iRam200df7a4 == 0xb) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
  }
  else {
    uRam200df7a8 = 0xb;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0xb;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 0xb;
  }
  return;
}


