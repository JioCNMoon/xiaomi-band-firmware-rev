// FUN_0c640128 @ 0xc640128  (thumb)

undefined4 FUN_0c640128(int param_1)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uStack_7c;
  int iStack_70;
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [48];
  
  if (cRam20125880 == '\0') {
    cRam20125880 = '\x01';
    FUN_0c130d20(0,0x2cc0fe08,param_1);
    if (param_1 - 1U < 2) {
      FUN_0c141fe0(0,auStack_68);
      FUN_0c134a70(auStack_68,auStack_54);
      uVar5 = FUN_0c1316e4(auStack_54);
      FUN_0c130d20(0,0x2cc0fe20,uVar5);
      uVar5 = FUN_0c14add0();
      FUN_0c130d20(0,0x2cc0fc68,uVar5);
      uVar5 = FUN_0c14adbc();
      FUN_0c130d20(0,0x2cc0fc84,uVar5);
      FUN_0c0ed3c0();
      puVar4 = puRam200f4c28;
      puVar6 = (uint *)puRam200f4c28[8];
      puVar10 = (uint *)puRam200f4c28[0x53];
      puVar7 = puVar6;
      puVar16 = puVar10;
      if (puVar10 != (uint *)0x0) {
        do {
          puVar10 = puVar16;
          if ((uint *)puVar10[2] == (uint *)0x0) goto LAB_0c6401f6;
        } while ((puVar10 <= puVar6) && (puVar16 = (uint *)puVar10[2], puRam200f4c28 <= puVar10));
        FUN_0c130d20(0,0x2cc0fe2c,puVar10);
        puVar7 = (uint *)puVar4[8];
      }
LAB_0c6401f6:
      puVar16 = (uint *)puVar4[7];
      if (puVar16 < puVar7) {
        uVar12 = puVar16[1];
        puVar15 = puVar16;
        if (((puVar6 < puVar16) || (puVar16 < puVar4)) || (((uint)puVar16 & 7) != 0)) {
          uStack_7c = uVar12 & 1;
          uVar17 = 0;
LAB_0c6404fe:
          FUN_0c130d20(0,0x2cc0fe40,puVar15,uVar17,puVar16,uStack_7c,uVar12,puVar16[2],puVar16[3]);
        }
        else {
          uVar17 = uVar12 & 0xfffffffc;
          puVar13 = (uint *)((int)puVar16 + uVar17);
          uVar11 = uVar12;
          if (((puVar13 <= puVar6) && (puVar4 <= puVar13)) && (((uint)puVar13 & 7) == 0)) {
            iVar9 = 0;
            puVar8 = puVar16;
            puVar2 = puVar16;
            uVar3 = uVar12;
            puVar15 = puVar13;
            uVar11 = puVar13[1];
            do {
              puVar16 = puVar8;
              if ((((int)(uVar11 << 0x1e) < 0) && (uVar17 != *puVar15)) ||
                 (((uint)(iRam3dfc0000 - iRam3c271400) < uVar12 ||
                  ((uint)(iRam3dfc0000 - iRam3c271400) < uVar11)))) {
LAB_0c640306:
                FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cbec0e8,puVar2,uVar3 & 1,uVar3,puVar2[2],
                             puVar2[3],*puVar2,uVar3 & 0xfffffffc);
                uVar12 = puVar16[1];
                FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cc05c70,puVar16,uVar12 & 1,uVar12,puVar16[2],
                             puVar16[3],*puVar16,uVar12 & 0xfffffffc);
                uVar12 = puVar15[1];
                FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cc0ff18,puVar15,uVar12 & 1,uVar12,puVar15[2],
                             puVar15[3],*puVar15,uVar12 & 0xfffffffc);
                goto LAB_0c6403a6;
              }
              uStack_7c = uVar12 & 1;
              if ((uStack_7c == 0) && (puVar16 != puVar10)) {
                puVar13 = (uint *)puVar16[2];
                if ((puVar6 < puVar13) ||
                   (((puVar13 < puVar4 || (puVar8 = (uint *)puVar16[3], puVar6 < puVar8)) ||
                    (puVar8 < puVar4)))) goto LAB_0c640306;
                if (((uint *)puVar8[2] != puVar16) || (puVar16 != (uint *)puVar13[3])) {
                  FUN_0c130d20(0,0x2cc0ff1c,iVar9,puVar16,puVar8,(uint *)puVar8[2],puVar13,
                               (uint *)puVar13[3]);
                  uVar12 = puVar2[1];
                  FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cbec0e8,puVar2,uVar12 & 1,uVar12,puVar2[2],
                               puVar2[3],*puVar2,uVar12 & 0xfffffffc);
                  uVar12 = puVar16[1];
                  FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cc05c70,puVar16,uVar12 & 1,uVar12,puVar16[2],
                               puVar16[3],*puVar16,uVar12 & 0xfffffffc);
                  uVar12 = puVar15[1];
                  FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cc0ff18,puVar15,uVar12 & 1,uVar12,puVar15[2],
                               puVar15[3],*puVar15,uVar12 & 0xfffffffc);
                  puVar18 = (undefined4 *)puVar16[3];
                  uVar12 = puVar18[1];
                  FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cb3cd90,puVar18,uVar12 & 1,uVar12,puVar18[2],
                               puVar18[3],*puVar18,uVar12 & 0xfffffffc);
                  puVar18 = (undefined4 *)puVar16[2];
                  uVar12 = puVar18[1];
                  FUN_0c130d20(0,0x2cc0febc,iVar9,0x2cc0ff6c,puVar18,uVar12 & 1,uVar12,puVar18[2],
                               puVar18[3],*puVar18,uVar12 & 0xfffffffc);
                  goto LAB_0c6403a6;
                }
              }
              iVar9 = iVar9 + 1;
              if (puVar7 <= puVar15) {
                iStack_70 = 0;
                goto LAB_0c6403aa;
              }
              if ((puVar6 < puVar15) || (puVar15 < puVar4)) goto LAB_0c6404fe;
              uVar17 = uVar11 & 0xfffffffc;
              puVar13 = (uint *)((int)puVar15 + uVar17);
              if (((puVar6 < puVar13) || (puVar13 < puVar4)) || (((uint)puVar13 & 7) != 0)) break;
              puVar8 = puVar15;
              puVar2 = puVar16;
              uVar3 = uVar12;
              uVar12 = uVar11;
              puVar15 = puVar13;
              uVar11 = puVar13[1];
            } while( true );
          }
          FUN_0c130d20(0,0x2cc0fe80,puVar13,puVar15,uVar11 & 1,uVar17,puVar16[2],puVar16[3]);
        }
