// FUN_0c68447c @ 0xc68447c  (thumb)

undefined4 FUN_0c68447c(float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float extraout_s0;
  
  uVar1 = FUN_0c682e38();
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


