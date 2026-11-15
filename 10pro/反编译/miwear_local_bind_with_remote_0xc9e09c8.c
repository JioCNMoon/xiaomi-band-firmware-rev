// miwear_local_bind_with_remote @ 0xc9e09c8  (FUN_0c3a2658)

undefined4 miwear_local_bind_with_remote(uint param_1)

{
  if (bRam201405e4 != param_1) {
    func_0x0c130d20(6,0x2ccb72d4,0x2ccb72ac,0x2cdc021c,param_1);
    bRam201405e4 = (byte)param_1;
    func_0x0c9e0898(param_1);
    func_0x0c981584(6,bRam201405e4,0);
  }
  return 0;
}


