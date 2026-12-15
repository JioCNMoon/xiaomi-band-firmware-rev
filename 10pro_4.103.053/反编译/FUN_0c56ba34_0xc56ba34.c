// FUN_0c56ba34 @ 0xc56ba34  (thumb)

char FUN_0c56ba34(char *param_1)

{
  char cVar1;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [56];
  
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_0c5613e4();
    FUN_0c561020(param_1 + 0xf4,*(undefined4 *)(param_1 + 0xe8));
    param_1[0xe8] = '\0';
    param_1[0xe9] = '\0';
    param_1[0xea] = '\0';
    param_1[0xeb] = '\0';
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return '\0';
  }
  if ((param_1[0xa8] == '\0') ||
     (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0xbc) ||
      *(int *)(param_1 + 8) != *(int *)(param_1 + 0xb8))) {
    FUN_0ca4ef40(6,0,0x2cc31790,0x2cc3162c);
    if (*param_1 != '\0') {
      auStack_58[0] = 0;
      func_0x0c596e18(auStack_50,0,0x38);
      if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1 + 8,auStack_58,1);
        return cVar1;
      }
      goto LAB_0c56baee;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc317a4,0x2cc3162c,param_1[0x10],param_1[0xc0]);
    if (*param_1 != '\0') {
      if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1 + 8,param_1 + 0xa8,1);
        return cVar1;
      }
      goto LAB_0c56baee;
    }
  }
  FUN_0ca3dfe4(0x2cc31698,0x6b,0);
LAB_0c56baee:
  FUN_0ca4ef40(3,0,0x2cc316d8,0x2cc3162c);
  return cVar1;
}


