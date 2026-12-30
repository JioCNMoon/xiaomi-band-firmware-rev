// FUN_0c9ab7bc @ 0xc9ab7bc  (thumb)

void FUN_0c9ab7bc(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(4,0x2ccac370,0x2ccabec8,0x2cdbb334);
  }
  else {
    if (4 < *(byte *)(param_1 + 10)) {
      piVar3 = param_1;
      if (*(byte *)(param_1 + 10) == 0x11) {
        do {
          piVar4 = param_1;
          if ((code *)piVar3[0xd] != (code *)0x0) {
            (*(code *)piVar3[0xd])(param_1,6,0);
            FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
            goto LAB_0c9ab852;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9ab852:
        do {
          if ((code *)piVar4[0x17] != (code *)0x0) {
            (*(code *)piVar4[0x17])(param_1);
            break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        *(undefined1 *)(param_1 + 10) = 0x12;
      }
      FUN_0c9aa888(param_1);
      FUN_0c130d20(6,0x2ccac3b4,0x2ccabec8,0x2cdbb3b8,*(undefined2 *)((int)param_1 + 0x16),
                   (short)param_1[5],(char)param_1[10]);
      if (*(byte *)(param_1 + 10) - 8 < 2) {
        FUN_0c9aab80(param_1);
      }
    }
    iVar1 = param_1[0x10];
    iVar2 = param_1[0x11];
    *(int *)(iVar1 + 0x44) = iVar2;
    piVar3 = param_1;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x40) = iVar1;
    }
    do {
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,2,0);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


