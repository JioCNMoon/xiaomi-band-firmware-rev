/* Write_Loopback_Mode @ 0xc39a5e4 */

void Write_Loopback_Mode(void)

{
  undefined4 *puVar1;
  char in_NG;
  char in_OV;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(2,10,in_cr12);
  coprocessor_movefromRt2(2,10,in_cr12);
  if (in_NG != in_OV) {
    puVar1 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c39a634,uRam0c39a628,*puVar1);
  }
  return;
}

