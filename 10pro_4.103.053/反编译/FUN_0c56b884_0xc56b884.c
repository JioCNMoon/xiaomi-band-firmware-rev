// FUN_0c56b884 @ 0xc56b884  (thumb)

void FUN_0c56b884(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char acStack_68 [8];
  undefined1 auStack_60 [44];
  undefined4 *apuStack_34 [3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  pcVar2 = (char *)(param_4 >> 0x1b);
  if (pcVar2[0xa8] == '\0') {
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(pcVar2 + 0xb0) = *param_2;
    *(undefined4 *)(pcVar2 + 0xb4) = uVar4;
    *(undefined4 *)(pcVar2 + 0xb8) = uVar5;
    *(undefined4 *)(pcVar2 + 0xbc) = uVar6;
    uVar4 = param_2[5];
    uVar5 = param_2[6];
    uVar6 = param_2[7];
    *(undefined4 *)(pcVar2 + 0xc0) = param_2[4];
    *(undefined4 *)(pcVar2 + 0xc4) = uVar4;
    *(undefined4 *)(pcVar2 + 200) = uVar5;
    *(undefined4 *)(pcVar2 + 0xcc) = uVar6;
    uVar4 = param_2[9];
    uVar5 = param_2[10];
    uVar6 = param_2[0xb];
    *(undefined4 *)(pcVar2 + 0xd0) = param_2[8];
    *(undefined4 *)(pcVar2 + 0xd4) = uVar4;
    *(undefined4 *)(pcVar2 + 0xd8) = uVar5;
    *(undefined4 *)(pcVar2 + 0xdc) = uVar6;
    uVar4 = param_2[0xd];
    *(undefined4 *)(pcVar2 + 0xe0) = param_2[0xc];
    *(undefined4 *)(pcVar2 + 0xe4) = uVar4;
    cVar1 = *pcVar2;
    pcVar2[0xa8] = '\x01';
  }
  else {
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(pcVar2 + 0xb0) = *param_2;
    *(undefined4 *)(pcVar2 + 0xb4) = uVar4;
    *(undefined4 *)(pcVar2 + 0xb8) = uVar5;
    *(undefined4 *)(pcVar2 + 0xbc) = uVar6;
    uVar4 = param_2[5];
    uVar5 = param_2[6];
    uVar6 = param_2[7];
    *(undefined4 *)(pcVar2 + 0xc0) = param_2[4];
    *(undefined4 *)(pcVar2 + 0xc4) = uVar4;
    *(undefined4 *)(pcVar2 + 200) = uVar5;
    *(undefined4 *)(pcVar2 + 0xcc) = uVar6;
    uVar4 = param_2[9];
    uVar5 = param_2[10];
    uVar6 = param_2[0xb];
    *(undefined4 *)(pcVar2 + 0xd0) = param_2[8];
    *(undefined4 *)(pcVar2 + 0xd4) = uVar4;
    *(undefined4 *)(pcVar2 + 0xd8) = uVar5;
    *(undefined4 *)(pcVar2 + 0xdc) = uVar6;
    uVar4 = param_2[0xd];
    *(undefined4 *)(pcVar2 + 0xe0) = param_2[0xc];
    *(undefined4 *)(pcVar2 + 0xe4) = uVar4;
    cVar1 = *pcVar2;
  }
  if (cVar1 == '\0') {
    return;
  }
  uStack_10 = param_1;
  iStack_c = param_4;
  if (*(int *)(pcVar2 + 0xc) != *(int *)(pcVar2 + 0xbc) ||
      *(int *)(pcVar2 + 8) != *(int *)(pcVar2 + 0xb8)) {
    FUN_0ca4ef40(4,0,0x2cc31714,0x2cc3162c,*(int *)(pcVar2 + 0xb8),*(int *)(pcVar2 + 0xbc));
    if (pcVar2[0xa8] == '\0') {
      return;
    }
    pcVar2[0xa8] = '\0';
    return;
  }
  if (pcVar2[0x10] != pcVar2[0xc0]) {
    FUN_0ca4ef40(6,0,0x2cc31730,0x2cc3162c,pcVar2[0x10],pcVar2[0xc0]);
    return;
  }
  if (*(int *)(pcVar2 + 0xe8) == 0) {
    FUN_0ca4ef40(4,0,0x2cc3175c,0x2cc3162c);
  }
  else {
    FUN_0c5613e4();
    FUN_0c561020(pcVar2 + 0xf4,*(undefined4 *)(pcVar2 + 0xe8));
    pcVar2[0xe8] = '\0';
    pcVar2[0xe9] = '\0';
    pcVar2[0xea] = '\0';
    pcVar2[0xeb] = '\0';
    FUN_0ca4ef40(6,0,0x2cc3174c,0x2cc3162c);
  }
  if (pcVar2[0xa8] != '\0') {
    acStack_68[0] = pcVar2[0xb0];
    if (acStack_68[0] == '\0') {
      pcVar2[0xa8] = '\0';
      if (*pcVar2 != '\0') {
        func_0x0c596e18(auStack_60,0,0x38);
        if (*(code **)(pcVar2 + 0xf0) != (code *)0x0) {
          (**(code **)(pcVar2 + 0xf0))(*(undefined4 *)(pcVar2 + 0xec),pcVar2 + 8,acStack_68,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc316d8,0x2cc3162c);
        return;
      }
    }
    else if (*pcVar2 != '\0') {
      if (*(code **)(pcVar2 + 0xf0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c56b9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(pcVar2 + 0xf0))(*(undefined4 *)(pcVar2 + 0xec),pcVar2 + 8,pcVar2 + 0xa8,0);
        return;
      }
      goto LAB_0c56b9f6;
    }
  }
  FUN_0ca3dfe4(0x2cc31698,0x6b,0);
LAB_0c56b9f6:
  uStack_14 = 0x2cc3162c;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_34[0] = &uStack_14;
    FUN_0c9fbb04(3,0,0x2cc316d8,apuStack_34);
  }
  return;
}


