// FUN_0c300614 @ 0xc300614  (thumb)

void FUN_0c300614(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_0c3042a4(7);
  if (iVar4 != 0) {
    iVar5 = 0;
    for (iVar4 = *(int *)(param_1 + 0x20); param_1 + 0x1c != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar5 = iVar5 + 1;
    }
    FUN_0c130d20(7,0x2cb5671c,iVar5,*(undefined4 *)(param_1 + 100),param_4);
  }
  piVar3 = (int *)(*(int **)(param_1 + 0x20))[1];
  piVar2 = *(int **)(param_1 + 0x20);
  while( true ) {
    piVar1 = piVar3;
    if (piVar2 == (int *)(param_1 + 0x1c)) {
      return;
    }
    *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)*(ushort *)(piVar2 + 3);
    iVar4 = FUN_0c2e9bfc(*(undefined4 *)(param_1 + 0xc),piVar2[2],(short)piVar2[3],&UNK_0c3c0e91);
    if (iVar4 != 0) break;
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    aod_alarm_cb(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  iVar4 = FUN_0c3042a4(3);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb56758,*(undefined2 *)(param_1 + 0x2e));
  return;
}


