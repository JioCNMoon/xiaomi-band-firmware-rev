// norflash_calib_seq_pattern_valid @ 0xc20f3c5  (thumb)

undefined4
norflash_calib_seq_pattern_valid
          (undefined4 param_1,uint param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,char param_7,undefined1 param_8)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  uint uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  auStack_28[0] = 4;
  if ((param_2 < 0x8000) && (iStack_1c = param_2 * 8, iStack_1c < 0x8000)) {
    uStack_24 = param_2;
    uStack_20 = param_1;
    uVar1 = func_0x0c20eccc(auStack_28,param_4,param_5,param_6,(int)param_7,param_8,param_1,param_3)
    ;
    return uVar1;
  }
  *param_3 = 0;
  return 0;
}


