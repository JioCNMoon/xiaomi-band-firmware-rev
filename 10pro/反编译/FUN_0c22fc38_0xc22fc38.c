// FUN_0c22fc38 @ 0xc22fc38  (thumb)

int FUN_0c22fc38(int param_1,uint param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return -6;
  }
  if (param_1 == 0) {
    return -2;
  }
  pcVar3 = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)&UNK_0c2f38e1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined **)(param_1 + 0x20) = &UNK_0c2f38e1;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined **)(param_1 + 0x24) = &UNK_0c2f38f1;
  }
  piVar2 = (int *)(*pcVar3)(uVar1,1,0x1bd0,pcVar3,0x38);
  if (piVar2 == (int *)0x0) {
    return -4;
  }
  *(int **)(param_1 + 0x1c) = piVar2;
  *piVar2 = param_1;
  piVar2[0xe] = 0;
  *(undefined2 *)(piVar2 + 1) = 0x3f34;
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar4 = -2;
    pcVar3 = *(code **)(param_1 + 0x24);
    goto LAB_0c22fc9e;
  }
  pcVar3 = *(code **)(param_1 + 0x24);
  if (((pcVar3 != (code *)0x0) && (piVar6 = *(int **)(param_1 + 0x1c), piVar6 != (int *)0x0)) &&
     ((param_1 == *piVar6 && ((ushort)((short)piVar6[1] + 0xc0ccU) < 0x20)))) {
    if ((int)param_2 < 0) {
      iVar4 = 0;
      uVar5 = -param_2;
LAB_0c22fd18:
      if (uVar5 - 8 < 8) {
LAB_0c22fce4:
        if ((piVar6[0xe] != 0) && (uVar5 != piVar6[10])) {
          (*pcVar3)(*(undefined4 *)(param_1 + 0x28));
          piVar6[0xe] = 0;
        }
        piVar6[10] = uVar5;
        piVar6[3] = iVar4;
        iVar4 = FUN_0c22fa80(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        pcVar3 = *(code **)(param_1 + 0x24);
        goto LAB_0c22fc9e;
      }
    }
    else if ((int)param_2 < 0x30) {
      uVar5 = param_2 & 0xf;
      iVar4 = ((int)param_2 >> 4) + 5;
      if (uVar5 != 0) goto LAB_0c22fd18;
      goto LAB_0c22fce4;
    }
  }
  iVar4 = -2;
LAB_0c22fc9e:
  (*pcVar3)(*(undefined4 *)(param_1 + 0x28),piVar2);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return iVar4;
}


