// FUN_0c1c6a30 @ 0xc1c6a30  (thumb)

undefined4 FUN_0c1c6a30(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r9;
  
  uVar1 = param_2 << (param_1 & 0xff) | param_3 << (param_4 & 0xff) |
          param_3 >> (0x20 - param_1 & 0xff);
  if (unaff_r9 < 0) {
    uVar1 = -uVar1;
  }
  *unaff_r4 = uVar1;
  return 0;
}


