/* direct_ind @ 0xc04b9e6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void direct_ind(uint param_1)

{
  int unaff_r4;
  
  if ((param_1 & 2) == 0) {
    func_0x0c04b60c();
  }
  else {
    func_0x0c04b558();
  }
  if (unaff_r4 == 0) {
    *_DAT_0c04ba04 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}

