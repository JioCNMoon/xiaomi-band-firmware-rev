// FUN_0c1fb3d4 @ 0xc1fb3d4  (thumb)

undefined4 FUN_0c1fb3d4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  piVar3 = (int *)FUN_0c9444a4(0x35);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(piVar3,0x35,3);
    (**(code **)(*piVar3 + 8))(piVar3,0x35,1);
    FUN_0ca61c8c(&uStack_28);
    uVar1 = uStack_28 * 0x3e01;
    iVar5 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar2 = iStack_20 / 1000;
    iVar4 = uStack_28 * 1000000 + uVar2;
    FUN_0c983d1c(0x2cbd6f30,0x2cbd7200,param_1,uVar1,iVar4,
                 iStack_24 +
                 (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uStack_28 * 0xf8040 < uVar1)) +
                 (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2));
    piVar3 = (int *)FUN_0c9444a4(0x3d);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)(piVar3,0x3d,3);
      (**(code **)(*piVar3 + 8))(piVar3,0x3d,1);
    }
    FUN_0c1fa404();
    FUN_0ca61c8c(&uStack_28);
    iVar5 = uStack_28 * 1000000 + iStack_20 / 1000;
    if ((uint)(iVar5 - iVar4) < 100000) {
      FUN_0c9fdf8c((iVar4 + 100000) - iVar5);
      iVar5 = FUN_0c1fa9b8(0,2);
    }
    else {
      iVar5 = FUN_0c1fa9b8(0,2);
    }
    if (iVar5 < 0) {
      FUN_0ca61c8c(&uStack_28);
      iVar5 = uStack_28 * 1000000 + iStack_20 / 1000;
      if ((uint)(iVar5 - iVar4) < 100000) {
        FUN_0c9fdf8c((iVar4 + 100000) - iVar5);
      }
      iVar5 = FUN_0c1faca8(0,2);
      if (iVar5 < 0) {
        FUN_0ca61c8c(&uStack_28);
        iVar5 = uStack_28 * 1000000 + iStack_20 / 1000;
        if ((uint)(iVar5 - iVar4) < 100000) {
          FUN_0c9fdf8c((iVar4 + 100000) - iVar5);
        }
        iVar5 = FUN_0c1faf58(0,2);
        if (iVar5 < 0) {
          FUN_0c9ef2d8(0x2903,0,0x393a6c35,0x2cd7ea94,0x2b,0,0x2cbd722c);
        }
      }
    }
    FUN_0ca61c8c(&uStack_28);
    iVar5 = uStack_28 * 1000000 + iStack_20 / 1000;
    if ((uint)(iVar5 - iVar4) < 45000) {
      FUN_0c9fdf8c((iVar4 + 45000) - iVar5);
      iVar5 = FUN_0c1fa588(0);
    }
    else {
      iVar5 = FUN_0c1fa588(0);
    }
    if (iVar5 < 0) {
      FUN_0ca61c8c(&uStack_28);
      iVar5 = uStack_28 * 1000000 + iStack_20 / 1000;
      if ((uint)(iVar5 - iVar4) < 3000) {
        FUN_0c9fdf8c((iVar4 + 3000) - iVar5);
      }
      iVar5 = FUN_0c1fa780(0);
      if (iVar5 < 0) {
        FUN_0c9ef2d8(0x2903,0,0x393a6c35,0x2cd7ea70,1,0,0x2cbd722c);
      }
    }
    FUN_0ca61c8c(&uStack_28);
    iVar5 = uStack_28 * 1000000 + iStack_20 / 1000;
    if ((uint)(iVar5 - iVar4) < 50000) {
      FUN_0c9fdf8c((iVar4 + 50000) - iVar5);
      iVar4 = FUN_0c1fa434(1,3);
    }
    else {
      iVar4 = FUN_0c1fa434(1,3);
    }
    if ((iVar4 < 0) && (iVar4 = FUN_0c1fb324(1,3), iVar4 < 0)) {
      FUN_0c9ef2d8(0x2903,0,0x393a6c35,0x2cd7ea4c,0xe,1,0x2cbd722c);
    }
    iVar4 = FUN_0c1fb230(0,5);
    if ((iVar4 < 0) && (iVar4 = FUN_0c1fb114(0,5), iVar4 < 0)) {
      FUN_0c9ef2d8(0x2903,0,0x393a6c35,0x2cd7ea28,0x36,0,0x2cbd722c);
    }
    return 0;
  }
  FUN_0c983d1c(0x2cbd6f30,0x2cbd71d8,0xffffffed);
  return 0xffffffed;
}


