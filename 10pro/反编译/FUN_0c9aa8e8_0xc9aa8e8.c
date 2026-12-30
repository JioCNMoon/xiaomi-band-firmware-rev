// FUN_0c9aa8e8 @ 0xc9aa8e8  (thumb)

void FUN_0c9aa8e8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (((char)param_1[10] == '\b') || ((char)param_1[10] == '\x12')) {
    piVar2 = param_1;
    piVar3 = param_1;
    if (cRam2013edf8 != '\0') {
      do {
        if ((code *)piVar3[0x15] != (code *)0x0) {
          (*(code *)piVar3[0x15])(param_1,uRam2013edfc);
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = param_1;
      if ((code *)piVar2[0xd] != (code *)0x0) {
        (*(code *)piVar2[0xd])(param_1,5,0);
        FUN_0c9e1fcc(3,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c9aa962;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    FUN_0c9e1fcc(3,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9aa962:
    do {
      if ((code *)piVar3[0x14] != (code *)0x0) {
        (*(code *)piVar3[0x14])(param_1);
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    *(undefined1 *)(param_1 + 10) = 0x11;
  }
  func_0x0ca00540(param_1[0xc],1);
  iVar1 = (*(byte *)(param_1 + 6) & 3) - 1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_0c9b6f1c(iVar1);
  FUN_0c404ae4(((uint)*(byte *)(param_1 + 6) << 0x1c) >> 0x1e);
  return;
}


