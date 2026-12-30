// FUN_0c0e5348 @ 0xc0e5348  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0e5348(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  code *pcVar11;
  code *unaff_r5;
  code *pcVar12;
  undefined1 *unaff_r6;
  code *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *apuStack_184 [2];
  undefined4 uStack_17c;
  code *pcStack_178;
  undefined1 *puStack_174;
  undefined1 *puStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  uint auStack_158 [3];
  int iStack_14c;
  undefined1 auStack_148 [4];
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 auStack_108 [57];
  
  if (piRam200c81b8 != (int *)0x0) {
    pcVar6 = (code *)(param_4 >> 0x1c);
    puStack_12c = (undefined4 *)0x200c81b8;
    piVar14 = piRam200c81b8;
    uStack_13c = param_2;
    uStack_138 = param_1;
    uStack_134 = param_3;
    do {
      while( true ) {
        uVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getCurrentExceptionNumber();
          uVar7 = uVar7 & 0x1f;
        }
        if (uVar7 != 0) break;
        uStack_130 = uRam200b24d4;
        piVar8 = (int *)*piVar14;
        pcVar11 = (code *)piVar8[4];
        if (pcVar11 != (code *)0x0) goto LAB_0c0e5380;
LAB_0c0e53c0:
        if (*piVar8 == 0) goto LAB_0c0e539a;
        if (param_4 == 0) {
          iVar3 = *param_5;
          uVar7 = FUN_0c12d9ec(auStack_108,0xd9,uStack_134);
          if (0xd7 < uVar7) {
            uVar10 = 0xc0e552f;
            uVar2 = FUN_0c124180(0x2cb249f0,0x693);
            uStack_13c = CONCAT22(uStack_13c._2_2_,uVar2);
            piStack_168 = param_5;
            uStack_17c = 0xd4;
            piVar8 = (int *)0x200c81b8;
            apuStack_184[0] = auStack_158;
            if (piRam200c81b8 != (int *)0x0) {
              uStack_164 = 0;
              piVar4 = piRam200c81b8;
              pcStack_178 = unaff_r5;
              puStack_174 = unaff_r6;
              puStack_170 = auStack_148;
              piStack_16c = piVar14;
              uStack_160 = uVar10;
              iStack_15c = iVar3;
              do {
                FUN_0c0e5174(piVar4,0xb,0x2cb24a18,iVar3,param_4,apuStack_184);
                piVar8 = piVar8 + 1;
                piVar4 = (int *)*piVar8;
              } while (piVar4 != (int *)0x0);
            }
            return;
          }
          unaff_r5 = (code *)(uVar7 + 0x27);
          pcVar11 = (code *)((uint)unaff_r5 & 0xff);
        }
        else if (pcVar6 == (code *)0x0) {
          pcVar11 = (code *)0x27;
          unaff_r5 = pcVar11;
        }
        else {
          pcVar12 = pcVar11;
          piStack_144 = piVar14;
          do {
            while( true ) {
              uVar7 = param_4 >> (((uint)pcVar11 & 0x7f) << 1) & 3;
              pcVar5 = pcVar12 + 0x20;
              puVar15 = (undefined4 *)(auStack_128 + (int)pcVar5);
              if (uVar7 != 2) break;
              puVar15 = (undefined4 *)(*param_5 + 7U & 0xfffffff8);
              *param_5 = (int)(puVar15 + 2);
              uVar10 = puVar15[1];
              *(undefined4 *)(auStack_128 + (int)pcVar5) = *puVar15;
              if (pcVar12 + 8 < (code *)0xda) {
                pcVar12 = pcVar12 + 8;
              }
              *(undefined4 *)(auStack_128 + 4 + (int)pcVar5) = uVar10;
LAB_0c0e53fe:
              pcVar11 = pcVar11 + 1;
              if (pcVar6 == pcVar11) goto LAB_0c0e5460;
            }
            if (uVar7 != 3) {
              if (uVar7 == 1) {
                if (pcVar12 + 8 < (code *)0xda) {
                  puVar9 = (undefined4 *)(*param_5 + 7U & 0xfffffff8);
                  *param_5 = (int)(puVar9 + 2);
                  uVar10 = puVar9[1];
                  *puVar15 = *puVar9;
                  *(undefined4 *)(auStack_128 + 4 + (int)pcVar5) = uVar10;
                  pcVar12 = pcVar12 + 8;
                }
              }
              else {
                puVar9 = (undefined4 *)*param_5;
                if (pcVar12 + 4 < (code *)0xda) {
                  pcVar12 = pcVar12 + 4;
                }
                *param_5 = (int)(puVar9 + 1);
                *puVar15 = *puVar9;
              }
              goto LAB_0c0e53fe;
            }
            puVar9 = (undefined4 *)*param_5;
            pcVar11 = pcVar11 + 1;
            *param_5 = (int)(puVar9 + 1);
            uStack_140 = *puVar9;
            *puVar15 = uStack_140;
            iVar3 = func_0x0c4c85b0(uStack_140);
            iVar3 = iVar3 + 1;
            pcVar13 = pcVar12 + iVar3;
            pcVar5 = pcVar13;
            if ((code *)0xd9 < pcVar13) {
              pcVar5 = (code *)0xd9;
            }
            if ((code *)0xd9 < pcVar13) {
              iVar3 = (int)pcVar5 - (int)pcVar12;
            }
            FUN_0c130ab8((int)auStack_108 + (int)pcVar12,uStack_140,iVar3);
            pcVar12 = pcVar5;
          } while (pcVar6 != pcVar11);
LAB_0c0e5460:
          pcVar11 = (code *)((uint)(pcVar12 + 0x27) & 0xff);
          unaff_r5 = pcVar12 + 0x27;
          piVar14 = piStack_144;
        }
        unaff_r6 = auStack_128;
        FUN_0c0e50b0(uStack_130,unaff_r6,pcVar11,0x1e);
        uStack_118 = uStack_13c;
        uStack_114 = uStack_138;
        uStack_110 = uStack_134;
        uStack_10c = param_4;
        (**(code **)*piVar14)(piVar14,unaff_r6,unaff_r5);
        puStack_12c = puStack_12c + 1;
        piVar14 = (int *)*puStack_12c;
        if (piVar14 == (int *)0x0) {
          return;
        }
      }
      uStack_130 = uRam200b24d0;
      piVar8 = (int *)*piVar14;
      pcVar11 = (code *)piVar8[4];
      if (pcVar11 == (code *)0x0) goto LAB_0c0e53c0;
LAB_0c0e5380:
      iStack_14c = *param_5;
      auStack_158[2] = uStack_134;
      auStack_158[1] = 0;
      auStack_158[0] = param_4;
      (*pcVar11)(piVar14,uStack_138 & 0xff,uStack_13c);
LAB_0c0e539a:
      puStack_12c = puStack_12c + 1;
      piVar14 = (int *)*puStack_12c;
    } while (piVar14 != (int *)0x0);
  }
  return;
}


