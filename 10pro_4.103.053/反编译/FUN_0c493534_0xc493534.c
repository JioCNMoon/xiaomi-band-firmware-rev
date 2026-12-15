// FUN_0c493534 @ 0xc493534  (thumb)

undefined4 FUN_0c493534(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)param_1[0x2b];
  puVar6 = (undefined4 *)param_1[0x2c];
  if (param_2 == 0) {
    if (puVar3 != puVar6) {
      do {
        (**(code **)(*param_1 + 0x18))(param_1,*puVar3);
        puVar3 = (undefined4 *)param_1[0x2b];
      } while (puVar3 != (undefined4 *)param_1[0x2c]);
    }
  }
  else {
    if (puVar3 != puVar6) {
      do {
        puVar4 = puVar3 + 1;
        piVar5 = (int *)*puVar3;
        (**(code **)(*piVar5 + 0xd4))(piVar5,0);
        iVar1 = piVar5[2];
        uVar2 = FUN_0c43c91c(param_1);
        func_0x0c5963f0(iVar1,uVar2);
        (**(code **)(*piVar5 + 0x20))(piVar5,1);
        puVar3 = puVar4;
      } while (puVar4 != puVar6);
      puVar6 = (undefined4 *)param_1[0x2b];
    }
    param_1[0x2c] = (int)puVar6;
  }
  if (*(code **)(*param_1 + 0x48) == (code *)0xc4934f9) {
    FUN_0c436554();
    puVar6 = (undefined4 *)param_1[0x2c];
    puVar3 = (undefined4 *)param_1[0x2b];
    if ((undefined4 *)param_1[0x2b] != puVar6) {
      do {
        puVar4 = puVar3 + 1;
        (**(code **)(*(int *)*puVar3 + 0x20))((int *)*puVar3,1);
        puVar3 = puVar4;
      } while (puVar6 != puVar4);
      puVar6 = (undefined4 *)param_1[0x2b];
    }
    param_1[0x2c] = (int)puVar6;
    if (param_1[2] != 0) {
      func_0x0c597748();
      param_1[2] = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*param_1 + 4) == (code *)0xc4920f5) {
    iVar1 = param_1[0x2b];
    *param_1 = 0x2cdb0930;
    if (iVar1 != 0) {
      param_1[0x2c] = iVar1;
      FUN_0c9c1eac(iVar1,param_1[0x2d] - iVar1,0xc4920f5,0x2cdb0930,param_4);
    }
    FUN_0c447cf0(param_1);
    FUN_0c9c1eac(param_1,0xb8);
    return 0;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


