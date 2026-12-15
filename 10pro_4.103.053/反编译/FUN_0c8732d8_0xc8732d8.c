// FUN_0c8732d8 @ 0xc8732d8  (thumb)

void FUN_0c8732d8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  puVar3 = (undefined4 *)param_1[7];
  if ((iVar1 == 0) || (puVar3 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc13b4,0x2cc4b99c,0x2cdf9fbc);
  }
  else {
    iVar2 = puVar3[4];
    puVar3[4] = iVar2 + 1;
    if ((int)puVar3[3] <= iVar2 + 1) {
      if (puVar3[1] != 0) {
        FUN_0c870804(iVar1,puVar3);
      }
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(param_1);
      }
      (*(code *)0x1c066089)(puVar3);
      return;
    }
  }
  return;
}


