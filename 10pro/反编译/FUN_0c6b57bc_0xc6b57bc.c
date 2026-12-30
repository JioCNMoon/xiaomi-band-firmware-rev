// FUN_0c6b57bc @ 0xc6b57bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6b57bc(int param_1,int param_2)

{
  int unaff_r4;
  
  if (param_1 >> 0x18 != 0) {
    if (unaff_r4 >> 0x18 != 0) {
      *(int *)((param_1 >> 0x18) + 0x20) = unaff_r4 >> 0x18;
      return 0;
    }
    FUN_0c36f218(4,0x2ccd14f0,_FUN_0c6b57f8,(int)cRam2cd5489c,0x2ccd14f0,0,param_2 >> 0x17);
  }
  return 2;
}


