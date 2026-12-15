// FUN_0c8cf038 @ 0xc8cf038  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8cf06a) */
/* WARNING: Removing unreachable block (ram,0x0c8cf108) */
/* WARNING: Removing unreachable block (ram,0x0c8cf06e) */
/* WARNING: Removing unreachable block (ram,0x0c8cf12a) */
/* WARNING: Removing unreachable block (ram,0x0c8cf07c) */
/* WARNING: Removing unreachable block (ram,0x0c8cf12c) */

undefined4 FUN_0c8cf038(undefined4 param_1,int param_2,uint param_3)

{
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff2e0);
  }
  else if ((param_3 & 0xf000000) == 0x4000000) {
    FUN_0c8cd3a4();
    FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff2e0);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff2e0,param_3);
  }
  return 0;
}


