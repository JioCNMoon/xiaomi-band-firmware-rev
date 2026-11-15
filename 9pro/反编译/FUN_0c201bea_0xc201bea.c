//  @ 0xc201bea  (thumb)

undefined4 FUN_0c201bea(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  uint *unaff_r4;
  uint uVar1;
  int unaff_r6;
  int *unaff_r8;
  undefined1 *unaff_r10;
  uint uStack00000004;
  
  uStack00000004 = (uint)*param_4;
  func_0x0c06b0e8(param_1,0x2c692af3,0x2c68a8b2,0x2c69498f);
  func_0x0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c69498f);
  if (unaff_r6 != 0) {
    *unaff_r10 = 1;
    if (cRam200ca344 == '\x02') {
      func_0x0c06b0e8(4,0x2c692b4b,0x2c68a8b2,0x2c69498f);
      for (uVar1 = 0; uVar1 < *unaff_r4; uVar1 = uVar1 + 1) {
        FUN_0c201a24(*(undefined4 *)(*unaff_r8 + uVar1 * 8),
                     *(undefined2 *)(*unaff_r8 + uVar1 * 8 + 4));
      }
      func_0x0c06b0e8(4,0x2c692b88,0x2c68a8b2,0x2c69498f);
      uRam200ca310 = 1;
    }
    else if ((cRam200ca344 == '\x01') &&
            (func_0x0c06b0e8(4,0x2c692bb2,0x2c68a8b2,0x2c69498f), 1 < *unaff_r4)) {
      for (uVar1 = 0; uVar1 < *unaff_r4 - 1; uVar1 = uVar1 + 1) {
        FUN_0c201a24(*(undefined4 *)(*unaff_r8 + uVar1 * 8),
                     *(undefined2 *)(*unaff_r8 + uVar1 * 8 + 4));
      }
    }
  }
  return 0;
}


