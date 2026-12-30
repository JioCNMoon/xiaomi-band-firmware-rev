// FUN_0c9ab044 @ 0xc9ab044  (thumb)

void FUN_0c9ab044(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  cVar1 = (char)param_1[10];
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    FUN_0c9aae64(param_1);
    cVar1 = (char)param_1[10];
  }
  piVar3 = param_1;
  if ((cVar1 == '\x05') || (cVar1 == '\t')) {
    do {
      piVar4 = param_1;
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,4,0);
        FUN_0c9e1fcc(2,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c9ab0ca;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    FUN_0c9e1fcc(2,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9ab0ca:
    do {
      if ((code *)piVar4[0x16] != (code *)0x0) {
        (*(code *)piVar4[0x16])(param_1);
        break;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    *(undefined1 *)(param_1 + 10) = 8;
    iVar2 = FUN_0c9b2f3c();
  }
  else {
    iVar2 = FUN_0c9b2f3c();
  }
  if (iVar2 == 2) {
    FUN_0c9aa8e8(param_1);
  }
  else {
    FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4);
  }
  piVar3 = param_1;
  if (*(char *)((int)param_1 + 0x29) == '\a') {
    do {
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,9,0);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


