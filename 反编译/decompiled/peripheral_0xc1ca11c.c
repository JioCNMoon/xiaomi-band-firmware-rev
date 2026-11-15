/* peripheral @ 0xc1ca11c */

undefined4 peripheral(uint param_1,uint *param_2,int param_3,uint param_4)

{
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint in_r12;
  
  param_1 = param_1 | (in_r12 & 0x7f) << 0x15;
  if ((in_r12 & 0x80) != 0) {
    if ((unaff_r5 <= param_4) || (*(char *)(param_3 + 4) < '\0')) {
      *param_2 = 0;
      goto code_r0x0c1ca13c;
    }
    param_4 = param_3 + 5;
    param_1 = param_1 | (uint)*(byte *)(param_3 + 4) << 0x1c;
  }
  *param_2 = param_1;
  if (-1 < (int)(param_4 - param_3)) {
    unaff_r4[2] = unaff_r4[2] + (param_4 - param_3);
    return 0;
  }
code_r0x0c1ca13c:
  if (unaff_r4[7] == 0) {
    func_0x0c1c9edc(*unaff_r4,uRam0c1ca16c);
  }
  unaff_r4[7] = 0xffffffff;
  return 0xffffffff;
}

