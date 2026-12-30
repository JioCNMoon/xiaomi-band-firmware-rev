// FUN_0c21cae0 @ 0xc21cae0  (thumb)

int FUN_0c21cae0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  
  iVar1 = FUN_0c2214e8(param_1,unaff_r4 + 0x68,&UNK_0c2e11f5);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(unaff_r4 + 0xc4);
    uVar2 = uVar3;
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar2 = uVar3 & 0xfffffff7;
      *(uint *)(unaff_r4 + 0xc4) = uVar2;
      if ((-1 < (int)(uVar3 << 0x1f)) && ((int)(uVar3 << 0x1d) < 0)) {
        *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) = *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) + -1;
        uVar2 = *(uint *)(unaff_r4 + 0xc4);
      }
    }
    *(uint *)(unaff_r4 + 0xc4) = uVar2 | 0x10;
  }
  else {
    FUN_0c21cd8c();
    _wearinput_lyra_service_online();
    FUN_0c21fb30();
    font_utils_json_obj_create();
    FUN_0c21cd8c();
    cardBag();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    cardBag(*(undefined4 *)(unaff_r4 + 0x38));
    *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  }
  return iVar1;
}


