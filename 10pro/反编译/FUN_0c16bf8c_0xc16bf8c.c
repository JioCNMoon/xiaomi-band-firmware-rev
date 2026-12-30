// FUN_0c16bf8c @ 0xc16bf8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16b76c) */
/* WARNING: Removing unreachable block (ram,0x0c16b7c2) */
/* WARNING: Removing unreachable block (ram,0x0c16b7fe) */
/* WARNING: Removing unreachable block (ram,0x0c16b822) */
/* WARNING: Removing unreachable block (ram,0x0c16b698) */
/* WARNING: Removing unreachable block (ram,0x0c16b8ae) */
/* WARNING: Removing unreachable block (ram,0x0c16b8aa) */

void FUN_0c16bf8c(void)

{
  ushort uVar1;
  undefined4 uStack_14;
  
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


