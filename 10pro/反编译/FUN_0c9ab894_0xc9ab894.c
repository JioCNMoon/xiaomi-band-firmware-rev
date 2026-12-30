// FUN_0c9ab894 @ 0xc9ab894  (thumb)

void FUN_0c9ab894(int *param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccac3e4,0x2ccabec8,0x2cdbb3cc);
    return;
  }
  FUN_0c130d20(6,0x2ccac3f8,0x2ccabec8,0x2cdbb3cc,*(undefined2 *)((int)param_1 + 0x16),
               (short)param_1[5],*(undefined1 *)((int)param_1 + 0x29));
  cVar2 = *(char *)((int)param_1 + 0x29);
  piVar3 = param_1;
  if (cVar2 == '\a') {
    do {
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,10,0);
        cVar2 = *(char *)((int)param_1 + 0x29);
        goto LAB_0c9ab8c2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    cVar1 = (char)param_1[10];
  }
  else {
LAB_0c9ab8c2:
    cVar1 = (char)param_1[10];
    if (cVar2 == '\x02') {
      piVar3 = param_1;
      if (cVar1 != '\x11') {
        return;
      }
      do {
        piVar4 = param_1;
        if ((code *)piVar3[0xd] != (code *)0x0) {
          (*(code *)piVar3[0xd])(param_1,6,0);
          FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto LAB_0c9ab92a;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9ab92a:
      do {
        if ((code *)piVar4[0x17] != (code *)0x0) {
          (*(code *)piVar4[0x17])(param_1);
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      *(undefined1 *)(param_1 + 10) = 0x12;
      return;
    }
  }
  piVar3 = param_1;
  if (cVar1 == '\x11') {
    do {
      piVar4 = param_1;
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,6,0);
        FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c9ab98c;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9ab98c:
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
  if (1 < *(byte *)(param_1 + 10) - 8) {
    return;
  }
  FUN_0c9aab80(param_1);
  return;
}


