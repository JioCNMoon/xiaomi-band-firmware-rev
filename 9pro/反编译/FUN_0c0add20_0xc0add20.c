// FUN_0c0add20 @ 0xc0add20  (thumb)

int FUN_0c0add20(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [16];
  
  FUN_0c0a616c(auStack_3c);
  iVar1 = FUN_0c0a6c00(auStack_3c,0x2c626170,0);
  if ((((iVar1 == 0) && (iVar1 = _lv_disp_get_refr_timer(auStack_3c), iVar1 == 0)) &&
      (iVar1 = FUN_0c0a9078(auStack_3c,param_4,param_5), iVar1 == 0)) &&
     ((iVar1 = FUN_0c0a9078(auStack_3c,param_3,8), iVar1 == 0 &&
      (iVar1 = lv_freetype_init(auStack_3c,auStack_30), iVar1 == 0)))) {
    if (0x10 < param_2) {
      func_0x0c4349f0(param_1,auStack_30);
      iVar1 = _lv_disp_get_refr_timer(auStack_3c);
      if (((iVar1 != 0) || (iVar1 = FUN_0c0a9078(auStack_3c,auStack_30), iVar1 != 0)) ||
         ((iVar1 = FUN_0c0a9078(auStack_3c,param_4,param_5), iVar1 != 0 ||
          ((iVar1 = FUN_0c0a9078(auStack_3c,param_3,8), iVar1 != 0 ||
           (iVar1 = lv_freetype_init(auStack_3c,auStack_30), iVar1 != 0)))))) goto LAB_0c0add8c;
      param_1 = param_1 + 0x10;
    }
    func_0x0c4349f0(param_1,auStack_30);
  }
LAB_0c0add8c:
  FUN_0c0a6b70(auStack_3c);
  FUN_0c0a64b0(auStack_30);
  return iVar1;
}


