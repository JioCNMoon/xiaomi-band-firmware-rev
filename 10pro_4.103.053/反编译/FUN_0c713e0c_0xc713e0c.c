// FUN_0c713e0c @ 0xc713e0c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c718128) */
/* WARNING: Removing unreachable block (ram,0x0c71813a) */
/* WARNING: Removing unreachable block (ram,0x0c71819a) */

void FUN_0c713e0c(int param_1)

{
  byte bVar1;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  byte bStack_168;
  undefined2 uStack_166;
  undefined4 uStack_164;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  bVar1 = bRam2010a3d0;
  uStack_1c = (uint)bRam2010a3d0;
  if (uStack_1c == 2) {
    if (param_1 != 100) goto LAB_0c713e3c;
  }
  else {
    if (uStack_1c != 1) {
LAB_0c713e3c:
      uStack_20 = 0x2cdd66e8;
      iStack_18 = param_1;
      FUN_0ca4ef40(3,0,0x2cc7bd48,0x2cc452d0);
      return;
    }
    if (param_1 < 0) {
      bRam2010a3d0 = 0;
      FUN_0ca4ef40(6,0,0x2cc7d648,0x2cc452d0,0x2cdd6c54,1,0x2010a390);
      func_0x0c596e18(auStack_178,0,0x160);
      uStack_164 = 0x2010a390;
      uStack_166 = 2;
      bStack_168 = bVar1;
      uStack_170 = 4;
      auStack_178[0] = 0x160214;
      FUN_0c8ee6ac(auStack_178,0);
      return;
    }
    iRam2010a3d4 = param_1;
    if (99 < param_1) {
      bRam2010a3d0 = 2;
    }
  }
  return;
}


