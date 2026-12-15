// FUN_0c286298 @ 0xc286298  (thumb)

void FUN_0c286298(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar3 = *param_1;
  if (param_2 == 0) {
    FUN_0ca4ef40(6,0,0x2cbe6820,0x2e3);
    *(undefined1 *)(iVar3 + 0xe0) = 2;
    piVar1 = (int *)FUN_0ca58054(0x38);
    if (piVar1 != (int *)0x0) {
      piVar1[0xc] = 0xc285da5;
      piVar1[0xd] = iVar3;
      *piVar1 = iVar3 + 8;
      *(int **)(iVar3 + 8) = piVar1;
      FUN_0c27b974(iVar3 + 8,0xc2860ad,0xc285ff9);
    }
    param_1[3] = (int)piVar1;
    iVar2 = *(int *)(iVar3 + 0xf0);
    if (*(int *)(iVar2 + 4) != 0) {
      uStack_28 = 8;
      uStack_24 = 0;
      uStack_20 = 0;
      auStack_34[0] = 1;
      puStack_1c = auStack_34;
      uStack_2c = 2;
      (**(code **)(iVar2 + 4))(iVar2,0,&uStack_2c,iVar3 + 0xa0);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0xe0) = 3;
  }
  return;
}


