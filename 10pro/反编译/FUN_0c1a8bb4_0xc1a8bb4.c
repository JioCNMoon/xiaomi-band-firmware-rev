// FUN_0c1a8bb4 @ 0xc1a8bb4  (thumb)

undefined4 FUN_0c1a8bb4(void)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  ushort *puVar8;
  undefined4 unaff_r9;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar10 = unaff_r4[0xf];
  uVar11 = FUN_0c131664();
  *(undefined8 *)(iVar10 + 8) = uVar11;
  *(undefined4 *)(unaff_r4[0xf] + 0x10) = unaff_r9;
  *(int *)(unaff_r4[0xf] + 0x14) = unaff_r6;
  func_0x0c4c8db0(unaff_r4[0xf] + 0x18);
  piVar5 = (int *)(*(int *)(*unaff_r4 + 0x14) + -4);
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) goto LAB_0c1a8bf0;
  } while (*piVar5 != *(int *)(unaff_r4[0xf] + 0x10));
  FUN_0c1a1914();
  iVar10 = FUN_0c1a7f5c();
  *(int *)(unaff_r7 + 0x14) = iVar10;
  if (iVar10 == 0) {
    puVar8 = (ushort *)(unaff_r8 + unaff_r6 + 0x28);
    do {
      if (unaff_r5 == 0) {
        if ((*(char *)unaff_r4[0x10] != '\0') && (iVar10 = FUN_0c1a71b4(), iVar10 != 0)) {
          *(int *)(unaff_r7 + 0x14) = iVar10;
          FUN_0c1a39a0();
          return *(undefined4 *)(unaff_r7 + 0x14);
        }
        if (unaff_r4[0x41] == 0) {
          if ((*(char *)(*unaff_r4 + 7) == '\x02') ||
             ((unaff_r4[2] == 1 &&
              ((*(char *)(*unaff_r4 + 7) == '\0' || (*(int *)(unaff_r7 + 0x14) == 1))))))
          goto LAB_0c1a9052;
        }
        else if (((unaff_r4[2] == 1) && (unaff_r4[0x41] == 1)) && (*(int *)(unaff_r7 + 0x14) == 0))
        goto LAB_0c1a9052;
        return 0;
      }
      uVar7 = (puVar8[1] & 0xff) << 8 | (uint)(puVar8[1] >> 8);
      uVar9 = uVar7 + 4;
      uVar6 = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
      if (unaff_r5 < uVar9) goto LAB_0c1a8746;
      if (uVar6 < 0x37) {
        switch(uVar6) {
        case 1:
          if (((*(char *)(*unaff_r4 + 8) == '\0') || (uVar7 != 1)) ||
             ((char)puVar8[2] != *(char *)(*unaff_r4 + 8))) goto LAB_0c1a8bf0;
          break;
        case 0xb:
          if ((uVar7 == 0) || (uVar6 = (uint)(byte)puVar8[2], uVar7 != uVar6 + 1))
          goto LAB_0c1a8746;
          if (uVar6 == 0) goto LAB_0c1a9052;
          puVar3 = puVar8 + 2;
          while( true ) {
            puVar3 = (ushort *)((int)puVar3 + 1);
            if (*(byte *)puVar3 < 2) break;
            if ((int)puVar8 + uVar6 + (4 - (int)puVar3) == 0) goto LAB_0c1a9052;
          }
          *(byte *)(unaff_r4[0x10] + 200) = *(byte *)puVar3;
          break;
        case 0x10:
          piVar5 = *(int **)(*unaff_r4 + 0xb0);
          if (piVar5 == (int *)0x0) {
code_r0x0c1a934a:
            FUN_0c1a39a0();
            return 0xffff8b00;
          }
          if (((uVar7 < 4) || (((puVar8[2] & 0xff) << 8 | (uint)(puVar8[2] >> 8)) != uVar7 - 2)) ||
             (uVar6 = (uint)(byte)puVar8[3], uVar6 != uVar7 - 3)) goto LAB_0c1a8746;
          iVar10 = *piVar5;
          if (iVar10 == 0) goto LAB_0c1a9052;
          *(uint *)(unaff_r7 + 0xc) = uVar7;
          *(ushort **)(unaff_r7 + 0x10) = puVar8;
          while ((uVar7 = func_0x0c4c85b0(iVar10), uVar6 != uVar7 ||
                 (iVar2 = FUN_0c130b48((int)puVar8 + 7,iVar10,uVar6), iVar2 != 0))) {
            piVar5 = piVar5 + 1;
            iVar10 = *piVar5;
            if (iVar10 == 0) goto LAB_0c1a9052;
          }
          puVar8 = *(ushort **)(unaff_r7 + 0x10);
          uVar7 = *(uint *)(unaff_r7 + 0xc);
          unaff_r4[0x3e] = iVar10;
          break;
        case 0x16:
          if ((*(char *)(*unaff_r4 + 9) == '\0') || (uVar7 != 0)) goto code_r0x0c1a934a;
          *(undefined4 *)(unaff_r4[0xf] + 0x7c) = 1;
          break;
        case 0x17:
          if ((*(char *)(*unaff_r4 + 10) == '\0') || (uVar7 != 0)) goto code_r0x0c1a934a;
          *(undefined1 *)(unaff_r4[0x10] + 8) = 1;
          break;
        case 0x23:
          if ((*(char *)(*unaff_r4 + 0xd) == '\0') || (uVar7 != 0)) goto code_r0x0c1a934a;
          *(undefined1 *)(unaff_r4[0x10] + 4) = 1;
          break;
        case 0x36:
          if ((*(char *)(*unaff_r4 + 5) != '\x01') || (*(char *)((int)unaff_r4 + 0x145) == '\0'))
          goto code_r0x0c1a934a;
          if (uVar7 != 0) {
            bVar1 = (byte)puVar8[2];
            if (0x20 < bVar1) {
LAB_0c1a8bf0:
              FUN_0c1a39a0();
              return 0xffff9a00;
            }
            if ((uint)bVar1 == uVar7 - 1) {
              *(undefined1 *)(unaff_r4[0x10] + 0x23c) = 1;
              *(byte *)(unaff_r4[0x10] + 0x25d) = bVar1;
              func_0x0c4c8db0(unaff_r4[0x10] + 0x23d,(int)puVar8 + 5);
              break;
            }
          }
LAB_0c1a8746:
          FUN_0c1a39a0();
          goto LAB_0c1a8750;
        }
      }
      else if (uVar6 == 0xff01) {
        if (unaff_r4[2] == 0) {
          if ((uVar7 != 1) || ((char)puVar8[2] != '\0')) goto LAB_0c1a9052;
          unaff_r4[0x41] = 1;
        }
        else if ((((uVar7 != unaff_r4[0x42] * 2 + 1U) ||
                  (unaff_r4[0x42] * 2 - (uint)(byte)puVar8[2] != 0)) ||
                 (iVar10 = FUN_0c18b4a8((int)puVar8 + 5,unaff_r4 + 0x43), iVar10 != 0)) ||
                (iVar10 = FUN_0c18b4a8(unaff_r4[0x42] + 5 + (int)puVar8,unaff_r4 + 0x46),
                iVar10 != 0)) goto LAB_0c1a9052;
        *(undefined4 *)(unaff_r7 + 0x14) = 1;
      }
      iVar10 = unaff_r5 - uVar7;
      puVar8 = (ushort *)((int)puVar8 + uVar9);
      unaff_r5 = iVar10 - 4;
    } while (2 < iVar10 - 5U);
LAB_0c1a8750:
    uVar4 = 0xffff8d00;
  }
  else {
LAB_0c1a9052:
    FUN_0c1a39a0();
    uVar4 = 0xffff9200;
  }
  return uVar4;
}


