// FUN_0c9aa8f8 @ 0xc9aa8f8  (thumb)

void FUN_0c9aa8f8(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    piVar2 = unaff_r4;
    piVar3 = unaff_r4;
    if (cRam2013edf8 != '\0') {
      do {
        if ((code *)piVar3[0x15] != (code *)0x0) {
          (*(code *)piVar3[0x15])();
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = unaff_r4;
      if ((code *)piVar2[0xd] != (code *)0x0) {
        (*(code *)piVar2[0xd])();
        FUN_0c9e1fcc(3,*(undefined2 *)((int)unaff_r4 + 0x16),(short)unaff_r4[5]);
        goto LAB_0c9aa962;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    FUN_0c9e1fcc(3,*(undefined2 *)((int)unaff_r4 + 0x16),(short)unaff_r4[5]);
LAB_0c9aa962:
    do {
      if ((code *)piVar3[0x14] != (code *)0x0) {
        (*(code *)piVar3[0x14])();
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    *(undefined1 *)(unaff_r4 + 10) = 0x11;
  }
  func_0x0ca00540(unaff_r4[0xc],1);
  iVar1 = (*(byte *)(unaff_r4 + 6) & 3) - 1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_0c9b6f1c(iVar1);
  FUN_0c404ae4(((uint)*(byte *)(unaff_r4 + 6) << 0x1c) >> 0x1e);
  return;
}


