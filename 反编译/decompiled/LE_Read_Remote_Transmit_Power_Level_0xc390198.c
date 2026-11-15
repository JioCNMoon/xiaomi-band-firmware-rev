/* LE_Read_Remote_Transmit_Power_Level @ 0xc390198 */

void LE_Read_Remote_Transmit_Power_Level(int param_1)

{
  undefined4 *puVar1;
  
  if (-1 < param_1) {
    func_0x0c367470();
    return;
  }
  puVar1 = (undefined4 *)func_0x0c124610();
  func_0x0c130750(*puVar1);
  func_0x0c124610();
  func_0x0c130d74(3,uRam0c3901e8,uRam0c3901e4,uRam0c3901e0);
  return;
}

