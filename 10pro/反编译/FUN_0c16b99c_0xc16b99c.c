// FUN_0c16b99c @ 0xc16b99c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16b532) */

undefined4 FUN_0c16b99c(undefined4 param_1)

{
  undefined4 uVar1;
  uint extraout_r1;
  byte bVar2;
  undefined4 uStack_c;
  
  bVar2 = bRam200fe454;
  if (bRam200fe454 != 0) {
    bVar2 = bRam200fe453 ^ 1;
  }
  if (bRam200fe452 == bVar2) {
    return param_1;
  }
  bRam200fe452 = bVar2;
  if (bVar2 == 0) {
    FUN_0c16dba0();
    uStack_c = extraout_r1;
    func_0x0c4c9010(0x1115,(int)&uStack_c + 2);
    uStack_c = uStack_c & 0xfdffffff;
    uVar1 = func_0x0c4c8878(0x1115);
    return uVar1;
  }
  FUN_0c16b51c(3);
  if (cRam200fe47f != '\0') {
    longitude(1);
    uRam403000bc = uRam403000bc & 0xfffffff7;
    FUN_0c16c844();
  }
  return 0;
}


