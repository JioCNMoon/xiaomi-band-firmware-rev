// FUN_0c8731b8 @ 0xc8731b8  (thumb)

void FUN_0c8731b8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  puVar2 = (undefined4 *)param_1[7];
  if ((iVar3 == 0) || (puVar2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc13b4,0x2cc4b99c,0x2cdf9fbc);
  }
  else {
    iVar1 = puVar2[4];
    puVar2[4] = iVar1 + 1;
    if ((int)puVar2[3] <= iVar1 + 1) {
      if (puVar2[1] != 0) {
        FUN_0c870804(iVar3,puVar2);
      }
      func_0x0c5964b8(iVar3,1);
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(param_1);
      }
      (*(code *)0x1c066089)(puVar2);
      return;
    }
  }
  return;
}


