// FUN_0c16b090 @ 0xc16b090  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16b76c) */
/* WARNING: Removing unreachable block (ram,0x0c16b7c2) */
/* WARNING: Removing unreachable block (ram,0x0c16b7fe) */
/* WARNING: Removing unreachable block (ram,0x0c16b822) */
/* WARNING: Removing unreachable block (ram,0x0c16b698) */
/* WARNING: Removing unreachable block (ram,0x0c16b8ae) */
/* WARNING: Removing unreachable block (ram,0x0c16b8aa) */

void FUN_0c16b090(int param_1,byte param_2)

{
  ushort uVar1;
  undefined4 uStack_14;
  
  bRam200fe3bc = bRam200fe3bc & ~param_2;
  if ((param_1 == 0) && (bRam200fe3bc != 0)) {
    return;
  }
  func_0x0c4c83c0(0x42,0x2ccce647,0x2ccda254,param_1);
  if (param_1 == 0) {
    FUN_0c16cdc4(0);
    func_0x0c4c8980(0x200fe3bc,0);
  }
  else if (param_1 == 2) {
    FUN_0c16cdfc();
  }
  uRam200fe454 = 0;
  FUN_0c16b99c();
  longitude(1);
  xfJoK();
  uStack_14 = 0;
  func_0x0c4c8818();
  uVar1 = uRam200fe444 & 0xfffe;
  uRam200fe444 = uRam200fe444 & 0xfffe;
  func_0x0c4c8bb0();
  if (uVar1 == 0) {
    func_0x0c4c9010(0x1080,(int)&uStack_14 + 2);
    if (uRam200fe444 == 0) {
      uVar1 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar1 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
    func_0x0c4c8878(0x1080);
  }
  return;
}


