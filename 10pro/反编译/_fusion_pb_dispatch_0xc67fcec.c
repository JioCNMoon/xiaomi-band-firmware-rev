// _fusion_pb_dispatch @ 0xc67fcec  (FUN_0c3a2658)

undefined4 _fusion_pb_dispatch(float param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c685168();
  if ((!NAN(param_1)) && ((int)((uint)(param_1 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c1245bc();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


