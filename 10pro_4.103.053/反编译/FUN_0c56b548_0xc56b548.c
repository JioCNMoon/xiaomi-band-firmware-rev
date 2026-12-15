// FUN_0c56b548 @ 0xc56b548  (thumb)

void FUN_0c56b548(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [44];
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_0c5613e4();
    FUN_0c561020(param_1 + 0xf4,*(undefined4 *)(param_1 + 0xe8));
    param_1[0xe8] = '\0';
    param_1[0xe9] = '\0';
    param_1[0xea] = '\0';
    param_1[0xeb] = '\0';
  }
  if (*param_1 == '\0') {
    uVar1 = 4;
    uVar3 = 0x2cc31658;
LAB_0c56b604:
    uStack_4 = 0x2cc3162c;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(uVar1,0,uVar3,apuStack_24);
    }
    return;
  }
  if ((param_1[0xa8] == '\0') ||
     (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0xbc) ||
      *(int *)(param_1 + 8) != *(int *)(param_1 + 0xb8))) {
    FUN_0ca4ef40(6,0,0x2cc31670,0x2cc3162c);
    if (*param_1 != '\0') {
      auStack_58[0] = 0;
      func_0x0c596e18(auStack_50,0,0x38);
      if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1 + 8,auStack_58,0);
        return;
      }
      goto LAB_0c56b61a;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc31684,0x2cc3162c);
    if (*param_1 != '\0') {
      if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c56b5fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1 + 8,param_1 + 0xa8,0);
        return;
      }
      uVar1 = 3;
      uVar3 = 0x2cc316d8;
      goto LAB_0c56b604;
    }
  }
  FUN_0ca3dfe4(0x2cc31698,0x6b,0);
LAB_0c56b61a:
  FUN_0ca4ef40(3,0,0x2cc316d8,0x2cc3162c);
  return;
}


