// support_normal_2 @ 0xc7284b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void support_normal_2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = 0x2cdd7cb0;
  FUN_0ca4ef40(6,0,0x2cc81b88,0x2cc805e4);
  iVar1 = func_0x0c597408(param_1);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x10);
  (**(code **)(*(int *)(iVar1 + 0x30) + 0xc))(*(int *)(iVar1 + 0x30),uStack_14);
  FUN_0c727e90();
  uVar2 = 0x10;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0x10);
  if (iRam200df7a4 == 0x10) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
  }
  else {
    uRam200df7a8 = 0x10;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x10;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 0x10;
  }
  return;
}


