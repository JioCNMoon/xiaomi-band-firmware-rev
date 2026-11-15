/* douleval @ 0xc31d530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void douleval(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint unaff_r4;
  uint *unaff_r7;
  uint in_lr;
  
  *unaff_r7 = unaff_r4 & 0xff | (in_lr & 0xff) << 8 | (param_4 & 0xff) << 0x10 |
              (uint)(byte)unaff_r7[8] << 0x18;
  func_0x0c1725cc(param_1,1);
  if (*_DAT_0c31d57c != '\0') {
    return;
  }
  func_0x0c130d74(7,uRam0c31d580,param_1,1);
  return;
}

