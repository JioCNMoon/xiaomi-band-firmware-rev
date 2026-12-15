// versionCode @ 0xc6523b4  (thumb)

void versionCode(byte *param_1)

{
  uint uVar1;
  undefined1 auStack_440 [712];
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  
  if (param_1 != (byte *)0x0) {
    if (param_1[1] == 0) {
      uVar1 = (uint)*param_1;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      func_0x0c596e18(auStack_170,0,0x160);
      auStack_170[0] = 0x41202;
      uStack_160 = (undefined1)uVar1;
      uStack_168 = 5;
      FUN_0c8ee6ac(auStack_170,0);
      uStack_178 = 0x2cdca9dc;
      uStack_174 = uVar1;
      FUN_0ca4ef40(6,0,0x2cc55a24,0x2cc55998);
      return;
    }
    if (param_1[1] == 1) {
      if (iRam20106c24 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcacb0);
      }
      else if (*param_1 == 1) {
        auStack_440[0] = 4;
        FUN_0c64ea90(*(undefined4 *)(iRam20106c24 + 8),auStack_440);
        return;
      }
      return;
    }
  }
  return;
}


