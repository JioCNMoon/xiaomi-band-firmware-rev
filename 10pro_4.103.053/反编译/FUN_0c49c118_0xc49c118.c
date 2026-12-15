// FUN_0c49c118 @ 0xc49c118  (thumb)

undefined4 FUN_0c49c118(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)param_1[0x2f];
  puVar7 = (undefined4 *)param_1[0x30];
  if (param_2 == 0) {
    if (puVar7 != puVar4) {
      do {
        (**(code **)(*param_1 + 0x18))(param_1,*puVar4);
        puVar4 = (undefined4 *)param_1[0x2f];
      } while (puVar4 != (undefined4 *)param_1[0x30]);
    }
  }
  else {
    iVar2 = 0;
    iVar8 = param_1[0x31];
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    puVar5 = puVar4;
    if (puVar7 != puVar4) {
      do {
        puVar6 = puVar5 + 1;
        piVar3 = (int *)*puVar5;
        (**(code **)(*piVar3 + 0xd4))(piVar3,0);
        iVar2 = piVar3[2];
        uVar1 = FUN_0c43c91c(param_1);
        func_0x0c5963f0(iVar2,uVar1);
        (**(code **)(*piVar3 + 0x20))(piVar3,1);
        puVar5 = puVar6;
      } while (puVar6 != puVar7);
      iVar2 = param_1[0x2f];
    }
    param_1[0x30] = iVar2;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar4,iVar8 - (int)puVar4);
    }
  }
  if (*(code **)(*param_1 + 0x48) == (code *)0xc49c0c9) {
    FUN_0c436554();
    if (param_1[2] != 0) {
      if (param_1[0x2c] != 0) {
        func_0x0c596ec8();
        param_1[0x2c] = 0;
      }
      if (param_1[0x2d] != 0) {
        func_0x0c596ec8();
        param_1[0x2d] = 0;
      }
      func_0x0c597748(param_1[2]);
      param_1[2] = 0;
      param_1[0x2b] = 0;
      func_0x0c596dd8(param_1 + 0x4a);
      func_0x0c596dd8(param_1 + 0x4d);
    }
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*param_1 + 4) != (code *)0xc493e51) {
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  FUN_0c493db8();
  FUN_0c9c1eac(param_1,0x188);
  return 0;
}


