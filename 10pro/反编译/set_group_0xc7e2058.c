// set_group @ 0xc7e2058  (FUN_0c3a2658)

undefined4 * set_group(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  flex_track_place();
  *param_1 = 0x2cda6bf4;
  param_1[2] = 0x2cda6c5c;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *(undefined1 *)(param_1 + 0x2f) = 4;
  *(undefined1 *)(param_1 + 0x21) = 2;
  *(undefined1 *)(param_1 + 0x28) = 3;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x18] = 0x3f800000;
  param_1[0x1f] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x2d] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x20] = 0;
  param_1[0x27] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0x3f800000;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  func_0x0c842a20(param_1 + 0x36,0x200,3,4,param_4);
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x41] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0x3f800000;
  puVar1 = (undefined1 *)func_0x0c689664(0x10);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
  }
  *(undefined8 *)(param_1 + 0x5e) = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x53] = param_1 + 0x54;
  param_1[0x4e] = puVar1;
  param_1[0x50] = param_1 + 0x51;
  param_1[0x57] = param_1 + 0x58;
  param_1[0x4f] = 0;
  param_1[0x56] = 0;
  param_1[0x60] = 0;
  return param_1;
}


