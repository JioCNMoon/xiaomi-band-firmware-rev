/* app_launcher_data_init @ 0xc005038 */

void app_launcher_data_init(void)

{
  int in_r3;
  char *pcVar1;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  pcVar1 = *(char **)(unaff_r7 + in_r3 * 4);
  if ((unaff_r6 < *(uint *)(pcVar1 + 0xc)) && (*pcVar1 == -0x38)) {
    func_0x0c0044a4();
  }
  if (unaff_r5 == 0) {
    func_0x0c0046c0();
  }
  else {
    func_0x0c00467c();
    func_0x0c0046ac();
  }
  func_0x0c0046d4();
  return;
}

