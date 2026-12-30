// FUN_0c3d6ef0 @ 0xc3d6ef0  (thumb)

void FUN_0c3d6ef0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb7ecf0,0x2cb7eb94,param_3);
  if (param_2 == 0x2cd46404) {
    if (param_3 == 1) {
      if (*(char *)(param_1 + 0x9c) == '\0') {
        FUN_0c130d20(6,0x2cb7ed00,0x2cb7eb94);
      }
      else {
        if ((uRam2010b984 & 3) != 0) {
          FUN_0c130d20(6,0x2cb7ed18,0x2cb7eb94);
          FUN_0c3d6bfc(param_1);
        }
        uStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 0;
        FUN_0c141fe0(0,&uStack_30);
        iVar2 = iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar1 = iStack_28 / 1000;
        iRam2010b970 = uStack_30 * 1000000 + uVar1;
        iRam2010b974 = iStack_2c +
                       (((iVar2 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar2) -
                       (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                       (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1);
        FUN_0c3d6970(param_1,1);
        store_demo(param_1,0x2cd46454,0,0,0);
        uRam2010b984 = uRam2010b984 | 2;
      }
    }
    else if (param_3 == 0) {
      if (*(char *)(param_1 + 0x9c) == '\0') {
        FUN_0c130d20(6,0x2cb7ed2c,0x2cb7eb94);
      }
      else {
        if ((uRam2010b984 & 3) == 0) {
          FUN_0c3d6970(param_1,0);
          FUN_0c360e74(param_1,0x2cd46454,0,0);
        }
        uRam2010b984 = uRam2010b984 | 1;
      }
    }
  }
  return;
}


