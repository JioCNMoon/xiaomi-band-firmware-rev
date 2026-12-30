// FUN_0c1b28ac @ 0xc1b28ac  (thumb)

void FUN_0c1b28ac(int param_1)

{
  undefined4 uStack_b0;
  undefined1 auStack_ac [152];
  
  FUN_0c06b0e8(7,0x2c67afd7,0x2c67af66);
  uRam200a1b4c = FUN_0c1879d0(param_1,0x2c6763d0,1,3);
  uRam200a1b44 = FUN_0c1879d0(param_1,0x2c6763d0,0,3);
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x92);
  service_init_success(&uStack_b0);
  FUN_0c06b0e8(6,0x2c67afe8,0x2c67af66,&uStack_b0);
  FUN_0c18795c(param_1,0x2c6418a8,0,0,0);
  func_0x0c4349c0(param_1 + 200,0,0xa0);
  return;
}


