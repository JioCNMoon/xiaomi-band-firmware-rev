/* media_protocol_parse_remove_list @ 0xc9463c8 */

void media_protocol_parse_remove_list(void)

{
  int unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  if (*(int *)(unaff_r8 + 4) != 0) {
    func_0x0c94628c();
  }
  func_0x0c6888b8();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c94628c();
    }
    if (piVar1[1] != 0) {
      func_0x0c94628c();
    }
    func_0x0c6888b8(piVar1,0x14);
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

