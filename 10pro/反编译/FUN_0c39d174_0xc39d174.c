// FUN_0c39d174 @ 0xc39d174  (thumb)

void FUN_0c39d174(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  char acStack_e8 [192];
  char cStack_28;
  
  if (param_2[0x25] == 0x2cd11304) {
    func_0x0c4c8980(acStack_e8,0,200);
    FUN_0c2297c4(*param_2,acStack_e8,uRam2cd11308);
    FUN_0c130d20(6,0x2cb78168,0x2cb78160,*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2,
                 *(undefined4 *)(param_1 + 0x18));
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar3 != (int *)(param_1 + 0x14)) {
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) goto LAB_0c39d20c;
LAB_0c39d1da:
      if (acStack_e8[0] == '\x06') {
        if ((char)piVar2[3] == '\0') {
          *(int **)(param_1 + 100) = piVar2;
          if (*(code **)(*piVar2 + 8) != (code *)&UNK_0c420db5) {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          FUN_0c130d20(6,0x2cb78178,0x2cb78160,piVar2[2],piVar2,(char)piVar2[3]);
          *(undefined4 *)(param_1 + 100) = 0;
        }
      }
      else {
        if (*(code **)(*piVar2 + 0x28) == (code *)&UNK_0c45d11d) {
          if (((char)piVar2[7] != cStack_28) && (cStack_28 != '7')) goto LAB_0c39d1f6;
        }
        else {
          iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2);
          if (iVar1 == 0) goto LAB_0c39d1f6;
        }
        *(int **)(param_1 + 100) = piVar2;
        if (*(code **)(*piVar2 + 0x24) != (code *)&UNK_0c45d111) {
          (**(code **)(*piVar2 + 0x24))(piVar2,acStack_e8);
        }
        *(undefined4 *)(param_1 + 100) = 0;
      }
LAB_0c39d1f6:
      piVar2 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) goto LAB_0c39d21c;
      do {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while (piVar2 != (int *)0x0);
LAB_0c39d202:
        if ((int *)(param_1 + 0x14) == piVar3) {
          return;
        }
        piVar2 = (int *)piVar3[4];
        if (piVar2 != (int *)0x0) goto LAB_0c39d1da;
LAB_0c39d20c:
        FUN_0c130d20(6,0x2cb781a4,0x2cb78160);
        piVar2 = (int *)piVar3[1];
      } while ((int *)piVar3[1] != (int *)0x0);
LAB_0c39d21c:
      do {
        piVar2 = (int *)piVar3[2];
        bVar4 = piVar3 == (int *)*piVar2;
        piVar3 = piVar2;
        if (bVar4) break;
        piVar3 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar3);
      goto LAB_0c39d202;
    }
  }
  return;
}


