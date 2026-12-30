// FUN_0c21cacc @ 0xc21cacc  (thumb)

int FUN_0c21cacc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  
  if (param_1 == 0) {
    param_1 = FUN_0c2214e8();
    if (param_1 == 0) {
      uVar2 = *(uint *)(unaff_r4 + 0xc4);
      uVar1 = uVar2;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar1 = uVar2 & 0xfffffff7;
        *(uint *)(unaff_r4 + 0xc4) = uVar1;
        if ((-1 < (int)(uVar2 << 0x1f)) && ((int)(uVar2 << 0x1d) < 0)) {
          *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) = *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) + -1;
          uVar1 = *(uint *)(unaff_r4 + 0xc4);
        }
      }
      *(uint *)(unaff_r4 + 0xc4) = uVar1 | 0x10;
      return 0;
    }
    FUN_0c21cd8c();
  }
  _wearinput_lyra_service_online();
  FUN_0c21fb30();
  font_utils_json_obj_create();
  FUN_0c21cd8c();
  cardBag();
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  cardBag(*(undefined4 *)(unaff_r4 + 0x38));
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  return param_1;
}


