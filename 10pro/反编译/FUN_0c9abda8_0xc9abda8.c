// FUN_0c9abda8 @ 0xc9abda8  (thumb)

void FUN_0c9abda8(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  switch(*(undefined1 *)((int)param_1 + 0x29)) {
  case 1:
  case 4:
    piVar2 = param_1;
    if ((char)param_1[10] == '\x11') {
      do {
        piVar1 = param_1;
        if ((code *)piVar2[0xd] != (code *)0x0) {
          (*(code *)piVar2[0xd])(param_1,6,0);
          FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c9abf34;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c9abf34:
      do {
        if ((code *)piVar1[0x17] != (code *)0x0) {
          (*(code *)piVar1[0x17])(param_1);
          break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      *(undefined1 *)(param_1 + 10) = 0x12;
    }
    FUN_0c9aa888(param_1);
    FUN_0c130d20(6,0x2ccac3b4,0x2ccabec8,0x2cdbb3b8,*(undefined2 *)((int)param_1 + 0x16),
                 (short)param_1[5],(char)param_1[10]);
    if (*(byte *)(param_1 + 10) - 8 < 2) {
      FUN_0c9aab80(param_1);
    }
    break;
  case 2:
  case 7:
    piVar2 = param_1;
    piVar1 = param_1;
    if ((char)param_1[10] == '\x11') {
      do {
        piVar3 = param_1;
        if ((code *)piVar2[0xd] != (code *)0x0) {
          (*(code *)piVar2[0xd])(param_1,6,0);
          FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c9abebc;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c9abebc:
      do {
        if ((code *)piVar3[0x17] != (code *)0x0) {
          (*(code *)piVar3[0x17])(param_1);
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      *(undefined1 *)(param_1 + 10) = 0x12;
    }
    do {
      if ((code *)piVar1[0xd] != (code *)0x0) {
        (*(code *)piVar1[0xd])(param_1,10,0);
        return;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    break;
  default:
    FUN_0c130d20(3,0x2ccac488,0x2ccabec8,0x2cdbb2b8);
    return;
  case 5:
    piVar2 = param_1;
    if ((char)param_1[10] == '\x11') {
      do {
        piVar1 = param_1;
        if ((code *)piVar2[0xd] != (code *)0x0) {
          (*(code *)piVar2[0xd])(param_1,6,0);
          FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c9abefa;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c9abefa:
      do {
        if ((code *)piVar1[0x17] != (code *)0x0) {
          (*(code *)piVar1[0x17])(param_1);
          break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      *(undefined1 *)(param_1 + 10) = 0x12;
    }
    FUN_0c9aa888(param_1);
    return;
  case 6:
    piVar2 = param_1;
    if ((char)param_1[10] == '\x11') {
      do {
        piVar1 = param_1;
        if ((code *)piVar2[0xd] != (code *)0x0) {
          (*(code *)piVar2[0xd])(param_1,6,0);
          FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c9abe5e;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      FUN_0c9e1fcc(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c9abe5e:
      do {
        if ((code *)piVar1[0x17] != (code *)0x0) {
          (*(code *)piVar1[0x17])(param_1);
          break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      *(undefined1 *)(param_1 + 10) = 0x12;
    }
  }
  return;
}


