// FUN_0c9aa084 @ 0xc9aa084  (thumb)

void FUN_0c9aa084(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  
  iVar2 = (**(code **)(iRam200eb658 + 0x38))();
  puVar4 = (ushort *)param_1[0xc];
  if (iVar2 == 0) {
    if (puVar4 == (ushort *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar4;
      if (uVar5 != 0) {
        iVar2 = 0;
        do {
          (*pcRam200eb694)(*(undefined4 *)(puVar4 + (iVar2 + 2) * 2));
          puVar4 = (ushort *)param_1[0xc];
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*puVar4);
        uVar5 = (ushort)iVar2;
      }
      FUN_0c9fe03c(*(undefined4 *)(puVar4 + 2));
      aod_alarm_cb(param_1[0xc]);
      param_1[0xc] = 0;
    }
    puVar4 = (ushort *)param_1[0xd];
    if (puVar4 != (ushort *)0x0) {
      puVar1 = puVar4 + 2;
      puVar4 = (ushort *)(uint)*puVar4;
      FUN_0c9fe03c(*(undefined4 *)puVar1);
      aod_alarm_cb(param_1[0xd]);
      param_1[0xd] = 0;
    }
    sRam200eb64c = sRam200eb64c - uVar5;
    sRam200eb64e = sRam200eb64e - (short)puVar4;
  }
  else {
    if (puVar4 == (ushort *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar4;
      if (uVar5 != 0) {
        iVar2 = 0;
        do {
          (*pcRam200eb694)(*(undefined4 *)(puVar4 + (iVar2 + 2) * 2));
          puVar4 = (ushort *)param_1[0xc];
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*puVar4);
        uVar5 = (ushort)iVar2;
      }
    }
    puVar4 = (ushort *)param_1[0xd];
    if (puVar4 != (ushort *)0x0) {
      puVar4 = (ushort *)(uint)*puVar4;
    }
    sRam200eb64c = sRam200eb64c - uVar5;
    sRam200eb64e = sRam200eb64e - (short)puVar4;
  }
  if (sRam200eb648 != 0) {
    sRam200eb648 = sRam200eb648 + -1;
  }
  iVar2 = *param_1;
  *(int *)param_1[1] = iVar2;
  *(int *)(iVar2 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c9fe17c(uRam200eb650,param_1[2]);
  (**(code **)(iRam200eb658 + 0x2c))(param_1,4);
  iVar2 = (**(code **)(iRam200eb658 + 0x38))(param_1);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2ccabe68,0x2cc0da5c,0x2cdbb028);
    iVar2 = iRam200eb644;
    iVar3 = *(int *)(iRam200eb644 + 4);
    *param_1 = iRam200eb644;
    param_1[1] = iVar3;
    **(undefined4 **)(iVar2 + 4) = param_1;
    *(int **)(iVar2 + 4) = param_1;
    sRam200eb64a = sRam200eb64a + 1;
    FUN_0c9fe090(uRam200eb654,param_1[2],param_1);
    FUN_0c981584(0x1d,param_1[2],0);
    return;
  }
  aod_alarm_cb(param_1);
  return;
}


