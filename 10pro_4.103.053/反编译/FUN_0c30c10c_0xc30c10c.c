// FUN_0c30c10c @ 0xc30c10c  (thumb)

undefined4 FUN_0c30c10c(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)param_1[6];
  puVar4 = (undefined1 *)*puVar6;
  iVar3 = puVar6[1];
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar6[3])();
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = (undefined1 *)*puVar6;
    iVar3 = puVar6[1];
  }
  uVar1 = *puVar4;
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar6[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = (undefined1 *)*puVar6;
    iVar3 = puVar6[1];
  }
  else {
    puVar4 = puVar4 + 1;
  }
  uVar2 = *puVar4;
  *(undefined4 *)(*param_1 + 0x14) = 0x5b;
  *(int *)(*param_1 + 0x18) = param_1[0x68];
  iVar5 = CONCAT11(uVar1,uVar2) - 2;
  *(int *)(*param_1 + 0x1c) = iVar5;
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar6 = puVar4 + 1;
  puVar6[1] = iVar3 + -1;
  if (0 < iVar5) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar5);
  }
  return 1;
}


