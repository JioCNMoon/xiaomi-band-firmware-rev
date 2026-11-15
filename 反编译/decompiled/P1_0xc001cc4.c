/* P1 @ 0xc001cc4 */

void P1(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr15;
  undefined8 in_d24;
  
  coprocessor_loadlong(0xf,in_cr15,param_3 + 0x3fc);
  iRam00000018 = unaff_r7 >> 3;
  VectorShiftRight(in_d24,2);
  iRam0000000c = param_2 << 0x10;
  uRam00000046 = (undefined1)unaff_r5;
  uRam00000004 = 0;
  iRam00000000 = param_2;
  iRam00000008 = param_4;
  uRam00000010 = unaff_r5;
  iRam00000014 = unaff_r6;
  *(int *)(param_4 + 0x7c) = unaff_r6;
  func_0x0c001a70(0xb,param_2,0xdf,param_4,unaff_r6 >> 8);
  *(undefined4 *)(iRam0c002200 + 8) = 0x82;
  func_0x0c0022f4();
  *(undefined4 *)(iRam0c002204 + 8) = 0x82;
                    /* WARNING: Could not recover jumptable at 0x0c00237c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c002380)();
  return;
}

