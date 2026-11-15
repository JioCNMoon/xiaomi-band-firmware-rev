// Device_impl @ 0xc48915a  (FUN_0c3a2658)

void Device_impl(void)

{
  int iVar1;
  int aiStack_18 [3];
  
  func_0x0c130d20(6,0x2cba7bcc,0x2cba699c,0x2cd23fc4);
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  aiStack_18[0] = func_0x0c3ff2fc();
  aiStack_18[0] = aiStack_18[0] + 0x60;
  iVar1 = func_0x0c4866f8(0,aiStack_18);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cba7be8,0x2cba699c,0x2cd23fb0,aiStack_18[0]);
  }
  return;
}


