/* slot_condition_cb @ 0xc7820d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void slot_condition_cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  
  if (param_1 != 0) {
    create_image_array();
    uVar5 = uRam0c78210c;
    uVar4 = uRam0c782108;
    uVar3 = uRam0c782104;
    uVar2 = uRam0c782100;
    uVar1 = uRam0c7820fc;
    *(undefined4 *)(unaff_r4 + 0x84) = _DAT_0c7820f8;
    *(undefined4 *)(unaff_r4 + 0x88) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x8c) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x90) = uVar3;
    *(undefined4 *)(unaff_r4 + 0xa4) = uVar5;
    *(undefined4 *)(unaff_r4 + 0xac) = uVar4;
  }
  return;
}

