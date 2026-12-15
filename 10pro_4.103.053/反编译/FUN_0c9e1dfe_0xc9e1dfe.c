// FUN_0c9e1dfe @ 0xc9e1dfe  (thumb)

undefined4 FUN_0c9e1dfe(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = *(uint *)(param_4 + -0xc000) >> 8 & 0x70 | (*(uint *)(param_4 + -0xc000) << 0x18) >> 0x1c;
  if (uVar1 != 0) {
    puVar2 = (undefined4 *)0xe0002008;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = param_2;
      puVar2 = puVar3;
    } while ((uVar1 + 0x38000802) * 4 - (int)puVar3 != 0);
  }
  FUN_0c9e7660(0xe0002000,0,3);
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
  FUN_0c9e7660(0xe000edfc,0,0x1010000);
  return 0;
}


