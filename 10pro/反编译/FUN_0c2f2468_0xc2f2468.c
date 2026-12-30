// FUN_0c2f2468 @ 0xc2f2468  (thumb)

int FUN_0c2f2468(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  
  piVar1 = (int *)FUN_0c21e814();
  if (*piVar1 != 0) {
    return -1;
  }
  iVar2 = async_complete_screen_state_change(1,0x114);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(int **)(iVar2 + 0x40) = piVar1;
    *piVar1 = iVar2;
    *(undefined1 *)(iVar2 + 0xec) = 0;
    iVar3 = FUN_0c21cccc(iVar2 + 0xb8);
    if (iVar3 == 0) {
      *(int *)(iVar2 + 0xf0) = iVar2 + 0xf0;
      *(int *)(iVar2 + 0xf4) = iVar2 + 0xf0;
      *(int *)(iVar2 + 0xf8) = iVar2 + 0xf8;
      *(int *)(iVar2 + 0xfc) = iVar2 + 0xf8;
      *(int *)(iVar2 + 0x108) = iVar2 + 0x108;
      *(int *)(iVar2 + 0x10c) = iVar2 + 0x108;
      return 0;
    }
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb53548,0x2ccfea7c,iVar3,in_r3);
    }
  }
  FUN_0c21e860(piVar1);
  aod_alarm_cb(iVar2);
  return iVar3;
}


