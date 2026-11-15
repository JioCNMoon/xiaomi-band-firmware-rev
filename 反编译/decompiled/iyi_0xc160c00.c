/* iyi @ 0xc160c00 */

/* WARNING: Removing unreachable block (ram,0x0c160c14) */

undefined4 iyi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 0) {
    if (unaff_r7 == 0) {
      *(char *)(param_1 + 0x18) = (char)param_1;
      func_0x0c130d74(1,uRam0c160c48,uRam0c160c44,0xd5,0xf,param_2);
      func_0x0c130d74(1,uRam0c160c4c,uRam0c160c44,0xd9,1,param_2);
      return 1;
    }
  }
  else {
    if (param_1 == 12000) {
      return 8000;
    }
    param_4 = 0x22a;
    param_1 = 1;
  }
  func_0x0c130d74(param_1,uRam0c160c98,uRam0c160c94,param_4);
  return 0;
}

