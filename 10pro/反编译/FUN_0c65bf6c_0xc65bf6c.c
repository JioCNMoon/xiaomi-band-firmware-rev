// FUN_0c65bf6c @ 0xc65bf6c  (thumb)

undefined4 FUN_0c65bf6c(void)

{
  int iVar1;
  uint uVar2;
  undefined2 *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  int iStack00000000;
  undefined4 uStack00000004;
  
  do {
    if (in_ZR != '\0') {
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      *unaff_r4 = (short)*(undefined4 *)(unaff_r7 + 0x18);
LAB_0c65bd84:
      uRam200e0920 = (char)uVar3;
      return uVar3;
    }
    *(char *)(unaff_r10 + 4) = (char)unaff_r9;
    uStack00000004 = 120000;
    iStack00000000 = unaff_r7 + 0x18;
    iVar1 = (**(code **)(unaff_r11 + 8))();
    if ((iVar1 != 1) && (*(int *)(unaff_r7 + 0x18) == 0)) {
      FUN_0c130d20(3,0x2cc17ba8,0x2cd4fde0);
LAB_0c65bd7a:
      iVar1 = *(int *)(unaff_r7 + 8);
      uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
      *(short *)(unaff_r5 + 2) = *(short *)(unaff_r5 + 2) - (short)unaff_r9;
      *(undefined1 *)(unaff_r10 + 2) = 0;
      FUN_0c660ca8(uVar3,iVar1 + unaff_r9);
      uVar3 = 3;
      *unaff_r4 = *(undefined2 *)(unaff_r7 + 0x18);
      *unaff_r8 = 8;
      goto LAB_0c65bd84;
    }
    iVar1 = *(int *)(unaff_r4 + 2) + *(int *)(unaff_r7 + 0x18);
    if ((*(char *)(iVar1 + -2) != -0x70) || (*(char *)(iVar1 + -1) != '\0')) goto LAB_0c65bd7a;
    FUN_0c130d20(7,0x2cc17c2c);
    uVar2 = *(ushort *)(unaff_r5 + 2) - unaff_r9;
    iVar1 = *(int *)(unaff_r7 + 8) + unaff_r9;
    unaff_r9 = uVar2 & 0xffff;
    *(short *)(unaff_r5 + 2) = (short)uVar2;
    uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined1 *)(unaff_r10 + 2) = 0;
    *(int *)(unaff_r7 + 8) = iVar1;
    FUN_0c660ca8(uVar3,iVar1,unaff_r9);
    in_ZR = *(short *)(unaff_r5 + 2) == 0;
  } while( true );
}


