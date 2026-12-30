// FUN_0c1a8b2c @ 0xc1a8b2c  (thumb)

undefined4 FUN_0c1a8b2c(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  int *unaff_r4;
  uint uVar6;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  undefined8 uVar13;
  
  if (param_3 < param_2) {
    uVar6 = (uint)CONCAT11(*(undefined1 *)(unaff_r8 + unaff_r6 + 0x26),
                           *(undefined1 *)(unaff_r8 + unaff_r6 + 0x27));
    if ((2 < uVar6 - 1) && (param_2 == param_4 + uVar6 + 0x28)) {
LAB_0c1a8b56:
      iVar11 = unaff_r8 + unaff_r6;
      uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar11 + 0x23),*(undefined1 *)(iVar11 + 0x24));
      if (*(char *)(iVar11 + 0x25) != '\0') {
        FUN_0c1a39a0();
        return 0xffff8f80;
      }
      iVar11 = unaff_r4[0x10];
      uVar2 = FUN_0c1a1914(uVar9);
      *(undefined4 *)(iVar11 + 0xc) = uVar2;
      if (*(int *)(unaff_r4[0x10] + 0xc) == 0) {
        FUN_0c1a39a0();
        return 0xffff8f00;
      }
      FUN_0c1a5d58();
      pcVar12 = (char *)unaff_r4[0x10];
      if (((((*pcVar12 == '\0') || (unaff_r6 == 0)) || (unaff_r4[2] != 0)) ||
          ((iVar11 = unaff_r4[0xf], uVar9 != *(uint *)(iVar11 + 0x10) ||
           (unaff_r6 != *(int *)(iVar11 + 0x14))))) ||
         (iVar11 = FUN_0c130b48(iVar11 + 0x18,unaff_r8 + 0x23), iVar11 != 0)) {
        unaff_r4[1] = unaff_r4[1] + 1;
        *pcVar12 = '\0';
        iVar11 = unaff_r4[0xf];
        uVar13 = FUN_0c131664();
        *(undefined8 *)(iVar11 + 8) = uVar13;
        *(uint *)(unaff_r4[0xf] + 0x10) = uVar9;
        *(int *)(unaff_r4[0xf] + 0x14) = unaff_r6;
        func_0x0c4c8db0(unaff_r4[0xf] + 0x18,unaff_r8 + 0x23);
      }
      else {
        unaff_r4[1] = 0xc;
      }
      piVar5 = (int *)(*(int *)(*unaff_r4 + 0x14) + -4);
      do {
        piVar5 = piVar5 + 1;
        if (*piVar5 == 0) goto LAB_0c1a8bf0;
      } while (*piVar5 != *(int *)(unaff_r4[0xf] + 0x10));
      FUN_0c1a1914();
      iVar11 = FUN_0c1a7f5c();
      *(int *)(unaff_r7 + 0x14) = iVar11;
      if (iVar11 == 0) {
        puVar8 = (ushort *)(unaff_r8 + unaff_r6 + 0x28);
        while (uVar6 != 0) {
          uVar7 = (puVar8[1] & 0xff) << 8 | (uint)(puVar8[1] >> 8);
          uVar10 = uVar7 + 4;
          uVar9 = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
          if (uVar6 < uVar10) goto LAB_0c1a8746;
          if (uVar9 < 0x37) {
            switch(uVar9) {
            case 1:
              if (((*(char *)(*unaff_r4 + 8) == '\0') || (uVar7 != 1)) ||
                 ((char)puVar8[2] != *(char *)(*unaff_r4 + 8))) goto LAB_0c1a8bf0;
              break;
            case 0xb:
              if ((uVar7 == 0) || (uVar9 = (uint)(byte)puVar8[2], uVar7 != uVar9 + 1))
              goto LAB_0c1a8746;
              if (uVar9 == 0) goto LAB_0c1a9052;
              puVar4 = puVar8 + 2;
              while( true ) {
                puVar4 = (ushort *)((int)puVar4 + 1);
                if (*(byte *)puVar4 < 2) break;
                if ((int)puVar8 + uVar9 + (4 - (int)puVar4) == 0) goto LAB_0c1a9052;
              }
              *(byte *)(unaff_r4[0x10] + 200) = *(byte *)puVar4;
              break;
            case 0x10:
              piVar5 = *(int **)(*unaff_r4 + 0xb0);
              if (piVar5 == (int *)0x0) {
code_r0x0c1a934a:
                FUN_0c1a39a0();
                return 0xffff8b00;
              }
              if (((uVar7 < 4) || (((puVar8[2] & 0xff) << 8 | (uint)(puVar8[2] >> 8)) != uVar7 - 2))
                 || (uVar9 = (uint)(byte)puVar8[3], uVar9 != uVar7 - 3)) goto LAB_0c1a8746;
              iVar11 = *piVar5;
              if (iVar11 == 0) goto LAB_0c1a9052;
              *(uint *)(unaff_r7 + 0xc) = uVar7;
              *(ushort **)(unaff_r7 + 0x10) = puVar8;
              while ((uVar7 = func_0x0c4c85b0(iVar11), uVar9 != uVar7 ||
                     (iVar3 = FUN_0c130b48((int)puVar8 + 7,iVar11,uVar9), iVar3 != 0))) {
                piVar5 = piVar5 + 1;
                iVar11 = *piVar5;
                if (iVar11 == 0) goto LAB_0c1a9052;
              }
              puVar8 = *(ushort **)(unaff_r7 + 0x10);
              uVar7 = *(uint *)(unaff_r7 + 0xc);
              unaff_r4[0x3e] = iVar11;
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
              if ((*(char *)(*unaff_r4 + 5) != '\x01') || (*(char *)((int)unaff_r4 + 0x145) == '\0')
                 ) goto code_r0x0c1a934a;
              if (uVar7 == 0) goto LAB_0c1a8746;
              bVar1 = (byte)puVar8[2];
              if (0x20 < bVar1) {
LAB_0c1a8bf0:
                FUN_0c1a39a0();
                return 0xffff9a00;
              }
              if ((uint)bVar1 != uVar7 - 1) goto LAB_0c1a8746;
              *(undefined1 *)(unaff_r4[0x10] + 0x23c) = 1;
              *(byte *)(unaff_r4[0x10] + 0x25d) = bVar1;
              func_0x0c4c8db0(unaff_r4[0x10] + 0x23d,(int)puVar8 + 5);
            }
          }
          else if (uVar9 == 0xff01) {
            if (unaff_r4[2] == 0) {
              if ((uVar7 != 1) || ((char)puVar8[2] != '\0')) goto LAB_0c1a9052;
              unaff_r4[0x41] = 1;
            }
            else if ((((uVar7 != unaff_r4[0x42] * 2 + 1U) ||
                      (unaff_r4[0x42] * 2 - (uint)(byte)puVar8[2] != 0)) ||
                     (iVar11 = FUN_0c18b4a8((int)puVar8 + 5,unaff_r4 + 0x43), iVar11 != 0)) ||
                    (iVar11 = FUN_0c18b4a8(unaff_r4[0x42] + 5 + (int)puVar8,unaff_r4 + 0x46),
                    iVar11 != 0)) goto LAB_0c1a9052;
            *(undefined4 *)(unaff_r7 + 0x14) = 1;
          }
          iVar11 = uVar6 - uVar7;
          puVar8 = (ushort *)((int)puVar8 + uVar10);
          uVar6 = iVar11 - 4;
          if (iVar11 - 5U < 3) {
            return 0xffff8d00;
          }
        }
        if ((*(char *)unaff_r4[0x10] != '\0') && (iVar11 = FUN_0c1a71b4(), iVar11 != 0)) {
          *(int *)(unaff_r7 + 0x14) = iVar11;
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
  else if (param_2 == param_4 + 0x26U) {
    uVar6 = 0;
    goto LAB_0c1a8b56;
  }
LAB_0c1a8746:
  FUN_0c1a39a0();
  return 0xffff8d00;
}


