// FUN_0c2970f4 @ 0xc2970f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2970f4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  
  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0c2970f8:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9f94);
    return;
  }
  func_0x0c4349c0(unaff_r7 + 8,0,0x28);
  FUN_0c296ee8(unaff_r7 + 8);
  FUN_0c464704();
  close_sync_timer();
  if (*(int *)(unaff_r4 + 0x60) != 0) {
    FUN_0c1bba44(*(int *)(unaff_r4 + 0x60),0x4000);
  }
  iVar5 = *(int *)(unaff_r4 + 0x50);
  if (iVar5 == 0) goto LAB_0c2970f8;
  iVar1 = FUN_0c2e6c74();
  if (iVar1 != 0) {
    playback_audio_callback(iVar5,0x34);
  }
  get_connect_state(iVar5,3);
  iVar5 = *(int *)(unaff_r4 + 0x54);
  if (iVar5 == 0) goto LAB_0c2970f8;
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c3bfa80(iVar5,&UNK_0c312619);
  uVar3 = (uint)bRam200c9008;
  if (((uVar3 == 0) || (uVar3 == 0x24)) || (uVar3 - 0x1b < 3)) {
    FUN_0c3bfb10(iVar5,_FUN_0c29720c);
    uVar2 = FUN_0c0645e0(0x2c6c85c6);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    uVar2 = FUN_0c0645e0(0x2c6c85d6);
    uVar4 = 0x2c6c85e6;
    goto LAB_0c2971aa;
  }
  if (uVar3 == 9) {
    uVar2 = 0x2c6c85f0;
LAB_0c2971ba:
    FUN_0c3bfb10(iVar5,uVar2);
  }
  else if (uVar3 == 0x11) {
    FUN_0c1c30aa(iVar5,0);
    uVar2 = _FUN_0c29720c;
    goto LAB_0c2971ba;
  }
  uVar2 = FUN_0c0645e0(0x2c6c85c6);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = FUN_0c0645e0(0x2c6c85d6);
  uVar4 = 0x2c6c85f6;
LAB_0c2971aa:
  FUN_0c3bfa3c(iVar5,*(undefined4 *)(unaff_r7 + 4),uVar2,uVar4);
  return;
}


