// FUN_0c114550 @ 0xc114550  (thumb)

int * FUN_0c114550(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x15c);
  if (iVar6 == 0) {
    FUN_0c114418(0x2cb27504,0x125);
    return (int *)0x0;
  }
  piVar5 = *(int **)(iVar6 + 0x14);
  piVar4 = piVar5;
  if (piVar5 == (int *)(iVar6 + 0x14)) {
    iVar2 = get_softbus_features(16000);
    puVar1 = (undefined4 *)get_softbus_features(8);
    if ((iVar2 == 0) || (puVar1 == (undefined4 *)0x0)) {
      mock_device_basic_info(iVar2);
      mock_device_basic_info(puVar1);
      if (iRam200c8568 << 0x1d < 0) {
        FUN_0c130d20(6,0x2cb275a8);
      }
    }
    else {
      piVar4 = (int *)(iVar2 + 0x20);
      do {
        iVar3 = *(int *)(iVar6 + 0x14);
        *(int **)(iVar6 + 0x14) = piVar4;
        *piVar4 = iVar3;
        piVar4[1] = (int)piVar5;
        *(int **)(iVar3 + 4) = piVar4;
        piVar4 = piVar4 + 0x28;
      } while (piVar4 != (int *)(iVar2 + 0x3ea0));
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 100;
      *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 100;
      puVar1[1] = iVar2;
      *puVar1 = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 **)(iVar6 + 0x20) = puVar1;
    }
    piVar4 = *(int **)(iVar6 + 0x14);
    if (piVar5 == piVar4) {
      return (int *)0x0;
    }
  }
  piVar5 = (int *)piVar4[1];
  iVar2 = *piVar4;
  *(int **)(iVar2 + 4) = piVar5;
  *piVar5 = iVar2;
  *piVar4 = (int)piVar4;
  piVar4[1] = (int)piVar4;
  *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + -1;
  return piVar4 + -8;
}


