/* FHFAF @ 0xc16ef02 */

undefined4
FHFAF(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
     undefined4 param_6)

{
  undefined2 uVar1;
  int unaff_r4;
  undefined2 *unaff_r5;
  undefined1 unaff_r6;
  
  if ((param_4 & param_2) != 0) {
    func_0x0c4c88cc(0x3051,param_2 & 0xffff);
    func_0x0c4c9064(unaff_r4 + 0x56U | 0x3000,(int)&param_6 + 2);
    if (((*pcRam0c16ef4c == '\0') || (*(char *)(iRam0c16ef50 + unaff_r4) != '\0')) ||
       (param_6._2_2_ != 0)) {
      *(undefined1 *)(iRam0c16ef50 + unaff_r4) = 0;
      uVar1 = func_0x0c16ebb0();
      *unaff_r5 = uVar1;
      return 1;
    }
    *(undefined1 *)(iRam0c16ef50 + unaff_r4) = unaff_r6;
  }
  return 0;
}

