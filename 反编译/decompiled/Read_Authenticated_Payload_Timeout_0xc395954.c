/* Read_Authenticated_Payload_Timeout @ 0xc395954 */

void Read_Authenticated_Payload_Timeout
               (undefined4 param_1,undefined1 *param_2,undefined1 param_3,undefined1 *param_4)

{
  int unaff_r5;
  int unaff_r6;
  
  for (; param_4 != param_2; param_4 = param_4 + 1) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = param_3;
    }
  }
  func_0x0c7100c8(1);
  func_0x0c9fdcb0(*(undefined4 *)(unaff_r6 + 0x18),10);
  func_0x0c361088();
  if (unaff_r5 == 0) {
    return;
  }
  func_0x0c6888b8();
  return;
}

