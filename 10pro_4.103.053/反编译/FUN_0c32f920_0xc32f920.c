// FUN_0c32f920 @ 0xc32f920  (thumb)

undefined4 FUN_0c32f920(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  
  if (param_1[0x81] == 0) {
    piVar4 = (int *)param_1[0x7e];
    if (piVar4 != (int *)0x0) goto LAB_0c32f944;
    return 0xfffffffa;
  }
  (**(code **)(param_1[0x80] + 0x10))();
  piVar2 = (int *)param_1[0x7e];
  do {
    piVar4 = piVar2;
    if (piVar4 == (int *)0x0) {
      uVar6 = 0xfffffffa;
      goto LAB_0c32f990;
    }
LAB_0c32f944:
    piVar2 = (int *)piVar4[0x10];
  } while (((((piVar4[5] & 0x202U) != 0) || (piVar4[6] != 0)) || (*piVar4 == 0)) ||
          ((piVar4[5] & 0x100U) != 0));
  iVar1 = piVar4[0xf];
  if (piVar4[1] == 0) {
    if (piVar2 == (int *)0x0) {
      param_1[0x7d] = iVar1;
    }
    else {
      piVar2[0xf] = iVar1;
    }
    if (piVar4[0xf] == 0) {
      param_1[0x7e] = piVar4[0x10];
    }
    else {
      *(int *)(piVar4[0xf] + 0x40) = piVar4[0x10];
    }
    iVar1 = piVar4[0xb];
    piVar4[0xf] = 0;
    piVar4[0x10] = 0;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x30) = piVar4[0xc];
      iVar1 = piVar4[0xb];
    }
    if (piVar4[0xc] == 0) {
      *(int *)(param_1[0x78] + (param_1[0x79] - 1 & piVar4[2]) * 4) = iVar1;
    }
    else {
      *(int *)(piVar4[0xc] + 0x2c) = iVar1;
    }
    piVar2 = (int *)param_1[0x74];
    bVar7 = piVar4 == piVar2;
    if (bVar7) {
      piVar2 = (int *)piVar4[7];
    }
    if (bVar7) {
      param_1[0x74] = piVar2;
    }
    if (piVar4[8] != 0) {
      *(int *)(piVar4[8] + 0x1c) = piVar4[7];
    }
    if (piVar4[7] != 0) {
      *(int *)(piVar4[7] + 0x20) = piVar4[8];
    }
    param_1[0x7a] = param_1[0x7a] + -1;
    if (-1 < piVar4[5] << 0x1e) {
      if (((code *)param_1[0x58] != (code *)0x0) && (piVar4[1] != 0)) {
        (*(code *)param_1[0x58])();
      }
      piVar4[1] = 0;
      if (*piVar4 != 0) {
        uVar5 = piVar4[5];
        if (-1 < (int)(uVar5 << 0x17)) {
          FUN_0c32f690(*param_1);
          uVar5 = piVar4[5];
        }
        piVar4[5] = uVar5 & 0xfffffeff;
        *piVar4 = 0;
      }
      FUN_0c32f690(*param_1,piVar4);
    }
    goto LAB_0c32f986;
  }
  if (piVar2 == (int *)0x0) {
    param_1[0x7d] = iVar1;
    iVar3 = piVar4[0xf];
    iVar1 = piVar4[0x10];
    if (iVar3 == 0) goto LAB_0c32fa4c;
LAB_0c32f970:
    *(int *)(iVar3 + 0x40) = iVar1;
  }
  else {
    piVar2[0xf] = iVar1;
    iVar3 = piVar4[0xf];
    iVar1 = piVar4[0x10];
    if (iVar3 != 0) goto LAB_0c32f970;
LAB_0c32fa4c:
    param_1[0x7e] = iVar1;
  }
  piVar4[0xf] = 0;
  piVar4[0x10] = 0;
  FUN_0c32f690(*param_1,*piVar4);
  *piVar4 = 0;
LAB_0c32f986:
  param_1[0x7b] = param_1[0x7b] + -1;
  uVar6 = 0;
LAB_0c32f990:
  if (param_1[0x81] != 0) {
    (**(code **)(param_1[0x80] + 0x18))();
  }
  return uVar6;
}


