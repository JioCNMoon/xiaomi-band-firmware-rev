// FUN_0c728840 @ 0xc728840  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c728840(void)

{
  undefined4 uVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd7d40;
  FUN_0ca4ef40(6,0,0x2cc81ca0,0x2cc805e4);
  uVar1 = 0xc;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0xc);
  if (iRam200df7a4 == 0xc) {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar1);
  }
  else {
    uRam200df7a8 = 0xc;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0xc;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    iRam200df7a4 = 0xc;
  }
  return;
}


