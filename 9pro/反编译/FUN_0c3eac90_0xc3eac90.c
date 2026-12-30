// FUN_0c3eac90 @ 0xc3eac90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3eac90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c759f2e,0x2c75a462,_render_sports_warmup_details_view);
  }
  else {
    uVar1 = FUN_0c0ffd04();
    FUN_0c10887c(param_1,param_2);
    iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c06b0e8(6,0x2c759f4b,0x2c75a462,_render_sports_warmup_details_view,param_2);
    }
    else if (iVar2 == 6) {
      FUN_0c06b0e8(6,0x2c759f6d,0x2c75a462,_render_sports_warmup_details_view,param_2);
      FUN_0c109dcc(param_1,0,0,0,0,0);
    }
    FUN_0c0ffd16(param_1,uVar1);
  }
  return;
}


