// FUN_0c56b898 @ 0xc56b898  (thumb)

void FUN_0c56b898(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_58 [8];
  undefined1 auStack_50 [44];
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (param_1[0xa8] == '\0') {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(param_1 + 0xb0) = *param_2;
    *(undefined4 *)(param_1 + 0xb4) = uVar3;
    *(undefined4 *)(param_1 + 0xb8) = uVar4;
    *(undefined4 *)(param_1 + 0xbc) = uVar5;
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    *(undefined4 *)(param_1 + 0xc0) = param_2[4];
    *(undefined4 *)(param_1 + 0xc4) = uVar3;
    *(undefined4 *)(param_1 + 200) = uVar4;
    *(undefined4 *)(param_1 + 0xcc) = uVar5;
    uVar3 = param_2[9];
    uVar4 = param_2[10];
    uVar5 = param_2[0xb];
    *(undefined4 *)(param_1 + 0xd0) = param_2[8];
    *(undefined4 *)(param_1 + 0xd4) = uVar3;
    *(undefined4 *)(param_1 + 0xd8) = uVar4;
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    uVar3 = param_2[0xd];
    *(undefined4 *)(param_1 + 0xe0) = param_2[0xc];
    *(undefined4 *)(param_1 + 0xe4) = uVar3;
    cVar1 = *param_1;
    param_1[0xa8] = '\x01';
  }
  else {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(param_1 + 0xb0) = *param_2;
    *(undefined4 *)(param_1 + 0xb4) = uVar3;
    *(undefined4 *)(param_1 + 0xb8) = uVar4;
    *(undefined4 *)(param_1 + 0xbc) = uVar5;
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    *(undefined4 *)(param_1 + 0xc0) = param_2[4];
    *(undefined4 *)(param_1 + 0xc4) = uVar3;
    *(undefined4 *)(param_1 + 200) = uVar4;
    *(undefined4 *)(param_1 + 0xcc) = uVar5;
    uVar3 = param_2[9];
    uVar4 = param_2[10];
    uVar5 = param_2[0xb];
    *(undefined4 *)(param_1 + 0xd0) = param_2[8];
    *(undefined4 *)(param_1 + 0xd4) = uVar3;
    *(undefined4 *)(param_1 + 0xd8) = uVar4;
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    uVar3 = param_2[0xd];
    *(undefined4 *)(param_1 + 0xe0) = param_2[0xc];
    *(undefined4 *)(param_1 + 0xe4) = uVar3;
    cVar1 = *param_1;
  }
  if (cVar1 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0xbc) ||
      *(int *)(param_1 + 8) != *(int *)(param_1 + 0xb8)) {
    FUN_0ca4ef40(4,0,0x2cc31714,0x2cc3162c,*(int *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc));
    if (param_1[0xa8] == '\0') {
      return;
    }
    param_1[0xa8] = '\0';
    return;
  }
  if (param_1[0x10] != param_1[0xc0]) {
    FUN_0ca4ef40(6,0,0x2cc31730,0x2cc3162c,param_1[0x10],param_1[0xc0]);
    return;
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    FUN_0ca4ef40(4,0,0x2cc3175c,0x2cc3162c);
  }
  else {
    FUN_0c5613e4();
    FUN_0c561020(param_1 + 0xf4,*(undefined4 *)(param_1 + 0xe8));
    param_1[0xe8] = '\0';
    param_1[0xe9] = '\0';
    param_1[0xea] = '\0';
    param_1[0xeb] = '\0';
    FUN_0ca4ef40(6,0,0x2cc3174c,0x2cc3162c);
  }
  if (param_1[0xa8] != '\0') {
    acStack_58[0] = param_1[0xb0];
    if (acStack_58[0] == '\0') {
      param_1[0xa8] = '\0';
      if (*param_1 != '\0') {
        func_0x0c596e18(auStack_50,0,0x38);
        if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
          (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1 + 8,acStack_58,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc316d8,0x2cc3162c);
        return;
      }
    }
    else if (*param_1 != '\0') {
      if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c56b9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1 + 8,param_1 + 0xa8,0);
        return;
      }
      goto code_r0x0ca4ef40;
    }
  }
  FUN_0ca3dfe4(0x2cc31698,0x6b,0);
code_r0x0ca4ef40:
  uStack_4 = 0x2cc3162c;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc316d8,apuStack_24);
  }
  return;
}


