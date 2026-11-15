// destory_sport_end_anim_view @ 0xc16a8a6  (thumb)

int destory_sport_end_anim_view(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_24 [2];
  
  iVar1 = videography_bt_state(param_1,auStack_24);
  if (iVar1 == 0) {
    uVar3 = auStack_24[0] & 1;
    uVar2 = auStack_24[0] >> 1;
    auStack_24[0] = uVar2;
    iVar1 = FUN_0c14e8a0(*param_1,uVar2,uVar3);
    if (iVar1 == 0) {
      param_1[7] = -1;
      return 0;
    }
    uVar2 = uVar2 << uVar3;
    if (uVar2 <= (uint)(param_1[3] - param_1[2])) {
      func_0x0c4349f0(iVar1 + 0x10,param_1[2],uVar2);
      param_1[2] = param_1[2] + uVar2;
      if (uVar3 != 0) {
        return iVar1;
      }
      *(undefined1 *)(uVar2 + iVar1 + 0x10) = 0;
      return iVar1;
    }
    media_main_sport_on_create(param_1);
    FUN_0c14bec8(*(undefined4 *)(*param_1 + 0x18),iVar1);
  }
  return 0;
}


