// FUN_0c6844d4 @ 0xc6844d4  (thumb)

undefined4 FUN_0c6844d4(float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float extraout_s0;
  
  uVar1 = FUN_0c683698();
  if (!NAN(param_1)) {
    uVar1 = FUN_0c68481c(param_1);
    if (extraout_s0 != 1.0 && extraout_s0 < 1.0 == NAN(extraout_s0)) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x21;
      return 0x2cb31d9c;
    }
  }
  return uVar1;
}


