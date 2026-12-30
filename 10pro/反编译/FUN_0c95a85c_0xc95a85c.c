// FUN_0c95a85c @ 0xc95a85c  (thumb)

undefined4 FUN_0c95a85c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)param_1[0x9a];
  puVar7 = (undefined4 *)param_1[0x9b];
  if (param_2 == 0) {
    if (puVar7 != puVar4) {
      do {
        (**(code **)(*param_1 + 0x18))(param_1,*puVar4);
        puVar4 = (undefined4 *)param_1[0x9a];
      } while (puVar4 != (undefined4 *)param_1[0x9b]);
    }
  }
  else {
    iVar2 = 0;
    iVar8 = param_1[0x9c];
    param_1[0x9a] = 0;
    param_1[0x9b] = 0;
    param_1[0x9c] = 0;
    puVar5 = puVar4;
    if (puVar7 != puVar4) {
      do {
        puVar6 = puVar5 + 1;
        piVar3 = (int *)*puVar5;
        (**(code **)(*piVar3 + 0xd0))(piVar3,0);
        iVar2 = piVar3[5];
        uVar1 = FUN_0c8cdfd0(param_1);
        func_0x0ca00748(iVar2,uVar1);
        (**(code **)(*piVar3 + 0x20))(piVar3,1);
        puVar5 = puVar6;
      } while (puVar6 != puVar7);
      iVar2 = param_1[0x9a];
    }
    param_1[0x9b] = iVar2;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c688864(puVar4,iVar8 - (int)puVar4);
    }
  }
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0ca1a80d) {
    FUN_0c8c903c();
    if (param_1[5] != 0) {
      if (param_1[0x98] != 0) {
        func_0x0ca00990();
        param_1[0x98] = 0;
      }
      if (param_1[0x99] != 0) {
        func_0x0ca00990();
        param_1[0x99] = 0;
      }
      func_0x0ca008e8(param_1[5]);
      param_1[5] = 0;
      param_1[0x97] = 0;
      func_0x0ca00818(param_1 + 0xb5);
      func_0x0ca00818(param_1 + 0xb8);
    }
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*param_1 + 4) != (code *)&UNK_0ca109a9) {
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  FUN_0c950910();
  FUN_0c688864(param_1,0x338);
  return 0;
}


