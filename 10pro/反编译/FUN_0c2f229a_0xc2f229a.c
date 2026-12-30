// FUN_0c2f229a @ 0xc2f229a  (thumb)

void FUN_0c2f229a(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *(undefined1 *)(param_1 + 0xec) = param_4;
  FUN_0c21ce98(param_1 + 0xe0,0);
  piVar3 = (int *)(*(int **)(param_1 + 0xfc))[1];
  piVar2 = *(int **)(param_1 + 0xfc);
  while( true ) {
    piVar1 = piVar3;
    if (piVar2 == (int *)(param_1 + 0xf8)) {
      iVar4 = FUN_0c21ccb0();
      if (iVar4 == *(int *)(param_1 + 0xb4)) {
        FUN_0c21ced0(param_1 + 0xd4);
        iVar4 = FUN_0c3042a4(7);
      }
      else {
        iVar4 = FUN_0c3042a4(7);
      }
      if (iVar4 == 0) {
        return;
      }
      FUN_0c130d20(7,0x2cb534b0);
      return;
    }
    iVar4 = (*(code *)piVar2[2])(0);
    iVar5 = *piVar2;
    *(int *)piVar2[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar2[1];
    aod_alarm_cb(piVar2);
    if (iVar4 != 0) break;
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  iVar5 = FUN_0c3042a4(3);
  if (iVar5 != 0) {
    FUN_0c130d20(3,0x2cb53480,0x2ccfea44,iVar4);
  }
  *(undefined1 *)(param_1 + 0xec) = 0;
  FUN_0c21b874(param_1 + 0x44);
  FUN_0c21e6b4(*(undefined4 *)(param_1 + 0x40));
  iVar4 = FUN_0c3042a4(7);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c130d20(7,0x2cb53414);
  return;
}


