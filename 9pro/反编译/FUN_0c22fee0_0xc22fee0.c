// FUN_0c22fee0 @ 0xc22fee0  (thumb)

void FUN_0c22fee0(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  FUN_0c06b0e8(param_1,0x2c6a1e20,0x2c6b6236);
  if (unaff_r6 < 0x127) {
    uVar4 = 0x200ca520;
  }
  else {
    FUN_0c2eee14();
    FUN_0c1bc880();
    sVar1 = *(short *)(unaff_r5 + 0x18);
    sVar2 = *(short *)(unaff_r5 + 0x14);
    FUN_0c06b0e8(6,0x2c6a1e3d,0x2c6b6236,0x2c6a4777);
    if ((short)((sVar1 + 1) - sVar2) < 0x127) {
      uVar4 = 0x200cbaa4;
    }
    else {
      FUN_0c2eee14();
      FUN_0c1bc880();
      sVar1 = *(short *)(unaff_r5 + 0x18);
      sVar2 = *(short *)(unaff_r5 + 0x14);
      FUN_0c06b0e8(6,0x2c6a1e5a,0x2c6b6236,0x2c6a4777);
      if ((short)((sVar1 + 1) - sVar2) < 0x127) {
        uVar4 = 0x200c9cac;
      }
      else {
        FUN_0c2eee14();
        FUN_0c1bc880();
        uVar4 = 0x200c9ca4;
      }
    }
  }
  FUN_0c2eee14(*(undefined4 *)(unaff_r4 + 8),uVar4,0xff,0);
  FUN_0c1bc880(*(undefined4 *)(unaff_r4 + 8));
  iVar3 = *(int *)(unaff_r4 + 4);
  if (((short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)) < 0x127) &&
     ((short)((*(short *)(*(int *)(unaff_r4 + 8) + 0x18) + 1) -
             *(short *)(*(int *)(unaff_r4 + 8) + 0x14)) < 0x127)) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
  }
  else {
    FUN_0c1baf58(iVar3,0x126,0x27d1);
    FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 8),0x126,0x27d1);
    get_connect_state(*(undefined4 *)(unaff_r4 + 4),0);
    get_connect_state(*(undefined4 *)(unaff_r4 + 8),0);
    FUN_0c1bc880(*(undefined4 *)(unaff_r4 + 4));
    FUN_0c1bc880(*(undefined4 *)(unaff_r4 + 8));
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    iVar3 = *(int *)(unaff_r4 + 4);
  }
  watch_sport_swim_outdoor(iVar3,uVar4,0xe,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0xe,0);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 4),0xff999999,0);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 8),0xff999999,0);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 4),2,0);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 8),2,0);
  return;
}


