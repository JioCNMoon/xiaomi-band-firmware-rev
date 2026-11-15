/* media_protocol_send_wear_request @ 0xc94b2c8 */

void media_protocol_send_wear_request(void)

{
  int unaff_r6;
  int *piVar1;
  
  func_0x0c6888b8();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c94b180();
    }
    if (piVar1[1] != 0) {
      func_0x0c94b180();
    }
    func_0x0c6888b8(piVar1,0x14);
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

