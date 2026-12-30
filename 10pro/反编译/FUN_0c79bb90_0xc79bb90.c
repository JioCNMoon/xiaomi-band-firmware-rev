// FUN_0c79bb90 @ 0xc79bb90  (thumb)

void FUN_0c79bb90(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != *(int *)(param_1 + 0x20)) {
    uVar4 = 0;
    do {
      *(undefined2 *)(iVar2 + uVar4 * 0xc) = param_2;
      iVar2 = iVar2 + uVar4 * 0xc;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0xc);
      pcVar3 = *(code **)(*(int *)(param_1 + -0x10) + 0x60);
      if (pcVar3 == (code *)&UNK_0c85b76d) {
        uVar1 = *(undefined4 *)(param_1 + 0x14);
      }
      else {
        uVar1 = (*pcVar3)(param_1 + -0x10);
      }
      heartrate_event_track_page_exit(uVar1,iVar2,param_3);
      iVar2 = *(int *)(param_1 + 0x1c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x20) - iVar2 >> 2) * -0x55555555));
  }
  return;
}


