// fusion_center_subscribe @ 0xc67fbc4  (FUN_0c3a2658)

undefined4 * fusion_center_subscribe(void)

{
  undefined4 *puVar1;
  float fVar2;
  
  func_0x0c12bcb8();
  fVar2 = (float)fusion_center_subscribe();
  puVar1 = (undefined4 *)func_0x0c687e98();
  if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) {
    if (fVar2 != 0.0) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      *puVar1 = 0x21;
      return (undefined4 *)0x2cb31d9c;
    }
    puVar1 = (undefined4 *)func_0x0c1245bc();
    *puVar1 = 0x22;
  }
  return puVar1;
}


