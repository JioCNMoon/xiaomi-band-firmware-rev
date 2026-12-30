// FUN_0c1a8bd8 @ 0xc1a8bd8  (thumb)

undefined4 FUN_0c1a8bd8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int in_r3;
  int *piVar6;
  uint uVar7;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  ushort *puVar9;
  uint uVar10;
  
  piVar6 = (int *)(*(int *)(in_r3 + 0x14) + -4);
  do {
    piVar6 = piVar6 + 1;
    if (*piVar6 == 0) goto LAB_0c1a8bf0;
  } while (*piVar6 != *(int *)(unaff_r4[0xf] + 0x10));
  FUN_0c1a1914();
  iVar2 = FUN_0c1a7f5c();
  *(int *)(unaff_r7 + 0x14) = iVar2;
  if (iVar2 == 0) {
    puVar9 = (ushort *)(unaff_r8 + unaff_r6 + 0x28);
    do {
      if (unaff_r5 == 0) {
        if ((*(char *)unaff_r4[0x10] != '\0') && (iVar2 = FUN_0c1a71b4(), iVar2 != 0)) {
          *(int *)(unaff_r7 + 0x14) = iVar2;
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
      uVar8 = (puVar9[1] & 0xff) << 8 | (uint)(puVar9[1] >> 8);
      uVar10 = uVar8 + 4;
      uVar7 = (*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8);
      if (unaff_r5 < uVar10) goto LAB_0c1a8746;
      if (uVar7 < 0x37) {
        switch(uVar7) {
        case 1:
          if (((*(char *)(*unaff_r4 + 8) == '\0') || (uVar8 != 1)) ||
             ((char)puVar9[2] != *(char *)(*unaff_r4 + 8))) goto LAB_0c1a8bf0;
          break;
        case 0xb:
          if ((uVar8 == 0) || (uVar7 = (uint)(byte)puVar9[2], uVar8 != uVar7 + 1))
          goto LAB_0c1a8746;
          if (uVar7 == 0) goto LAB_0c1a9052;
          puVar4 = puVar9 + 2;
          while( true ) {
            puVar4 = (ushort *)((int)puVar4 + 1);
            if (*(byte *)puVar4 < 2) break;
            if ((int)puVar9 + uVar7 + (4 - (int)puVar4) == 0) goto LAB_0c1a9052;
          }
          *(byte *)(unaff_r4[0x10] + 200) = *(byte *)puVar4;
          break;
        case 0x10:
          piVar6 = *(int **)(*unaff_r4 + 0xb0);
          if (piVar6 == (int *)0x0) {
code_r0x0c1a934a:
            FUN_0c1a39a0();
            return 0xffff8b00;
          }
          if (((uVar8 < 4) || (((puVar9[2] & 0xff) << 8 | (uint)(puVar9[2] >> 8)) != uVar8 - 2)) ||
             (uVar7 = (uint)(byte)puVar9[3], uVar7 != uVar8 - 3)) goto LAB_0c1a8746;
          iVar2 = *piVar6;
          if (iVar2 == 0) goto LAB_0c1a9052;
          *(uint *)(unaff_r7 + 0xc) = uVar8;
          *(ushort **)(unaff_r7 + 0x10) = puVar9;
          while ((uVar8 = func_0x0c4c85b0(iVar2), uVar7 != uVar8 ||
                 (iVar3 = FUN_0c130b48((int)puVar9 + 7,iVar2,uVar7), iVar3 != 0))) {
            piVar6 = piVar6 + 1;
            iVar2 = *piVar6;
            if (iVar2 == 0) goto LAB_0c1a9052;
          }
          puVar9 = *(ushort **)(unaff_r7 + 0x10);
          uVar8 = *(uint *)(unaff_r7 + 0xc);
          unaff_r4[0x3e] = iVar2;
          break;
        case 0x16:
          if ((*(char *)(*unaff_r4 + 9) == '\0') || (uVar8 != 0)) goto code_r0x0c1a934a;
          *(undefined4 *)(unaff_r4[0xf] + 0x7c) = 1;
          break;
        case 0x17:
          if ((*(char *)(*unaff_r4 + 10) == '\0') || (uVar8 != 0)) goto code_r0x0c1a934a;
          *(undefined1 *)(unaff_r4[0x10] + 8) = 1;
          break;
        case 0x23:
          if ((*(char *)(*unaff_r4 + 0xd) == '\0') || (uVar8 != 0)) goto code_r0x0c1a934a;
          *(undefined1 *)(unaff_r4[0x10] + 4) = 1;
          break;
        case 0x36:
          if ((*(char *)(*unaff_r4 + 5) != '\x01') || (*(char *)((int)unaff_r4 + 0x145) == '\0'))
          goto code_r0x0c1a934a;
          if (uVar8 != 0) {
            bVar1 = (byte)puVar9[2];
            if (0x20 < bVar1) {
LAB_0c1a8bf0:
              FUN_0c1a39a0();
              return 0xffff9a00;
            }
            if ((uint)bVar1 == uVar8 - 1) {
              *(undefined1 *)(unaff_r4[0x10] + 0x23c) = 1;
              *(byte *)(unaff_r4[0x10] + 0x25d) = bVar1;
              func_0x0c4c8db0(unaff_r4[0x10] + 0x23d,(int)puVar9 + 5);
              break;
            }
          }
LAB_0c1a8746:
          FUN_0c1a39a0();
          goto LAB_0c1a8750;
        }
      }
      else if (uVar7 == 0xff01) {
        if (unaff_r4[2] == 0) {
          if ((uVar8 != 1) || ((char)puVar9[2] != '\0')) goto LAB_0c1a9052;
          unaff_r4[0x41] = 1;
        }
        else if ((((uVar8 != unaff_r4[0x42] * 2 + 1U) ||
                  (unaff_r4[0x42] * 2 - (uint)(byte)puVar9[2] != 0)) ||
                 (iVar2 = FUN_0c18b4a8((int)puVar9 + 5,unaff_r4 + 0x43), iVar2 != 0)) ||
                (iVar2 = FUN_0c18b4a8(unaff_r4[0x42] + 5 + (int)puVar9,unaff_r4 + 0x46), iVar2 != 0)
                ) goto LAB_0c1a9052;
        *(undefined4 *)(unaff_r7 + 0x14) = 1;
      }
      iVar2 = unaff_r5 - uVar8;
      puVar9 = (ushort *)((int)puVar9 + uVar10);
      unaff_r5 = iVar2 - 4;
    } while (2 < iVar2 - 5U);
LAB_0c1a8750:
    uVar5 = 0xffff8d00;
  }
  else {
LAB_0c1a9052:
    FUN_0c1a39a0();
    uVar5 = 0xffff9200;
  }
  return uVar5;
}


