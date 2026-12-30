// FUN_0c16bf54 @ 0xc16bf54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16b532) */

uint FUN_0c16bf54(uint param_1)

{
  uint extraout_r1;
  uint uVar1;
  undefined4 uStack_c;
  
  uRam200fe454 = (undefined1)param_1;
  uVar1 = param_1 & 0xff;
  if (uVar1 != 0) {
    uVar1 = bRam200fe453 ^ 1;
  }
  if (bRam200fe452 == uVar1) {
    return param_1;
  }
  bRam200fe452 = (byte)uVar1;
  if (uVar1 == 0) {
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


