// FUN_0c929968 @ 0xc929968  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c929968(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 auStack_1c [2];
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = ps_record_2(1,0x9d820);
    if (uVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccdec94,0x2cbf0e80,_FUN_0c9299f0);
    }
    else {
      iRam2011ab64 = (uVar1 & 0xffffffe0) + 0x20;
      uRam2011ab60 = uVar1;
    }
    *param_1 = param_2;
    param_1[1] = param_3;
    *(undefined2 *)(param_1 + 3) = 1;
    FUN_0ca45004(0x2011ab40);
    auStack_1c[0] = 0xfb;
    FUN_0ca450a0(0x2011ab40,auStack_1c);
    FUN_0ca45074(0x2011ab40,0x1000);
    FUN_0ca45480(0x2011ab5c,0x2011ab40,0xc9294bd,param_1);
    return 0;
  }
  return 0xffffffff;
}


