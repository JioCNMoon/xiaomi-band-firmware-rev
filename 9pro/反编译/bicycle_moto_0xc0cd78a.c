// bicycle_moto @ 0xc0cd78a  (thumb)

undefined4 bicycle_moto(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  
  puVar5 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar5;
  iVar4 = puVar5[1];
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar5[3])();
    if (iVar4 != 0) {
      puVar6 = (undefined1 *)*puVar5;
      iVar4 = puVar5[1];
      goto LAB_0c0cd7aa;
    }
LAB_0c0cd7a0:
    uVar3 = 0;
  }
  else {
LAB_0c0cd7aa:
    uVar1 = *puVar6;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar5[3])(param_1);
      if (iVar4 == 0) goto LAB_0c0cd7a0;
      puVar6 = (undefined1 *)*puVar5;
      iVar4 = puVar5[1];
    }
    else {
      puVar6 = puVar6 + 1;
    }
    uVar2 = *puVar6;
    *(undefined4 *)(*param_1 + 0x14) = 0x5b;
    *(int *)(*param_1 + 0x18) = param_1[0x68];
    iVar7 = CONCAT11(uVar1,uVar2) - 2;
    *(int *)(*param_1 + 0x1c) = iVar7;
    (**(code **)(*param_1 + 4))(param_1,1);
    *puVar5 = puVar6 + 1;
    puVar5[1] = iVar4 + -1;
    if (0 < iVar7) {
      (**(code **)(param_1[6] + 0x10))(param_1,iVar7);
    }
    uVar3 = 1;
  }
  return uVar3;
}


