// FUN_0c871b7c @ 0xc871b7c  (thumb)

void FUN_0c871b7c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc1300,0x2cc4b99c,0x2cdf9f18);
  }
  else {
    puVar3 = (undefined4 *)param_1[7];
    uVar1 = *param_1;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccc1324,0x2cc4b99c,0x2cdf9f18);
    }
    else {
      iVar2 = puVar3[4];
      puVar3[4] = iVar2 + 1;
      if ((int)puVar3[3] <= iVar2 + 1) {
        if (puVar3[1] != 0) {
          FUN_0c870804(uVar1,puVar3);
        }
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(param_1);
        }
        (*(code *)0x1c066089)(puVar3);
        return;
      }
    }
  }
  return;
}


