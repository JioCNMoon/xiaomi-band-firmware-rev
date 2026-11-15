// parse_watchface_order_json @ 0xc982ff4  (FUN_0c3a2658)

void parse_watchface_order_json(undefined4 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined1 *)*param_1;
  uVar1 = (*(uint *)(puVar2 + 8) & 0xff) - 1;
  *puVar2 = (char)*(uint *)(puVar2 + 8);
  if (uVar1 < 0x10) {
    uVar3 = *(undefined4 *)(uVar1 * 4 + 0x2cdb96ac);
  }
  else {
    uVar3 = 0x2cca9fa0;
  }
  func_0x0c130d20(6,0x2cca9fa8,0x2cb2f858,0x2cdb9718,uVar3);
  if (puVar2[0x98] == '\0') {
    func_0x0c981584(2,puVar2,1);
    return;
  }
  return;
}


