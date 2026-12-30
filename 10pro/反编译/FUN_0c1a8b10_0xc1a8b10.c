// FUN_0c1a8b10 @ 0xc1a8b10  (thumb)

undefined4 FUN_0c1a8b10(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  uint uVar8;
  uint unaff_r6;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  ushort *puVar10;
  uint uVar11;
  char *pcVar12;
  undefined8 uVar13;
  
  if (unaff_r6 < 0x21) {
    uVar4 = unaff_r4[0x2a];
    if (*(char *)(*unaff_r4 + 5) == '\x01') {
      iVar6 = 0xc;
    }
    else {
      iVar6 = 4;
    }
    iVar6 = iVar6 + unaff_r6;
    if (iVar6 + 0x27U < uVar4) {
      uVar8 = (uint)CONCAT11(*(undefined1 *)(unaff_r8 + unaff_r6 + 0x26),
                             *(undefined1 *)(unaff_r8 + unaff_r6 + 0x27));
      if ((2 < uVar8 - 1) && (uVar4 == iVar6 + uVar8 + 0x28)) {
LAB_0c1a8b56:
        iVar6 = unaff_r8 + unaff_r6;
        uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 0x23),*(undefined1 *)(iVar6 + 0x24));
        if (*(char *)(iVar6 + 0x25) != '\0') {
          FUN_0c1a39a0();
          return 0xffff8f80;
        }
        iVar6 = unaff_r4[0x10];
        uVar2 = FUN_0c1a1914(uVar4);
        *(undefined4 *)(iVar6 + 0xc) = uVar2;
        if (*(int *)(unaff_r4[0x10] + 0xc) == 0) {
          FUN_0c1a39a0();
          return 0xffff8f00;
        }
        FUN_0c1a5d58();
        pcVar12 = (char *)unaff_r4[0x10];
        if (((((*pcVar12 == '\0') || (unaff_r6 == 0)) || (unaff_r4[2] != 0)) ||
            ((iVar6 = unaff_r4[0xf], uVar4 != *(uint *)(iVar6 + 0x10) ||
             (unaff_r6 != *(uint *)(iVar6 + 0x14))))) ||
           (iVar6 = FUN_0c130b48(iVar6 + 0x18,unaff_r8 + 0x23), iVar6 != 0)) {
          unaff_r4[1] = unaff_r4[1] + 1;
          *pcVar12 = '\0';
          iVar6 = unaff_r4[0xf];
          uVar13 = FUN_0c131664();
          *(undefined8 *)(iVar6 + 8) = uVar13;
          *(uint *)(unaff_r4[0xf] + 0x10) = uVar4;
          *(uint *)(unaff_r4[0xf] + 0x14) = unaff_r6;
          func_0x0c4c8db0(unaff_r4[0xf] + 0x18,unaff_r8 + 0x23);
        }
        else {
          unaff_r4[1] = 0xc;
        }
        piVar7 = (int *)(*(int *)(*unaff_r4 + 0x14) + -4);
        do {
          piVar7 = piVar7 + 1;
          if (*piVar7 == 0) goto LAB_0c1a8bf0;
        } while (*piVar7 != *(int *)(unaff_r4[0xf] + 0x10));
        FUN_0c1a1914();
        iVar6 = FUN_0c1a7f5c();
        *(int *)(unaff_r7 + 0x14) = iVar6;
        if (iVar6 == 0) {
          puVar10 = (ushort *)(unaff_r8 + unaff_r6 + 0x28);
          while (uVar8 != 0) {
            uVar9 = (puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8);
            uVar11 = uVar9 + 4;
            uVar4 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
            if (uVar8 < uVar11) goto LAB_0c1a8746;
            if (uVar4 < 0x37) {
              switch(uVar4) {
              case 1:
                if (((*(char *)(*unaff_r4 + 8) == '\0') || (uVar9 != 1)) ||
                   ((char)puVar10[2] != *(char *)(*unaff_r4 + 8))) goto LAB_0c1a8bf0;
                break;
              case 0xb:
                if ((uVar9 == 0) || (uVar4 = (uint)(byte)puVar10[2], uVar9 != uVar4 + 1))
                goto LAB_0c1a8746;
                if (uVar4 == 0) goto LAB_0c1a9052;
                puVar5 = puVar10 + 2;
                while( true ) {
                  puVar5 = (ushort *)((int)puVar5 + 1);
                  if (*(byte *)puVar5 < 2) break;
                  if ((int)puVar10 + uVar4 + (4 - (int)puVar5) == 0) goto LAB_0c1a9052;
                }
                *(byte *)(unaff_r4[0x10] + 200) = *(byte *)puVar5;
                break;
              case 0x10:
                piVar7 = *(int **)(*unaff_r4 + 0xb0);
                if (piVar7 == (int *)0x0) {
code_r0x0c1a934a:
                  FUN_0c1a39a0();
                  return 0xffff8b00;
                }
                if (((uVar9 < 4) ||
                    (((puVar10[2] & 0xff) << 8 | (uint)(puVar10[2] >> 8)) != uVar9 - 2)) ||
                   (uVar4 = (uint)(byte)puVar10[3], uVar4 != uVar9 - 3)) goto LAB_0c1a8746;
                iVar6 = *piVar7;
                if (iVar6 == 0) goto LAB_0c1a9052;
                *(uint *)(unaff_r7 + 0xc) = uVar9;
                *(ushort **)(unaff_r7 + 0x10) = puVar10;
                while ((uVar9 = func_0x0c4c85b0(iVar6), uVar4 != uVar9 ||
                       (iVar3 = FUN_0c130b48((int)puVar10 + 7,iVar6,uVar4), iVar3 != 0))) {
                  piVar7 = piVar7 + 1;
                  iVar6 = *piVar7;
                  if (iVar6 == 0) goto LAB_0c1a9052;
                }
                puVar10 = *(ushort **)(unaff_r7 + 0x10);
                uVar9 = *(uint *)(unaff_r7 + 0xc);
                unaff_r4[0x3e] = iVar6;
                break;
              case 0x16:
                if ((*(char *)(*unaff_r4 + 9) == '\0') || (uVar9 != 0)) goto code_r0x0c1a934a;
                *(undefined4 *)(unaff_r4[0xf] + 0x7c) = 1;
                break;
              case 0x17:
                if ((*(char *)(*unaff_r4 + 10) == '\0') || (uVar9 != 0)) goto code_r0x0c1a934a;
                *(undefined1 *)(unaff_r4[0x10] + 8) = 1;
                break;
              case 0x23:
                if ((*(char *)(*unaff_r4 + 0xd) == '\0') || (uVar9 != 0)) goto code_r0x0c1a934a;
                *(undefined1 *)(unaff_r4[0x10] + 4) = 1;
                break;
              case 0x36:
                if ((*(char *)(*unaff_r4 + 5) != '\x01') ||
                   (*(char *)((int)unaff_r4 + 0x145) == '\0')) goto code_r0x0c1a934a;
                if (uVar9 == 0) goto LAB_0c1a8746;
                bVar1 = (byte)puVar10[2];
                if (0x20 < bVar1) {
LAB_0c1a8bf0:
                  FUN_0c1a39a0();
                  return 0xffff9a00;
                }
                if ((uint)bVar1 != uVar9 - 1) goto LAB_0c1a8746;
                *(undefined1 *)(unaff_r4[0x10] + 0x23c) = 1;
                *(byte *)(unaff_r4[0x10] + 0x25d) = bVar1;
                func_0x0c4c8db0(unaff_r4[0x10] + 0x23d,(int)puVar10 + 5);
              }
            }
            else if (uVar4 == 0xff01) {
              if (unaff_r4[2] == 0) {
                if ((uVar9 != 1) || ((char)puVar10[2] != '\0')) goto LAB_0c1a9052;
                unaff_r4[0x41] = 1;
              }
              else if ((((uVar9 != unaff_r4[0x42] * 2 + 1U) ||
                        (unaff_r4[0x42] * 2 - (uint)(byte)puVar10[2] != 0)) ||
                       (iVar6 = FUN_0c18b4a8((int)puVar10 + 5,unaff_r4 + 0x43), iVar6 != 0)) ||
                      (iVar6 = FUN_0c18b4a8(unaff_r4[0x42] + 5 + (int)puVar10,unaff_r4 + 0x46),
                      iVar6 != 0)) goto LAB_0c1a9052;
              *(undefined4 *)(unaff_r7 + 0x14) = 1;
            }
            iVar6 = uVar8 - uVar9;
            puVar10 = (ushort *)((int)puVar10 + uVar11);
            uVar8 = iVar6 - 4;
            if (iVar6 - 5U < 3) {
              return 0xffff8d00;
            }
          }
          if ((*(char *)unaff_r4[0x10] != '\0') && (iVar6 = FUN_0c1a71b4(), iVar6 != 0)) {
            *(int *)(unaff_r7 + 0x14) = iVar6;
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
        }
LAB_0c1a9052:
        FUN_0c1a39a0();
        return 0xffff9200;
      }
    }
    else if (uVar4 == iVar6 + 0x26U) {
      uVar8 = 0;
      goto LAB_0c1a8b56;
    }
  }
LAB_0c1a8746:
  FUN_0c1a39a0();
  return 0xffff8d00;
}


