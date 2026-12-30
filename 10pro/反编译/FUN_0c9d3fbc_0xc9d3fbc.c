// FUN_0c9d3fbc @ 0xc9d3fbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d3fe8) */
/* WARNING: Removing unreachable block (ram,0x0c9d401e) */
/* WARNING: Removing unreachable block (ram,0x0c9d3fec) */
/* WARNING: Removing unreachable block (ram,0x0c9d403c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9d3fbc(undefined4 param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 auStack_1c [8];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbea80);
  }
  else if ((param_3 & 0xf000000) == 0x6000000) {
    puVar1 = auStack_1c;
    indicatorRight();
    FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbea80,puVar1);
  }
  else {
    FUN_0c130d20(3,_FUN_0c9d4064,0x2cb8991c,0x2cdbea80,param_3);
  }
  return 0;
}


