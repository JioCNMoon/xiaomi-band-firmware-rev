// FUN_0c9e7640 @ 0xc9e7640  (thumb)

undefined4 FUN_0c9e7640(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c9e6658();
  FUN_0c9e2df8();
  FUN_0c9e1fe0();
  FUN_0c9e1fb4();
  if ((uRame000edf0 & 1) != 0) {
    return 0;
  }
  puVar2 = (undefined4 *)((uRame0002000 << 0x18) >> 0x1c);
  uVar1 = uRame0002000 >> 8 & 0x70 | (uint)puVar2;
  if (uVar1 != 0) {
    puVar3 = (undefined4 *)0xe0002008;
    do {
      puVar2 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = puVar2;
    } while ((uVar1 + 0x38000802) * 4 - (int)puVar2 != 0);
  }
  FUN_0c9e7660(0xe0002000,0,3,puVar2,unaff_r7,in_lr);
  uVar1 = uRame0001000 >> 0x1c;
  if (uVar1 != 0) {
    uRame0001020 = 0;
    uRame000102c = 0;
    uRame0001028 = 0;
    if (uVar1 != 1) {
      uRame0001030 = 0;
      uRame000103c = 0;
      uRame0001038 = 0;
      if (uVar1 != 2) {
        uRame0001040 = 0;
        uRame000104c = 0;
        uRame0001048 = 0;
        if (uVar1 != 3) {
          uRame0001050 = 0;
          uRame000105c = 0;
          uRame0001058 = 0;
          if (uVar1 != 4) {
            uRame0001060 = 0;
            uRame000106c = 0;
            uRame0001068 = 0;
            if (uVar1 != 5) {
              uRame0001070 = 0;
              uRame000107c = 0;
              uRame0001078 = 0;
              if (uVar1 != 6) {
                uRame0001080 = 0;
                uRame000108c = 0;
                uRame0001088 = 0;
                if (uVar1 != 7) {
                  uRame0001090 = 0;
                  uRame000109c = 0;
                  uRame0001098 = 0;
                  if (uVar1 != 8) {
                    uRame00010a0 = 0;
                    uRame00010ac = 0;
                    uRame00010a8 = 0;
                    if (uVar1 != 9) {
                      uRame00010b0 = 0;
                      uRame00010bc = 0;
                      uRame00010b8 = 0;
                      if (uVar1 != 10) {
                        uRame00010c0 = 0;
                        uRame00010cc = 0;
                        uRame00010c8 = 0;
                        if (uVar1 != 0xb) {
                          uRame00010d0 = 0;
                          uRame00010dc = 0;
                          uRame00010d8 = 0;
                          if (uVar1 != 0xc) {
                            uRame00010e0 = 0;
                            uRame00010ec = 0;
                            uRame00010e8 = 0;
                            if (uVar1 != 0xd) {
                              uRame00010f0 = 0;
                              uRame00010fc = 0;
                              uRame00010f8 = 0;
                              if (uVar1 == 0xf) {
                                uRame0001100 = 0;
                                uRame000110c = 0;
                                uRame0001108 = 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0c9e7660(0xe000edfc,0,0x1010000,0xe0001000,unaff_r7,in_lr);
  return 0;
}