LAB_0c6403a6:
        iStack_70 = 1;
      }
      else {
        iStack_70 = 0;
      }
LAB_0c6403aa:
      piVar14 = (int *)puVar4[0x57];
      uVar12 = piVar14[1];
      if (uVar12 != 0) {
        puVar7 = (uint *)*piVar14;
        if (puVar7 < puVar4) {
          uVar17 = 0;
        }
        else {
          uVar17 = 0;
          if (puVar7 <= puVar6) {
            uVar17 = 0;
            do {
              if ((uint *)puVar7[10] != (uint *)0x0) {
                iVar9 = 0;
                puVar16 = (uint *)puVar7[10];
                while (puVar10 = (uint *)*puVar16, puVar10 != (uint *)0x0) {
                  if (((puVar16 < puVar4) || (puVar6 < puVar16)) ||
                     ((puVar10 < puVar4 || (puVar6 < puVar10)))) {
                    uVar12 = *puVar7;
                    FUN_0c130d20(0,0x2cc0ff90,uVar17,iVar9,(undefined4 *)((int)puVar16 - uVar12),
                                 *(undefined4 *)((int)puVar16 - uVar12));
                    FUN_0c130d20(0,0x2cc0ffbc,uVar17,iVar9,puVar16,*puVar16);
                    FUN_0c130d20(0,0x2cc0ffe8,uVar17,iVar9,(int)puVar16 + uVar12,
                                 *(undefined4 *)((int)puVar16 + uVar12));
                    uVar12 = piVar14[1];
                    iStack_70 = iStack_70 + 1;
                    break;
                  }
                  iVar9 = iVar9 + 1;
                  puVar16 = puVar10;
                }
              }
              uVar17 = uVar17 + 1;
              if (uVar12 <= uVar17) goto LAB_0c640464;
              puVar7 = (uint *)(uVar17 * 0x5c + *piVar14);
            } while ((puVar4 <= puVar7) && (puVar7 <= puVar6));
          }
        }
        FUN_0c130d20(0,0x2cc0ff74,uVar17,puVar7);
      }
LAB_0c640464:
      FUN_0c130d20(0,0x2cc10014,0x2cb453a8,iStack_70);
      FUN_0c0ed3c0();
      FUN_0c0ed3c0();
      return 0;
    }
    FUN_0c0ed3c0();
    uVar12 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getCurrentExceptionNumber();
      uVar12 = uVar12 & 0x1f;
    }
    if (uVar12 == 0) {
      FUN_0c106640(0x2cc10034,0);
      FUN_0c106640(0x2cc10038,0);
      FUN_0c106640(0x2cb5ad7c,0);
      FUN_0c106640(0x2cc10040,0);
    }
  }
  return 0;
}


