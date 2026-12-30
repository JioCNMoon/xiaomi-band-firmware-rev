// FUN_0c65be8c @ 0xc65be8c  (thumb)

int FUN_0c65be8c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar6;
  byte *unaff_r11;
  
  FUN_0c65c208(*(undefined4 *)(unaff_r7 + 0xc),*(undefined2 *)(unaff_r5 + 2));
  uVar6 = (uint)*(ushort *)(unaff_r5 + 2);
  if ((uint)*(ushort *)(unaff_r7 + 0x12) + (uint)*(ushort *)(unaff_r7 + 0x10) == uVar6) {
    if (param_1 == 0) {
      if (0xff < uVar6) {
        uVar6 = *(ushort *)(unaff_r7 + 0x14) - 3 & 0xffff;
      }
      bVar1 = *(byte *)(unaff_r5 + 10);
      unaff_r11[1] = 0xa0;
      *unaff_r11 = bVar1 | 0x80;
      unaff_r11[2] = 1;
      unaff_r11[3] = 0;
      if (*(short *)(unaff_r5 + 2) != 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0;
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
        do {
          unaff_r11[4] = (byte)uVar6;
          iVar2 = (**(code **)(unaff_r4 + 8))();
          if ((iVar2 != 1) && (*(int *)(unaff_r7 + 0x18) == 0)) {
            FUN_0c130d20(3,0x2cc17ba8,0x2cd4fde0);
LAB_0c65bf1a:
            iVar2 = *(int *)(unaff_r7 + 8);
            uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
            *(short *)(unaff_r5 + 2) = *(short *)(unaff_r5 + 2) - (short)uVar6;
            unaff_r11[2] = 0;
            FUN_0c660ca8(uVar3,iVar2 + uVar6);
            uVar4 = *(undefined2 *)(unaff_r7 + 0x18);
            goto LAB_0c65bd7a;
          }
          iVar2 = *(int *)(unaff_r6 + 2) + *(int *)(unaff_r7 + 0x18);
          if ((*(char *)(iVar2 + -2) != -0x70) || (*(char *)(iVar2 + -1) != '\0'))
          goto LAB_0c65bf1a;
          FUN_0c130d20(7,0x2cc17c2c);
          uVar5 = *(ushort *)(unaff_r5 + 2) - uVar6;
          iVar2 = *(int *)(unaff_r7 + 8) + uVar6;
          uVar6 = uVar5 & 0xffff;
          *(short *)(unaff_r5 + 2) = (short)uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
          unaff_r11[2] = 0;
          *(int *)(unaff_r7 + 8) = iVar2;
          FUN_0c660ca8(uVar3,iVar2,uVar6);
        } while (*(short *)(unaff_r5 + 2) != 0);
        param_1 = *(int *)(unaff_r7 + 4);
        *unaff_r6 = (short)*(undefined4 *)(unaff_r7 + 0x18);
        goto LAB_0c65bd84;
      }
    }
    else if (param_1 == 3) goto LAB_0c65bd9a;
    *unaff_r6 = (short)*(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
LAB_0c65bd9a:
    uVar4 = 2;
    **(undefined1 **)(unaff_r6 + 2) = 0x69;
    *(undefined1 *)(*(int *)(unaff_r6 + 2) + 1) = 0x87;
LAB_0c65bd7a:
    param_1 = 3;
    *unaff_r6 = uVar4;
    *unaff_r8 = 8;
  }
LAB_0c65bd84:
  uRam200e0920 = (char)param_1;
  return param_1;
}


