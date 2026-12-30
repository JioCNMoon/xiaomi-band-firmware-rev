// FUN_0c29e50c @ 0xc29e50c  (thumb)

void FUN_0c29e50c(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c6ccf47,0x2c6ccdd8,0x2c6cf656);
  FUN_0c1c30aa(param_2,0);
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c689e63,0x2c6ccdd8,0x2c6cf656);
    if (param_2 == 0) {
      FUN_0c06b0e8(3,0x2c6ccf5b,0x2c6ccdd8,0x2c6cf597);
    }
    else {
      FUN_0c06b0e8(6,0x2c6ccfa9,0x2c6ccdd8,0x2c6cf597);
      FUN_0c29e370();
      if (iRam200cf010 == 0) {
        iRam200cf010 = FUN_0c1bf09c(param_2);
        FUN_0c28b44c(iRam200cf010,*(undefined4 *)(param_1 + 4));
        close_sync_timer(iRam200cf010,&UNK_0c31e349,0x23,0);
      }
      render_sport_end_anim_view(iRam200cf010);
      FUN_0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x21);
    }
  }
  else {
    FUN_0c29e370();
    FUN_0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf656);
    render_sport_end_anim_view(iRam200cf010);
  }
  return;
}


