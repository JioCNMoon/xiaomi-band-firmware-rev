// FUN_0ca26ae0 @ 0xca26ae0  (thumb)

int FUN_0ca26ae0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  iVar2 = FUN_0ca42594(param_1 + 8);
  if (-1 < iVar2) {
    piVar1 = (int *)(param_1 + 0x2c);
    piVar4 = (int *)*piVar1;
    iVar2 = 0;
    if (piVar4 != piVar1) {
      piVar5 = (int *)*piVar4;
      do {
        if ((char)piVar4[4] != '\0') {
          if (piVar4[6] < 0) {
            if ((piVar4[7] != 0) && (iVar2 < param_3)) {
              *(undefined8 *)(param_2 + iVar2 * 0x10 + 8) = *(undefined8 *)(piVar4 + 2);
              *(int *)(param_2 + iVar2 * 0x10) = piVar4[7];
              *(undefined1 *)(piVar4 + 4) = 0;
              piVar4[7] = 0;
              if (piVar4[6] << 1 < 0) {
                FUN_0ca285f4(piVar4[0xb],piVar4 + 5);
                piVar3 = (int *)piVar4[1];
                *(int **)(*piVar4 + 4) = piVar3;
                *piVar3 = *piVar4;
                *piVar4 = 0;
                piVar4[1] = 0;
LAB_0ca26bf6:
                piVar4[1] = *(int *)(param_1 + 0x40);
                *piVar4 = param_1 + 0x3c;
                **(undefined4 **)(param_1 + 0x40) = piVar4;
                *(int **)(param_1 + 0x40) = piVar4;
              }
LAB_0ca26b50:
              iVar2 = iVar2 + 1;
            }
          }
          else {
            FUN_0ca285f4(piVar4[0xb],piVar4 + 5,0);
            piVar3 = (int *)piVar4[1];
            *(int **)(*piVar4 + 4) = piVar3;
            *piVar3 = *piVar4;
            *piVar4 = 0;
            piVar4[1] = 0;
            if ((piVar4[7] != 0) && (iVar2 < param_3)) {
              *(undefined8 *)(param_2 + iVar2 * 0x10 + 8) = *(undefined8 *)(piVar4 + 2);
              *(int *)(param_2 + iVar2 * 0x10) = piVar4[7];
              if (piVar4[6] << 1 < 0) goto LAB_0ca26bf6;
              piVar4[1] = *(int *)(param_1 + 0x38);
              *piVar4 = param_1 + 0x34;
              **(undefined4 **)(param_1 + 0x38) = piVar4;
              *(int **)(param_1 + 0x38) = piVar4;
              goto LAB_0ca26b50;
            }
            piVar4[1] = *(int *)(param_1 + 0x38);
            *piVar4 = param_1 + 0x34;
            **(undefined4 **)(param_1 + 0x38) = piVar4;
            *(int **)(param_1 + 0x38) = piVar4;
          }
        }
        bVar6 = piVar5 != piVar1;
        piVar4 = piVar5;
        piVar5 = (int *)*piVar5;
      } while (bVar6);
    }
    FUN_0ca42720(param_1 + 8);
  }
  return iVar2;
}


