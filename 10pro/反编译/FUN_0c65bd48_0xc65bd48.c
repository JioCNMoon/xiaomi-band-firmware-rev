// FUN_0c65bd48 @ 0xc65bd48  (thumb)

int FUN_0c65bd48(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined2 *unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int iVar5;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined2 *puVar6;
  uint uVar7;
  byte *unaff_r10;
  undefined4 uVar8;
  int unaff_r11;
  undefined2 in_r12;
  char in_ZR;
  int iStack00000000;
  
  *(undefined2 *)(unaff_r7 + 0x12) = in_r12;
  *unaff_r6 = param_3;
  if (in_ZR == '\0') {
    if (param_4 != 0x60) {
      puVar3 = *(undefined1 **)(unaff_r4 + 2);
      if ((param_4 != 0x40) || (sRam2012773c != 0x6320)) goto LAB_0c65bd6e;
      *puVar3 = 0x90;
      *(char *)(*(int *)(unaff_r4 + 2) + 1) = (char)in_r12;
      in_r12 = 2;
    }
    iVar5 = 0xe5;
    *unaff_r4 = in_r12;
  }
  else {
    if (unaff_r10[6] == 0x21) {
      *(byte **)(unaff_r7 + 0xc) = unaff_r10 + 5;
      iStack00000000 = unaff_r7 + 0x12;
      iVar5 = FUN_0c65c208(unaff_r10 + 5,*(undefined2 *)(unaff_r5 + 2),0x42,unaff_r7 + 0x10);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_0c660cbc((uint)*(ushort *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0xc),
                               0x2012774c,*(undefined2 *)(unaff_r7 + 0x12)), iVar5 == 0)) {
        iStack00000000 = unaff_r7 + 0x12;
        iVar5 = FUN_0c65c208(*(undefined4 *)(unaff_r7 + 0xc),*(undefined2 *)(unaff_r5 + 2),0x45,
                             unaff_r7 + 0x10);
        if ((iVar5 == 0) &&
           (iVar5 = FUN_0c660cbc((uint)*(ushort *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0xc),
                                 0x20127740,*(undefined2 *)(unaff_r7 + 0x12)), iVar5 == 0)) {
          uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
          puVar6 = (undefined2 *)(unaff_r7 + 0x1c);
          do {
            iStack00000000 = unaff_r7 + 0x16;
            iVar5 = FUN_0c65c208(uVar8,*(undefined2 *)(unaff_r5 + 2),*puVar6,unaff_r7 + 0x14);
            if ((undefined2 *)(unaff_r7 + 0x26) == puVar6 + 1) {
              iStack00000000 = unaff_r7 + 0x12;
              FUN_0c65c208(*(undefined4 *)(unaff_r7 + 0xc),*(undefined2 *)(unaff_r5 + 2),0x7f21,
                           unaff_r7 + 0x10);
              uVar7 = (uint)*(ushort *)(unaff_r5 + 2);
              if ((uint)*(ushort *)(unaff_r7 + 0x12) + (uint)*(ushort *)(unaff_r7 + 0x10) != uVar7)
              goto LAB_0c65bd9a;
              if (iVar5 != 0) goto LAB_0c65be74;
              if (0xff < uVar7) {
                uVar7 = *(ushort *)(unaff_r7 + 0x14) - 3 & 0xffff;
              }
              bVar1 = *(byte *)(unaff_r5 + 10);
              unaff_r10[1] = 0xa0;
              *unaff_r10 = bVar1 | 0x80;
              unaff_r10[2] = 1;
              unaff_r10[3] = 0;
              if (*(short *)(unaff_r5 + 2) == 0) goto LAB_0c65be78;
              *(undefined4 *)(unaff_r7 + 4) = 0;
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
              goto LAB_0c65bee6;
            }
            puVar6 = puVar6 + 1;
          } while (iVar5 == 0);
          iStack00000000 = unaff_r7 + 0x12;
          FUN_0c65c208(*(undefined4 *)(unaff_r7 + 0xc),*(undefined2 *)(unaff_r5 + 2),0x7f21,
                       unaff_r7 + 0x10);
          if ((uint)*(ushort *)(unaff_r7 + 0x12) + (uint)*(ushort *)(unaff_r7 + 0x10) ==
              (uint)*(ushort *)(unaff_r5 + 2)) {
LAB_0c65be74:
            if (iVar5 != 3) {
LAB_0c65be78:
              *unaff_r4 = (short)*(undefined4 *)(unaff_r7 + 0x18);
              goto LAB_0c65bd84;
            }
          }
          goto LAB_0c65bd9a;
        }
      }
      iStack00000000 = unaff_r7 + 0x12;
      FUN_0c65c208(*(undefined4 *)(unaff_r7 + 0xc),*(undefined2 *)(unaff_r5 + 2),0x7f21,
                   unaff_r7 + 0x10);
      puVar3 = *(undefined1 **)(unaff_r4 + 2);
    }
    else {
LAB_0c65bd9a:
      puVar3 = *(undefined1 **)(unaff_r4 + 2);
    }
LAB_0c65bd6e:
    uVar2 = 2;
    *puVar3 = 0x69;
    *(undefined1 *)(*(int *)(unaff_r4 + 2) + 1) = 0x87;
LAB_0c65bd7a:
    iVar5 = 3;
    *unaff_r4 = uVar2;
    *unaff_r8 = 8;
  }
LAB_0c65bd84:
  uRam200e0920 = (char)iVar5;
  return iVar5;
  while( true ) {
    iVar5 = *(int *)(unaff_r4 + 2) + *(int *)(unaff_r7 + 0x18);
    if ((*(char *)(iVar5 + -2) != -0x70) || (*(char *)(iVar5 + -1) != '\0')) goto LAB_0c65bf1a;
    FUN_0c130d20(7,0x2cc17c2c);
    uVar4 = *(ushort *)(unaff_r5 + 2) - uVar7;
    iVar5 = *(int *)(unaff_r7 + 8) + uVar7;
    uVar7 = uVar4 & 0xffff;
    *(short *)(unaff_r5 + 2) = (short)uVar4;
    uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
    unaff_r10[2] = 0;
    *(int *)(unaff_r7 + 8) = iVar5;
    FUN_0c660ca8(uVar8,iVar5,uVar7);
    if (*(short *)(unaff_r5 + 2) == 0) break;
LAB_0c65bee6:
    unaff_r10[4] = (byte)uVar7;
    iStack00000000 = unaff_r7 + 0x18;
    iVar5 = (**(code **)(unaff_r11 + 8))();
    if ((iVar5 != 1) && (*(int *)(unaff_r7 + 0x18) == 0)) {
      FUN_0c130d20(3,0x2cc17ba8,0x2cd4fde0);
LAB_0c65bf1a:
      iVar5 = *(int *)(unaff_r7 + 8);
      uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
      *(short *)(unaff_r5 + 2) = *(short *)(unaff_r5 + 2) - (short)uVar7;
      unaff_r10[2] = 0;
      FUN_0c660ca8(uVar8,iVar5 + uVar7);
      uVar2 = *(undefined2 *)(unaff_r7 + 0x18);
      goto LAB_0c65bd7a;
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *unaff_r4 = (short)*(undefined4 *)(unaff_r7 + 0x18);
  goto LAB_0c65bd84;
}


