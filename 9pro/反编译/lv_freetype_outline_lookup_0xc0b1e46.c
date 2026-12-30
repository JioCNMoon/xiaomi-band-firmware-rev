// lv_freetype_outline_lookup @ 0xc0b1e46  (thumb)

int lv_freetype_outline_lookup
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [284];
  
  FUN_0c0ae7e4(auStack_138);
  iVar1 = FUN_0c0add20(auStack_158,param_2,param_1,param_5,param_6);
  if ((iVar1 == 0) && (iVar1 = FUN_0c0b1378(auStack_138,auStack_158,param_2 << 3), iVar1 == 0)) {
    iVar1 = FUN_0c0b1da2(auStack_138,0,param_4,param_1,param_3,param_3);
  }
  FUN_0c0ae7f4(auStack_138);
  lv_disp_is_invalidation_enabled(auStack_158,param_2);
  return iVar1;
}


