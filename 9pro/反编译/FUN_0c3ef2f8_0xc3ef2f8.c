// FUN_0c3ef2f8 @ 0xc3ef2f8  (thumb)

void FUN_0c3ef2f8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = param_1 + 4;
  do {
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    uVar4 = *param_2;
    param_2 = param_2 + 1;
    iVar1 = FUN_0c3ef2ac(uVar3,uVar4);
    if (param_1 == puVar2) {
      return;
    }
  } while (iVar1 != 0);
  return;
}


