// oxygen_low_init @ 0xc60a60c  (FUN_0c3a2658)

void oxygen_low_init(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar4 = piVar1 + param_2 * 4;
      goto LAB_0c60a626;
    }
    if (param_2 == -0xf4628) {
      piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c60a626;
    }
    piVar4 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar4[2] != '\x16') {
      iVar3 = *piVar4;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
        piVar4 = (int *)(iVar3 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c60a626;
      }
    }
LAB_0c60a65c:
    piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
    if (*(char *)(*(int *)(param_1 + 0x10) + 0x40) == 'E') goto LAB_0c60a668;
LAB_0c60a62c:
    piVar2 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (piVar1 <= piVar4) goto LAB_0c60a65c;
LAB_0c60a626:
    if ((char)piVar4[2] != 'E') goto LAB_0c60a62c;
LAB_0c60a668:
    piVar2 = (int *)func_0x0c61ddc0(*piVar4,piVar1 + -8);
    piVar1 = *(int **)(param_1 + 0xc);
    if ((*(byte *)(piVar2 + 2) & 0xf) != 0) {
      iVar3 = piVar1[-3];
      *piVar2 = piVar1[-4];
      piVar2[1] = iVar3;
      *(char *)(piVar2 + 2) = (char)piVar1[-2];
      iVar3 = *(int *)(param_1 + 0xc);
      if ((((int)((uint)*(byte *)(iVar3 + -8) << 0x19) < 0) &&
          ((int)((uint)*(byte *)(*piVar4 + 5) << 0x1a) < 0)) &&
         ((*(byte *)(*(int *)(iVar3 + -0x10) + 5) & 0x18) != 0)) {
        func_0x0c61632c(param_1);
        iVar3 = *(int *)(param_1 + 0xc);
      }
      goto LAB_0c60a640;
    }
  }
  func_0x0c6202f8(param_1,piVar4,piVar1 + -8,piVar1 + -4,piVar2);
  iVar3 = *(int *)(param_1 + 0xc);
LAB_0c60a640:
  *(int *)(param_1 + 0xc) = iVar3 + -0x20;
  return;
}


