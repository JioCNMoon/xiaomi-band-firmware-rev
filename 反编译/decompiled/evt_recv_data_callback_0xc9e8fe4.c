/* evt_recv_data_callback @ 0xc9e8fe4 */

void evt_recv_data_callback(void)

{
  code *pcVar1;
  int *unaff_r5;
  
  func_0x0c609110();
  if ((int *)*unaff_r5 == (int *)0x0) {
    func_0x0c60b92c();
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9e9020);
    (*pcVar1)();
  }
  if (*(int *)*unaff_r5 != iRam0c9e902c) {
    func_0x0c60b92c();
    return;
  }
  func_0x0ca00cbc();
  return;
}

