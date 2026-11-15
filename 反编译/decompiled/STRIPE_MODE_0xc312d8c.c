/* STRIPE_MODE @ 0xc312d8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 STRIPE_MODE(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  puVar1 = (undefined4 *)func_0x0c312968(param_1,0x403);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c130d74(3,uRam0c312dec,_DAT_0c312de4,0xb3);
    func_0x0c313358(param_1);
    uVar2 = 0xffffffea;
  }
  else {
    *puVar1 = *(undefined4 *)(unaff_r5 + 4);
    uVar2 = _DAT_0c312de0;
    *(undefined4 **)(unaff_r5 + 4) = puVar1;
    func_0x0c130d74(6,uVar2,_DAT_0c312de4,0xb8);
    uVar2 = 0;
  }
  return uVar2;
}

