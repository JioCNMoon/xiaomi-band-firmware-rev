// FUN_0c1e2140 @ 0xc1e2140  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c347be2) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed96) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda8) */
/* WARNING: Removing unreachable block (ram,0x0ca4edb4) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda2) */
/* WARNING: Removing unreachable block (ram,0x0ca4edca) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda4) */
/* WARNING: Removing unreachable block (ram,0x0ca4edc0) */

undefined4 FUN_0c1e2140(int param_1,undefined4 param_2,int param_3)

{
  FUN_0ca4ef40(4,0,0x2cbce654,0x2cbcb8a4,0x2cbc4a80,0x2cd78cf4,param_1,param_2,param_3);
  if ((param_3 == 0) && (iRam200fe300 == param_1)) {
    uRam200fe308 = 1;
  }
  else {
    uRam200fe308 = 0;
    iRam200fe300 = 0;
  }
  uRam200fe309 = 0;
  uRam200fe30d = 0;
  return 0x200fe309;
}


