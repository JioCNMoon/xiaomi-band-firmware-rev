// FUN_0c7efa04 @ 0xc7efa04  (thumb)

void FUN_0c7efa04(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c85a878();
  puVar2 = (undefined4 *)param_1[4];
  puVar4 = (undefined4 *)param_1[5];
  while (puVar3 = puVar2, puVar4 != puVar2) {
    while( true ) {
      puVar2 = puVar3 + 1;
      piVar1 = (int *)*puVar3;
      (**(code **)(*piVar1 + 0x10))(piVar1);
      if ((param_1[0xb] & 0xf00U) == 0x100) break;
      (**(code **)(*piVar1 + 0x1c))(piVar1);
      puVar3 = puVar2;
      if (puVar4 == puVar2) goto LAB_0c7efa3c;
    }
  }
LAB_0c7efa3c:
  (**(code **)(*param_1 + 0x1c))(param_1);
  return;
}


