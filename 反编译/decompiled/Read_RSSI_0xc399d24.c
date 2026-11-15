/* Read_RSSI @ 0xc399d24 */

void Read_RSSI(void)

{
  undefined2 *unaff_r7;
  
  func_0x0c360e68();
  *unaff_r7 = 0x4c08;
  unaff_r7[2] = 0x4d08;
  func_0x0c370810();
  func_0x0c370810();
  func_0x0c130d74(6,uRam0c399d70,uRam0c399d6c);
  return;
}

