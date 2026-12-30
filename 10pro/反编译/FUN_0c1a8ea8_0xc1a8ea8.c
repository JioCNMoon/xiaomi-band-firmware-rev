// FUN_0c1a8ea8 @ 0xc1a8ea8  (thumb)

undefined4 FUN_0c1a8ea8(char param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *unaff_r4;
  uint unaff_r5;
  int iVar7;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  uint unaff_r9;
  int *piVar8;
  char in_ZR;
  
code_r0x0c1a8ea8:
  if ((in_ZR == '\0') || (*(char *)((int)unaff_r4 + 0x145) == '\0')) {
LAB_0c1a934a:
    FUN_0c1a39a0();
    uVar5 = 0xffff8b00;
  }
  else {
    if (unaff_r6 != 0) {
      bVar1 = (byte)unaff_r8[2];
      if (0x20 < bVar1) {
LAB_0c1a8bf0:
        FUN_0c1a39a0();
        return 0xffff9a00;
      }
      if ((uint)bVar1 == unaff_r6 - 1) {
        *(char *)(unaff_r4[0x10] + 0x23c) = param_1;
        *(byte *)(unaff_r4[0x10] + 0x25d) = bVar1;
        func_0x0c4c8db0(unaff_r4[0x10] + 0x23d,(int)unaff_r8 + 5);
LAB_0c1a8e92:
        while( true ) {
          iVar7 = unaff_r5 - unaff_r6;
          unaff_r8 = (ushort *)((int)unaff_r8 + unaff_r9);
          unaff_r5 = iVar7 - 4;
          if (iVar7 - 5U < 3) goto LAB_0c1a8750;
          if (unaff_r5 == 0) {
            if ((*(char *)unaff_r4[0x10] != '\0') && (iVar7 = FUN_0c1a71b4(), iVar7 != 0)) {
              *(int *)(unaff_r7 + 0x14) = iVar7;
              FUN_0c1a39a0();
              return *(undefined4 *)(unaff_r7 + 0x14);
            }
            if (unaff_r4[0x41] == 0) {
              if ((*(char *)(*unaff_r4 + 7) != '\x02') &&
                 ((unaff_r4[2] != 1 ||
                  ((*(char *)(*unaff_r4 + 7) != '\0' && (*(int *)(unaff_r7 + 0x14) != 1)))))) {
                return 0;
              }
            }
            else {
              if (unaff_r4[2] != 1) {
                return 0;
              }
              if (unaff_r4[0x41] != 1) {
                return 0;
              }
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                return 0;
              }
            }
            goto LAB_0c1a9052;
          }
          unaff_r6 = (unaff_r8[1] & 0xff) << 8 | (uint)(unaff_r8[1] >> 8);
          unaff_r9 = unaff_r6 + 4;
          uVar6 = (*unaff_r8 & 0xff) << 8 | (uint)(*unaff_r8 >> 8);
          if (unaff_r5 < unaff_r9) goto LAB_0c1a8746;
          if (uVar6 < 0x37) break;
          if (uVar6 == 0xff01) {
            if (unaff_r4[2] == 0) {
              if ((unaff_r6 != 1) || ((char)unaff_r8[2] != '\0')) goto LAB_0c1a9052;
              unaff_r4[0x41] = 1;
            }
            else if ((((unaff_r6 != unaff_r4[0x42] * 2 + 1U) ||
                      (unaff_r4[0x42] * 2 - (uint)(byte)unaff_r8[2] != 0)) ||
                     (iVar7 = FUN_0c18b4a8((int)unaff_r8 + 5,unaff_r4 + 0x43), iVar7 != 0)) ||
                    (iVar7 = FUN_0c18b4a8(unaff_r4[0x42] + 5 + (int)unaff_r8,unaff_r4 + 0x46),
                    iVar7 != 0)) goto LAB_0c1a9052;
            *(undefined4 *)(unaff_r7 + 0x14) = 1;
          }
        }
        switch(uVar6) {
        case 1:
          if (((*(char *)(*unaff_r4 + 8) == '\0') || (unaff_r6 != 1)) ||
             ((char)unaff_r8[2] != *(char *)(*unaff_r4 + 8))) goto LAB_0c1a8bf0;
        default:
          goto LAB_0c1a8e92;
        case 0xb:
          if ((unaff_r6 == 0) || (uVar6 = (uint)(byte)unaff_r8[2], unaff_r6 != uVar6 + 1))
          goto LAB_0c1a8746;
          if (uVar6 != 0) {
            puVar4 = unaff_r8 + 2;
            while( true ) {
              puVar4 = (ushort *)((int)puVar4 + 1);
              if (*(byte *)puVar4 < 2) break;
              if ((int)unaff_r8 + uVar6 + (4 - (int)puVar4) == 0) goto LAB_0c1a9052;
            }
            *(byte *)(unaff_r4[0x10] + 200) = *(byte *)puVar4;
            goto LAB_0c1a8e92;
          }
          break;
        case 0x10:
          piVar8 = *(int **)(*unaff_r4 + 0xb0);
          if (piVar8 == (int *)0x0) goto LAB_0c1a934a;
          if (((unaff_r6 < 4) ||
              (((unaff_r8[2] & 0xff) << 8 | (uint)(unaff_r8[2] >> 8)) != unaff_r6 - 2)) ||
             (uVar6 = (uint)(byte)unaff_r8[3], uVar6 != unaff_r6 - 3)) goto LAB_0c1a8746;
          iVar7 = *piVar8;
          if (iVar7 != 0) {
            *(uint *)(unaff_r7 + 0xc) = unaff_r6;
            *(ushort **)(unaff_r7 + 0x10) = unaff_r8;
            while ((uVar2 = func_0x0c4c85b0(iVar7), uVar6 != uVar2 ||
                   (iVar3 = FUN_0c130b48((int)unaff_r8 + 7,iVar7,uVar6), iVar3 != 0))) {
              piVar8 = piVar8 + 1;
              iVar7 = *piVar8;
              if (iVar7 == 0) goto LAB_0c1a9052;
            }
            unaff_r8 = *(ushort **)(unaff_r7 + 0x10);
            unaff_r6 = *(uint *)(unaff_r7 + 0xc);
            unaff_r4[0x3e] = iVar7;
            goto LAB_0c1a8e92;
          }
          break;
        case 0x16:
          if ((*(char *)(*unaff_r4 + 9) == '\0') || (unaff_r6 != 0)) goto LAB_0c1a934a;
          *(undefined4 *)(unaff_r4[0xf] + 0x7c) = 1;
          goto LAB_0c1a8e92;
        case 0x17:
          if ((*(char *)(*unaff_r4 + 10) == '\0') || (unaff_r6 != 0)) goto LAB_0c1a934a;
          *(undefined1 *)(unaff_r4[0x10] + 8) = 1;
          goto LAB_0c1a8e92;
        case 0x23:
          if ((*(char *)(*unaff_r4 + 0xd) == '\0') || (unaff_r6 != 0)) goto LAB_0c1a934a;
          *(undefined1 *)(unaff_r4[0x10] + 4) = 1;
          goto LAB_0c1a8e92;
        case 0x36:
          goto code_r0x0c1a8ea2;
        }
LAB_0c1a9052:
        FUN_0c1a39a0();
        return 0xffff9200;
      }
    }
LAB_0c1a8746:
    FUN_0c1a39a0();
LAB_0c1a8750:
    uVar5 = 0xffff8d00;
  }
  return uVar5;
code_r0x0c1a8ea2:
  param_1 = *(char *)(*unaff_r4 + 5);
  in_ZR = param_1 == '\x01';
  goto code_r0x0c1a8ea8;
}


