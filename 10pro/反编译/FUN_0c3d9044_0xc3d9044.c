// FUN_0c3d9044 @ 0xc3d9044  (thumb)

void FUN_0c3d9044(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cb7ecf0,0x2cb7eb94,param_3);
  if (param_2 == 0x2cd46404) {
    if (param_3 == 1) {
      if (*(char *)(param_1 + 0x34) == '\0') {
        FUN_0c130d20(6,0x2cb7ed00,0x2cb7eb94);
      }
      else {
        if ((uRam2010b9b0 & 3) != 0) {
          FUN_0c130d20(6,0x2cb7ed18,0x2cb7eb94);
          FUN_0c3d8e20(param_1);
        }
        FUN_0c6e1870(0);
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0c141fe0(0,&uStack_28);
        iVar2 = iStack_24 +
                ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                 (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
        uVar1 = iStack_20 / 1000;
        iRam2010b998 = uStack_28 * 1000000 + uVar1;
        iRam2010b99c = iStack_24 +
                       (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
                       (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                       (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
        FUN_0c6e2220();
        if (cRam2010b9b4 == '\0') {
          FUN_0c3d88c8(param_1,1);
        }
        uRam2010b9b0 = uRam2010b9b0 | 2;
        store_demo(param_1,0x2cd46454,0,0,0);
      }
    }
    else if (param_3 == 0) {
      if (*(char *)(param_1 + 0x34) == '\0') {
        FUN_0c130d20(6,0x2cb7ed2c,0x2cb7eb94);
      }
      else {
        if ((uRam2010b9b0 & 3) == 0) {
          FUN_0c6e1870(1);
          FUN_0c6e2220();
          if (cRam2010b9b4 == '\0') {
            FUN_0c3d88c8(param_1);
          }
          FUN_0c360e74(param_1,0x2cd46454,0);
        }
        uRam2010b9b0 = uRam2010b9b0 | 1;
      }
    }
  }
  return;
}


