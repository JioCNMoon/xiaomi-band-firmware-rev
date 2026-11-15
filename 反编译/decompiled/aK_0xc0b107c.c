/* aK @ 0xc0b107c */

undefined4 aK(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  
  if (param_4 != (code *)0x0) {
    param_1 = (*param_4)();
  }
  if ((code *)*unaff_r8 != (code *)0x0) {
    param_1 = (*(code *)*unaff_r8)();
  }
  if ((code *)*unaff_r6 != (code *)0x0) {
    param_1 = (*(code *)*unaff_r6)();
  }
  if ((code *)*unaff_r5 != (code *)0x0) {
    param_1 = (*(code *)*unaff_r5)();
  }
  return param_1;
}

