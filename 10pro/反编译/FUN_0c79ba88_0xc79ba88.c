// FUN_0c79ba88 @ 0xc79ba88  (thumb)

void FUN_0c79ba88(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[0xb];
  if (iVar2 != param_1[0xc]) {
    uVar3 = 0;
    do {
      *(undefined2 *)(iVar2 + uVar3 * 0xc) = param_2;
      iVar2 = iVar2 + uVar3 * 0xc;
      *(int *)(iVar2 + 8) = param_1[7];
      if (*(code **)(*param_1 + 0x60) == (code *)&UNK_0c85b76d) {
        iVar1 = param_1[9];
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
      }
      heartrate_event_track_page_exit(iVar1,iVar2,param_3);
      iVar2 = param_1[0xb];
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((param_1[0xc] - iVar2 >> 2) * -0x55555555));
  }
  return;
}


