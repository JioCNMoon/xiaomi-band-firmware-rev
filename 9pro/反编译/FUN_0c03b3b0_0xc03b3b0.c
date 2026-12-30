// FUN_0c03b3b0 @ 0xc03b3b0  (thumb)

void FUN_0c03b3b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (((param_1 != 0) && (-1 < param_2)) && (param_2 < *(int *)(param_1 + 0x4c))) goto LAB_0c03b3ce;
  uVar1 = 0x40;
  while( true ) {
    uVar4 = FUN_0c064b8a(0x2c5d8d0f,uVar1,0);
LAB_0c03b3ce:
    sport_train_system((int)uVar4,
                       *(undefined4 *)
                        (*(int *)((int)uVar4 + 0x48) + (int)((ulonglong)uVar4 >> 0x20) * 4));
    iVar2 = *(int *)(param_1 + 0x48);
    iVar3 = *(int *)(param_1 + 0x4c) + -1;
    *(int *)(param_1 + 0x4c) = iVar3;
    if (iVar3 == param_2) {
      *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + param_2 * 4) = *(undefined4 *)(iVar2 + iVar3 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x4c) * 4) = 0;
    }
    param_2 = *(int *)(param_1 + 0x4c);
    if (param_2 == 0) break;
    iVar2 = FUN_0c03b33c(param_1,*(undefined4 *)(param_1 + 0x48),(param_2 + 1) * 4);
    *(int *)(param_1 + 0x48) = iVar2;
    if (iVar2 != 0) {
      return;
    }
    uVar1 = 0x61;
  }
  sport_train_system(param_1);
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


