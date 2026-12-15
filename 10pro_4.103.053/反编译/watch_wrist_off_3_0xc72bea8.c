// watch_wrist_off_3 @ 0xc72bea8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void watch_wrist_off_3(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = 0x2cdd818c;
  FUN_0ca4ef40(6,0,0x2cc82f3c,0x2cc805e4);
  iVar1 = func_0x0c597408(param_1);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x11);
  (**(code **)(*(int *)(iVar1 + 0x100) + 0xc))(*(int *)(iVar1 + 0x100),uStack_14);
  uVar2 = 0xf;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0xf);
  if (iRam200df7a4 == 0xf) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
  }
  else {
    uRam200df7a8 = 0xf;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0xf;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 0xf;
  }
  return;
}


