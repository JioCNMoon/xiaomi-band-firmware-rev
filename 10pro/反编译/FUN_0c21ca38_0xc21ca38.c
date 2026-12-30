// FUN_0c21ca38 @ 0xc21ca38  (thumb)

int FUN_0c21ca38(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined8 uVar4;
  
  *(undefined4 *)(unaff_r4 + 0x170) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x174) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x30) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x34) = in_r3;
  *(undefined4 *)(unaff_r4 + 4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x114) = unaff_r5;
  uVar4 = font_utils_json_get_font_family_config(1);
  uVar4 = FUN_0c67e7f8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000000,0);
  *(undefined8 *)(unaff_r4 + 0x180) = uVar4;
  *(undefined8 *)(unaff_r4 + 0x168) = 0xffffffffffffffff;
  *(undefined8 *)(unaff_r4 + 0x188) = 0xffffffffffffffff;
  *(undefined4 *)(unaff_r4 + 0x178) = 0;
  *(undefined4 *)(unaff_r4 + 0x17c) = 0;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x238) = 0xffffffff;
  iVar1 = font_utils_json_get_emoji_config();
  if (iVar1 == 0) {
    FUN_0c21fb18();
    iVar1 = FUN_0c223e84();
    if (iVar1 == 0) {
      *(int *)(unaff_r4 + 0x118) = unaff_r4 + 0x118;
      *(int *)(unaff_r4 + 0x11c) = unaff_r4 + 0x118;
      iVar1 = appendChild(unaff_r4 + 0xd8);
      if (iVar1 == 0) {
        iVar1 = FUN_0c21cccc(unaff_r4 + 0x4c);
        if (iVar1 == 0) {
          iVar1 = FUN_0c2214e8();
          if (iVar1 == 0) {
            uVar3 = *(uint *)(unaff_r4 + 0xc4);
            uVar2 = uVar3;
            if ((int)(uVar3 << 0x1c) < 0) {
              uVar2 = uVar3 & 0xfffffff7;
              *(uint *)(unaff_r4 + 0xc4) = uVar2;
              if ((-1 < (int)(uVar3 << 0x1f)) && ((int)(uVar3 << 0x1d) < 0)) {
                *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) =
                     *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) + -1;
                uVar2 = *(uint *)(unaff_r4 + 0xc4);
              }
            }
            *(uint *)(unaff_r4 + 0xc4) = uVar2 | 0x10;
            return 0;
          }
          FUN_0c21cd8c(unaff_r4 + 0x4c);
        }
        _wearinput_lyra_service_online(unaff_r4 + 0xd8);
      }
      FUN_0c21fb30();
    }
    font_utils_json_obj_create();
  }
  FUN_0c21cd8c();
  cardBag();
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  cardBag(*(undefined4 *)(unaff_r4 + 0x38));
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  return iVar1;
}


