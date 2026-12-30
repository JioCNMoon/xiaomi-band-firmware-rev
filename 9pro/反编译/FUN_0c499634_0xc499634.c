// FUN_0c499634 @ 0xc499634  (thumb)

undefined4 FUN_0c499634(void)

{
  uint uVar1;
  undefined4 auStack_14 [2];
  
  uVar1 = (uint)bRam200e3160;
  if ((int)(uVar1 << 0x1e) < 0) {
    FUN_0c498fbc();
    bRam200e3160 = bRam200e3160 | 4;
    auStack_14[0] = 0;
    FUN_0c0649fe(0x200e314c,auStack_14);
    FUN_0c06b0e8(1,0x2c7a1c88,0x2c7a1e50,0x263,auStack_14[0]);
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    FUN_0c06b0e8(1,0x2c7a1cb7);
    at_activities_dispatch(0x200e3174,6000);
    FUN_0c06b0e8(1,0x2c7a1ce5);
    FUN_0c0402c0(uRam200e3158);
    inject_libuv_memfunc(uRam200e3158,0);
    auStack_14[0] = 0;
    FUN_0c0649fe(0x200e3174,auStack_14);
    FUN_0c06b0e8(1,0x2c7a1d0a,0x2c7a11f5,0x1bf,auStack_14[0]);
    FUN_0c03bfe0(0x200e314c);
    FUN_0c49a204();
    if (iRam200e3148 != 0) {
      FUN_0c499080();
    }
    FUN_0c498f8c();
    bRam200e3160 = bRam200e3160 | 8;
    uRam200e315c = 0;
    FUN_0c070790(uRam200e3168);
    uRam200e3168 = 0;
    FUN_0c498ff8(uRam200e3170);
    FUN_0c03bfe0(0x200e3174);
    FUN_0c06b0e8(1,0x2c7a1d3a,0x2c7a1e50,0x276);
  }
  return 0;
}


