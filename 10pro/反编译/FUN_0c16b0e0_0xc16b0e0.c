// FUN_0c16b0e0 @ 0xc16b0e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16b8ae) */
/* WARNING: Removing unreachable block (ram,0x0c16b698) */
/* WARNING: Removing unreachable block (ram,0x0c16b76c) */
/* WARNING: Removing unreachable block (ram,0x0c16b7fe) */
/* WARNING: Removing unreachable block (ram,0x0c16b822) */

void FUN_0c16b0e0(int param_1)

{
  ushort uVar1;
  undefined4 uStack_14;
  
  func_0x0c4c83c0(0x42,0x2ccce5da);
  FUN_0c16cf88(0,param_1);
  if (param_1 == 0) {
    xfJoK();
    uStack_14 = param_1;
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
  return;
}


