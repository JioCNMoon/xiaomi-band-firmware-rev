// FUN_0c7dcf3c @ 0xc7dcf3c  (thumb)

void FUN_0c7dcf3c(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  int iStack_24;
  undefined8 uStack_20;
  
  piVar2 = (int *)*param_1;
  iStack_24 = 0;
  iVar1 = FUN_0c227d24(&iStack_24);
  if (iVar1 != 0) {
    iStack_24 = 3;
    FUN_0c130d20(3,0x2cc96730,0xc0);
  }
  if (*piVar2 != iStack_24) {
    *piVar2 = iStack_24;
    FUN_0c130d20(6,0x2cc96778,200);
    uStack_20 = FUN_0c7dcd50(piVar2,iStack_24);
    iVar1 = FUN_0c7e10a8(piVar2 + 0x24,1,&uStack_20);
    if (iVar1 == 0) {
      FUN_0c1cfd50(piVar2[1],0x2cc96750);
      goto_sport_waiting_page(piVar2[1]);
    }
    FUN_0c7e1280(piVar2 + 0x24);
    FUN_0c7d63f8(piVar2[1],extraout_r1,(undefined4)uStack_20,uStack_20._4_4_);
  }
  return;
}


