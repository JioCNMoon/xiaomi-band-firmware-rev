// FUN_0c2970e4 @ 0xc2970e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2970e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6c6802;
LAB_0c2970f8:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9f94,uVar2);
    return;
  }
  if (param_2 == 0) {
    uVar2 = 0x2c6c6922;
    goto LAB_0c2970f8;
  }
  func_0x0c4349c0(auStack_40,0,0x28);
  FUN_0c296ee8(auStack_40,param_2);
  FUN_0c464704(param_1,uStack_38,param_3);
  close_sync_timer(param_1,param_4,7,param_2);
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_0c1bba44(*(int *)(param_1 + 0x60),0x4000);
  }
  iVar5 = *(int *)(param_1 + 0x50);
  uVar2 = _FUN_0c2971fc;
  if (iVar5 == 0) goto LAB_0c2970f8;
  iVar1 = FUN_0c2e6c74();
  if (iVar1 != 0) {
    playback_audio_callback(iVar5,0x34);
  }
  get_connect_state(iVar5,3);
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 == 0) {
    uVar2 = 0x2c6c85ba;
    goto LAB_0c2970f8;
  }
  *(undefined4 *)(iVar5 + 0x10) = uStack_34;
  FUN_0c3bfa80(iVar5,&UNK_0c312619);
  uVar3 = (uint)bRam200c9008;
  if (((uVar3 == 0) || (uVar3 == 0x24)) || (uVar3 - 0x1b < 3)) {
    FUN_0c3bfb10(iVar5,_FUN_0c29720c);
    uStack_44 = FUN_0c0645e0(0x2c6c85c6);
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
  uStack_44 = FUN_0c0645e0(0x2c6c85c6);
  uVar2 = FUN_0c0645e0(0x2c6c85d6);
  uVar4 = 0x2c6c85f6;
LAB_0c2971aa:
  FUN_0c3bfa3c(iVar5,uStack_44,uVar2,uVar4);
  return;
}


