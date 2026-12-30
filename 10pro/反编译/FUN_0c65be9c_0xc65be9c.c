// FUN_0c65be9c @ 0xc65be9c  (thumb)

int FUN_0c65be9c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar6;
  byte *unaff_r10;
  int unaff_r11;
  int iStack00000000;
  undefined4 uStack00000004;
  
  uVar6 = (uint)*(ushort *)(unaff_r5 + 2);
  if ((uint)*(ushort *)(unaff_r7 + 0x12) + (uint)*(ushort *)(unaff_r7 + 0x10) == uVar6) {
    if (unaff_r6 == 0) {
      if (0xff < uVar6) {
        uVar6 = *(ushort *)(unaff_r7 + 0x14) - 3 & 0xffff;
      }
      bVar1 = *(byte *)(unaff_r5 + 10);
      unaff_r10[1] = 0xa0;
      *unaff_r10 = bVar1 | 0x80;
      unaff_r10[2] = 1;
      unaff_r10[3] = 0;
      if (*(short *)(unaff_r5 + 2) != 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0;
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
        do {
          unaff_r10[4] = (byte)uVar6;
          uStack00000004 = 120000;
          iStack00000000 = unaff_r7 + 0x18;
          iVar2 = (**(code **)(unaff_r11 + 8))();
          if ((iVar2 != 1) && (*(int *)(unaff_r7 + 0x18) == 0)) {
            FUN_0c130d20(3,0x2cc17ba8,0x2cd4fde0);
LAB_0c65bf1a:
            iVar2 = *(int *)(unaff_r7 + 8);
            uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
            *(short *)(unaff_r5 + 2) = *(short *)(unaff_r5 + 2) - (short)uVar6;
            unaff_r10[2] = 0;
            FUN_0c660ca8(uVar3,iVar2 + uVar6);
            uVar4 = *(undefined2 *)(unaff_r7 + 0x18);
            goto LAB_0c65bd7a;
          }
          iVar2 = *(int *)(unaff_r4 + 2) + *(int *)(unaff_r7 + 0x18);
          if ((*(char *)(iVar2 + -2) != -0x70) || (*(char *)(iVar2 + -1) != '\0'))
          goto LAB_0c65bf1a;
          FUN_0c130d20(7,0x2cc17c2c);
          uVar5 = *(ushort *)(unaff_r5 + 2) - uVar6;
          iVar2 = *(int *)(unaff_r7 + 8) + uVar6;
          uVar6 = uVar5 & 0xffff;
          *(short *)(unaff_r5 + 2) = (short)uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
          unaff_r10[2] = 0;
          *(int *)(unaff_r7 + 8) = iVar2;
          FUN_0c660ca8(uVar3,iVar2,uVar6);
        } while (*(short *)(unaff_r5 + 2) != 0);
        unaff_r6 = *(int *)(unaff_r7 + 4);
        *unaff_r4 = (short)*(undefined4 *)(unaff_r7 + 0x18);
        goto LAB_0c65bd84;
      }
    }
    else if (unaff_r6 == 3) goto LAB_0c65bd9a;
    *unaff_r4 = (short)*(undefined4 *)(unaff_r7 + 0x18);
  }
  else {
LAB_0c65bd9a:
    uVar4 = 2;
    **(undefined1 **)(unaff_r4 + 2) = 0x69;
    *(undefined1 *)(*(int *)(unaff_r4 + 2) + 1) = 0x87;
LAB_0c65bd7a:
    unaff_r6 = 3;
    *unaff_r4 = uVar4;
    *unaff_r8 = 8;
  }
LAB_0c65bd84:
  uRam200e0920 = (char)unaff_r6;
  return unaff_r6;
}


