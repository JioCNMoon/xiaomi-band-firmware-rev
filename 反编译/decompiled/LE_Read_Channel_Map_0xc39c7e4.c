/* LE_Read_Channel_Map @ 0xc39c7e4 */

int LE_Read_Channel_Map(void)

{
  int in_r3;
  char in_OV;
  
  in_r3 = in_r3 << 0x14;
  if (in_r3 != 0 && in_r3 < 0 == (bool)in_OV) {
    func_0x0c366f70();
  }
  func_0x0c36726c();
  return in_r3;
}

