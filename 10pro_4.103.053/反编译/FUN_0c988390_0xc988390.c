// FUN_0c988390 @ 0xc988390  (thumb)

int FUN_0c988390(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *param_2 + 4;
  if (iVar3 == 0) {
    return 0;
  }
  while( true ) {
    while( true ) {
      iVar1 = FUN_0ca5cf98(*(undefined4 *)(param_1 + 0x98),param_2,iVar3,0);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 < 0) break;
      iVar3 = iVar3 - iVar1;
      param_2 = (int *)((int)param_2 + iVar1);
      if (iVar3 == 0) {
        return iVar1;
      }
    }
    piVar2 = (int *)FUN_0ca40254();
    if ((*piVar2 != 4) && (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb)) break;
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 == 0xb) {
      uStack_30 = *(undefined4 *)(param_1 + 0x98);
      uStack_2c = 4;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca28754(&uStack_30,1,0xffffffff);
    }
  }
  return iVar1;
}


