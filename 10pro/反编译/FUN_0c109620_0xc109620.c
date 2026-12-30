// FUN_0c109620 @ 0xc109620  (thumb)

undefined4 FUN_0c109620(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iStack_10;
  
  piVar5 = &iStack_10;
  uVar1 = *(uint *)(param_1 + 0x14);
  iStack_10 = param_4;
  if (uVar1 != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar4 = 0xc10963f;
  FUN_0c124180(0x2cb26a98,0xaf);
  iVar2 = *(int *)(param_4 + 0x28);
  if ((uVar1 & 3) == 1) {
    iVar3 = screen_init(0x88);
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x14) = iVar3;
      return 0;
    }
    FUN_0c130d20(3,0x2cb248d4,0x2ccbfb28,0,param_4,param_1,piVar5,uVar4);
    return 0xfffffff4;
  }
  FUN_0c130d20(3,0x2cb248b0,0x2ccbfb28);
  return 0xfffffff3;
}


