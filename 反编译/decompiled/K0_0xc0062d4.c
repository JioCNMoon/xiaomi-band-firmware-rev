/* K0 @ 0xc0062d4 */

void K0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  
  func_0x0c010400(param_1,param_3);
  if (*(char *)(unaff_r4 + 0x32b) != '\0') {
    func_0x0c010400(*(undefined4 *)(unaff_r4 + 0x14),10,0);
  }
  if (*(char *)(unaff_r4 + 0x3b7) != '\0') {
    func_0x0c010400(*(undefined4 *)(unaff_r4 + 0x14),0xb,0);
  }
  *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r4 + 0xb0);
  *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r4 + 0xb4);
  return;
}

