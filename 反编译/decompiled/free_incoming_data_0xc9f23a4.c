/* free_incoming_data @ 0xc9f23a4 */

void free_incoming_data(int param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_r5;
  
  if (0 < param_1) {
    puVar1 = (undefined4 *)func_0x0c609c2c();
    *puVar1 = unaff_r5;
    func_0x0c609110();
    return;
  }
  func_0x0c609e74();
  puVar1 = (undefined4 *)func_0x0c60b104();
  puVar1[1] = 0;
  *puVar1 = unaff_r5;
  func_0x0c60a92c();
  func_0x0c609110();
  return;
}

