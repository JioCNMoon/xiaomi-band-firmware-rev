// FUN_0c0ca564 @ 0xc0ca564  (thumb)

void FUN_0c0ca564(undefined2 param_1)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r7;
  short *unaff_r8;
  undefined4 *unaff_r11;
  
  **(undefined2 **)(unaff_r7 + 0x40) = param_1;
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    sVar1 = FUN_0c0b62d2();
    iVar3 = *(int *)(unaff_r7 + 0xc);
    *unaff_r8 = sVar1;
    if (iVar3 == 0) goto LAB_0c0ca5d6;
  }
  puVar2 = *(undefined2 **)(unaff_r7 + 0x40);
  *unaff_r8 = 0;
  *puVar2 = 0;
LAB_0c0ca5d6:
  if (unaff_r11 != (undefined4 *)0x0) {
    *(uint *)(unaff_r7 + 0x14) = (uint)**(ushort **)(unaff_r7 + 0x40);
    *(int *)(unaff_r7 + 0x10) = (int)*unaff_r8;
    if (*(int *)(unaff_r7 + 4) == 0) {
      if ((code *)*unaff_r11 != (code *)0x0) {
        (*(code *)*unaff_r11)();
      }
      pcVar4 = (code *)unaff_r11[1];
    }
    else {
      if ((code *)unaff_r11[3] != (code *)0x0) {
        (*(code *)unaff_r11[3])();
      }
      pcVar4 = (code *)unaff_r11[4];
    }
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
    }
    **(undefined2 **)(unaff_r7 + 0x40) = (short)*(undefined4 *)(unaff_r7 + 0x14);
    *unaff_r8 = (short)*(undefined4 *)(unaff_r7 + 0x10);
  }
  return;
}


