/* pqZM @ 0xc227f54 */

void pqZM(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *unaff_r4;
  
  unaff_r4[0xb] = param_2;
  if (param_4 <= param_2) {
    *(undefined1 *)(unaff_r4 + 1) = 2;
    if ((code *)unaff_r4[0xc] != (code *)0x0) {
      (*(code *)unaff_r4[0xc])(*unaff_r4,unaff_r4 + 6,unaff_r4[0xd]);
    }
    func_0x0c13904c(unaff_r4[10]);
    unaff_r4[10] = 0;
    unaff_r4[0xb] = 0;
    *(undefined1 *)(unaff_r4 + 1) = 0;
  }
  func_0x0c21e91c(*unaff_r4,uRam0c227f98,uRam0c227f94);
  return;
}

