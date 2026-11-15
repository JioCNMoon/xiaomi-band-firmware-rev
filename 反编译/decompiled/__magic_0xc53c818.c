/* __magic @ 0xc53c818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __magic(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r8;
  
  if (*(int *)(param_3 + 4) != 0) {
    func_0x0c531afc(*(int *)(param_3 + 4),*(undefined4 *)(_DAT_0c53c868 + 4));
  }
  func_0x0c538c3c(0x1e0);
  func_0x0c53b69c(*unaff_r6,8);
  cVar1 = *(char *)(*unaff_r6 + 0xc);
  if (((cVar1 == '\x06') || (cVar1 == '\x01')) && (*(int *)(*unaff_r6 + 4) != 0)) {
    func_0x0c531ba8();
  }
  if (*unaff_r5 != 0) {
    func_0x0c989244();
  }
  if (unaff_r5[3] != 0) {
    func_0x0c9d5adc();
    func_0x0c9d5b10(unaff_r5[3]);
    func_0x0c9d5adc(unaff_r5[3]);
    func_0x0c9d6338(unaff_r5[3]);
  }
  *puRam0c53c450 = *unaff_r8;
  return;
}

