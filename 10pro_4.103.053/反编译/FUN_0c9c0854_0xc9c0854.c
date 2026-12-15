// FUN_0c9c0854 @ 0xc9c0854  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9c0854(undefined4 param_1,int *param_2,int *param_3,undefined4 *******param_4,
                  undefined4 ******param_5,uint *param_6,undefined4 *****param_7)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined4 *****pppppuVar10;
  undefined4 *puVar11;
  int iVar12;
  byte *pbVar13;
  uint *puVar14;
  byte bVar15;
  undefined4 *puVar16;
  code *pcVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  int *piVar20;
  undefined4 ****ppppuVar21;
  undefined4 ******ppppppuVar22;
  undefined4 ******ppppppuVar23;
  byte *pbVar24;
  uint *puVar25;
  uint *puVar26;
  byte *pbVar27;
  undefined1 *puVar28;
  undefined4 ******ppppppuVar29;
  byte *pbVar30;
  uint uVar31;
  undefined1 *unaff_r10;
  uint *puVar32;
  undefined4 ******unaff_r11;
  byte *pbVar33;
  uint uVar34;
  undefined4 uVar35;
  byte *pbVar36;
  undefined4 uVar37;
  bool bVar38;
  undefined4 in_cr2;
  undefined8 uVar39;
  int aiStack_2b0 [10];
  undefined1 auStack_288 [4];
  int aiStack_284 [5];
  int aiStack_270 [3];
  byte abStack_264 [4];
  int iStack_260;
  uint uStack_25c;
  uint auStack_258 [20];
  undefined1 auStack_208 [4];
  uint auStack_204 [2];
  int aiStack_1fc [2];
  undefined4 uStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  int aiStack_1e8 [2];
  undefined4 uStack_1e0;
  uint auStack_1dc [2];
  undefined1 auStack_1d4 [23];
  ushort uStack_1bd;
  undefined1 auStack_170 [4];
  uint auStack_16c [9];
  undefined4 *****pppppuStack_148;
  uint *apuStack_144 [2];
  undefined4 ****ppppuStack_13c;
  undefined1 **ppuStack_138;
  undefined1 **ppuStack_134;
  undefined4 ******ppppppuStack_130;
  int iStack_128;
  int *apiStack_124 [2];
  char cStack_119;
  undefined1 *puStack_118;
  undefined4 ******ppppppuStack_114;
  undefined1 *puStack_110;
  code *pcStack_10c;
  undefined4 *******pppppppuStack_108;
  undefined4 uStack_104;
  undefined2 uStack_100;
  undefined4 *******pppppppuStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [20];
  undefined1 auStack_dc [80];
  undefined4 ******ppppppuStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  puStack_110 = auStack_f0;
  pcStack_10c = (code *)0xc9b3fad;
  apiStack_124[0] = param_2;
  FUN_0c9b212c(&ppppppuStack_114,param_5);
  ppppppuVar29 = ppppppuStack_114;
  uStack_88 = 0xc9b4495;
  uStack_84 = 0;
  ppppppuStack_8c = (undefined4 ******)0x20120084;
  if (iRam20120084 != -1) {
    pppppppuStack_108 = &ppppppuStack_8c;
    pppppppuStack_fc = &pppppppuStack_108;
    FUN_0c9c1ddc(0x20120084,&pppppppuStack_fc,0xc9b446d);
  }
  pppppuVar10 = ppppppuVar29[2];
  if (((uint)((int)ppppppuVar29[3] - (int)pppppuVar10 >> 2) <= iRam20120088 - 1U) ||
     (ppppuVar21 = pppppuVar10[iRam20120088 - 1U], ppppuVar21 == (undefined4 ****)0x0)) {
LAB_0c9c0a92:
    uVar35 = 0xc9c0a97;
    FUN_0ca47fd4();
    *(undefined4 *)((int)(auStack_16c + 8) + (int)pppppuVar10) = uVar35;
    *(undefined4 *******)((int)(auStack_16c + 7) + (int)pppppuVar10) = unaff_r11;
    *(undefined1 **)((int)(auStack_16c + 6) + (int)pppppuVar10) = unaff_r10;
    *(undefined4 *******)((int)(auStack_16c + 5) + (int)pppppuVar10) = ppppppuVar29;
    *(int **)((int)(auStack_16c + 4) + (int)pppppuVar10) = param_3;
    *(undefined1 **)((int)(auStack_16c + 3) + (int)pppppuVar10) = auStack_dc;
    *(undefined4 *******)((int)(auStack_16c + 2) + (int)pppppuVar10) = param_5;
    *(int *)((int)(auStack_16c + 1) + (int)pppppuVar10) =
         (int)param_4 + (int)&pppppuStack_148 + (int)pppppuVar10;
    *(uint *)((int)auStack_16c + (int)pppppuVar10) = (uint)uStack_1bd;
    puVar26 = auStack_258 + 0xc;
    pbVar27 = *(byte **)((int)&pppppuStack_148 + (int)pppppuVar10);
    *(undefined4 *)((int)aiStack_1fc + (int)pppppuVar10) = 0xc9b3809;
    *(undefined1 **)((int)aiStack_1e8 + (int)pppppuVar10) = auStack_1d4 + (int)pppppuVar10;
    *(undefined4 *)((int)(aiStack_1e8 + 1) + (int)pppppuVar10) = 0xc9b3fad;
    puVar32 = *(uint **)((int)apuStack_144 + (int)pppppuVar10);
    puVar25 = *(uint **)((int)(apuStack_144 + 1) + (int)pppppuVar10);
    FUN_0c9b212c((int)&uStack_1f4 + (int)pppppuVar10,pbVar27);
    pbVar33 = (byte *)0x20120084;
    *(undefined4 *)((int)(auStack_1dc + 1) + (int)pppppuVar10) = 0;
    pbVar30 = *(byte **)((int)&uStack_1f4 + (int)pppppuVar10);
    *(undefined4 *)((int)&uStack_1e0 + (int)pppppuVar10) = 0x20120084;
    *(undefined4 *)((int)auStack_1dc + (int)pppppuVar10) = 0xc9b4495;
    if (iRam20120084 != -1) {
      *(int *)((int)&iStack_1f0 + (int)pppppuVar10) = (int)&uStack_1e0 + (int)pppppuVar10;
      *(int *)((int)&iStack_1ec + (int)pppppuVar10) = (int)&iStack_1f0 + (int)pppppuVar10;
      FUN_0c9c1ddc(0x20120084,(int)&iStack_1ec + (int)pppppuVar10,0xc9b446d);
    }
    puVar11 = *(undefined4 **)(pbVar30 + 8);
    puVar16 = (undefined4 *)(*(int *)(pbVar30 + 0xc) - (int)puVar11);
    pbVar24 = (byte *)0x0;
    if (((uint)((int)puVar16 >> 2) <= iRam20120088 - 1U) ||
       (pbVar30 = (byte *)puVar11[iRam20120088 - 1U], pbVar24 = (byte *)0x0, pbVar30 == (byte *)0x0)
       ) {
LAB_0c9c0f84:
      uVar35 = 0xc9c0f89;
      uVar39 = FUN_0ca47fd4();
      iVar4 = (int)((ulonglong)uVar39 >> 0x20);
      *(undefined4 *)((int)(auStack_258 + 0xb) + (int)pppppuVar10) = uVar35;
      *(byte **)((int)(auStack_258 + 10) + (int)pppppuVar10) = pbVar33;
      *(uint **)((int)(auStack_258 + 9) + (int)pppppuVar10) = puVar32;
      *(byte **)((int)(auStack_258 + 8) + (int)pppppuVar10) = pbVar30;
      *(byte **)((int)(auStack_258 + 7) + (int)pppppuVar10) = pbVar27;
      *(undefined1 **)((int)(auStack_258 + 6) + (int)pppppuVar10) = auStack_208 + (int)pppppuVar10;
      *(uint **)((int)(auStack_258 + 5) + (int)pppppuVar10) = puVar25;
      *(undefined4 ******)((int)(auStack_258 + 4) + (int)pppppuVar10) = pppppuVar10;
      *(byte **)((int)(auStack_258 + 3) + (int)pppppuVar10) = pbVar24;
      puVar25 = *(uint **)((int)(auStack_258 + 0xe) + (int)pppppuVar10);
      puVar26 = *(uint **)((int)(auStack_258 + 0xf) + (int)pppppuVar10);
      puVar32 = *(uint **)((int)(auStack_258 + 0x10) + (int)pppppuVar10);
      piVar5 = (int *)*puVar11;
      if ((int)uVar39 == 0) {
        uVar35 = 0x2011fde0;
        *(undefined4 *)((int)(auStack_258 + 1) + (int)pppppuVar10) = 0;
        *(undefined4 *)((int)&uStack_25c + (int)pppppuVar10) = 0x2011fde0;
        *(undefined4 *)((int)auStack_258 + (int)pppppuVar10) = 0xc9b4495;
        if (iRam2011fde0 != -1) {
          *(int *)(abStack_264 + (int)pppppuVar10) = (int)&uStack_25c + (int)pppppuVar10;
          *(byte **)((int)&iStack_260 + (int)pppppuVar10) = abStack_264 + (int)pppppuVar10;
          FUN_0c9c1ddc(0x2011fde0,(int)&iStack_260 + (int)pppppuVar10,0xc9b446d);
        }
        puVar14 = (uint *)(piVar5[3] - piVar5[2]);
        if ((iRam2011fde4 - 1U < (uint)((int)puVar14 >> 2)) &&
           (piVar5 = *(int **)(piVar5[2] + (iRam2011fde4 - 1U) * 4), piVar5 != (int *)0x0)) {
          if (iVar4 == 0) {
            uVar35 = (**(code **)(*piVar5 + 0x28))(piVar5);
            *(undefined4 *)((int)&iStack_260 + (int)pppppuVar10) = uVar35;
            *(undefined4 *)((int)&uStack_25c + (int)pppppuVar10) = uVar35;
            *puVar16 = uVar35;
            pcVar17 = *(code **)(*piVar5 + 0x1c);
          }
          else {
            uVar35 = (**(code **)(*piVar5 + 0x2c))(piVar5);
            *puVar16 = uVar35;
            *(undefined4 *)(abStack_264 + (int)pppppuVar10) = uVar35;
            *(undefined4 *)((int)&uStack_25c + (int)pppppuVar10) = uVar35;
            pcVar17 = *(code **)(*piVar5 + 0x20);
          }
          goto LAB_0c9c103e;
        }
      }
      else {
        uVar35 = 0x2011fdd8;
        *(undefined4 *)((int)(auStack_258 + 1) + (int)pppppuVar10) = 0;
        *(undefined4 *)((int)&uStack_25c + (int)pppppuVar10) = 0x2011fdd8;
        *(undefined4 *)((int)auStack_258 + (int)pppppuVar10) = 0xc9b4495;
        if (iRam2011fdd8 != -1) {
          *(int *)(abStack_264 + (int)pppppuVar10) = (int)&uStack_25c + (int)pppppuVar10;
          *(byte **)((int)&iStack_260 + (int)pppppuVar10) = abStack_264 + (int)pppppuVar10;
          FUN_0c9c1ddc(0x2011fdd8,(int)&iStack_260 + (int)pppppuVar10,0xc9b446d);
        }
        puVar14 = (uint *)(piVar5[3] - piVar5[2]);
        if ((iRam2011fddc - 1U < (uint)((int)puVar14 >> 2)) &&
           (piVar5 = *(int **)(piVar5[2] + (iRam2011fddc - 1U) * 4), piVar5 != (int *)0x0)) {
          if (iVar4 == 0) {
            uVar35 = (**(code **)(*piVar5 + 0x28))(piVar5);
            *puVar16 = uVar35;
            *(undefined4 *)((int)&uStack_25c + (int)pppppuVar10) = uVar35;
            *(undefined4 *)((int)(aiStack_270 + 2) + (int)pppppuVar10) = uVar35;
            pcVar17 = *(code **)(*piVar5 + 0x1c);
          }
          else {
            uVar35 = (**(code **)(*piVar5 + 0x2c))(piVar5);
            *puVar16 = uVar35;
            *(undefined4 *)((int)&uStack_25c + (int)pppppuVar10) = uVar35;
            *(undefined4 *)((int)(aiStack_270 + 1) + (int)pppppuVar10) = uVar35;
            pcVar17 = *(code **)(*piVar5 + 0x20);
          }
LAB_0c9c103e:
          puVar14 = (uint *)((int)&uStack_25c + (int)pppppuVar10);
          (*pcVar17)(puVar14,piVar5);
          if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar32[2],*puVar32 & 0xfffffffe);
          }
          uVar6 = *(uint *)((int)auStack_258 + (int)pppppuVar10);
          uVar31 = *(uint *)((int)(auStack_258 + 1) + (int)pppppuVar10);
          *puVar32 = *puVar14;
          puVar32[1] = uVar6;
          puVar32[2] = uVar31;
          uVar3 = (**(code **)(*piVar5 + 0xc))(piVar5);
          **(undefined1 **)((int)(auStack_258 + 0xc) + (int)pppppuVar10) = uVar3;
          uVar3 = (**(code **)(*piVar5 + 0x10))(piVar5);
          **(undefined1 **)((int)(auStack_258 + 0xd) + (int)pppppuVar10) = uVar3;
          (**(code **)(*piVar5 + 0x14))(puVar14,piVar5);
          if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar25[2],*puVar25 & 0xfffffffe);
          }
          uVar6 = *(uint *)((int)auStack_258 + (int)pppppuVar10);
          uVar31 = *(uint *)((int)(auStack_258 + 1) + (int)pppppuVar10);
          *puVar25 = *puVar14;
          puVar25[1] = uVar6;
          puVar25[2] = uVar31;
          (**(code **)(*piVar5 + 0x18))(puVar14,piVar5);
          if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar26[2],*puVar26 & 0xfffffffe);
          }
          uVar6 = *(uint *)((int)auStack_258 + (int)pppppuVar10);
          uVar31 = *(uint *)((int)(auStack_258 + 1) + (int)pppppuVar10);
          *puVar26 = *puVar14;
          puVar26[1] = uVar6;
          puVar26[2] = uVar31;
          piVar5 = (int *)(**(code **)(*piVar5 + 0x24))(piVar5);
          **(undefined4 **)((int)(auStack_258 + 0x11) + (int)pppppuVar10) = piVar5;
          return piVar5;
        }
      }
      uVar37 = 0xc9c1145;
      uVar39 = FUN_0ca47fd4();
      puVar9 = (uint *)((ulonglong)uVar39 >> 0x20);
      coprocessor_loadlong(0,in_cr2,puVar25 + 0x11);
      uVar6 = (int)uVar39 + 0x44;
      coprocessor_storelong(0,in_cr2,uVar6);
      *(undefined4 *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -4) = uVar37;
      *(undefined4 *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -8) = uVar35;
      *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0xc) = iVar4;
      *(uint **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x10) = puVar32;
      *(uint **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x14) = puVar25;
      *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x18) =
           (int)aiStack_270 + (int)pppppuVar10;
      *(uint **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x1c) = puVar26;
      *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x20) =
           (int)piVar5 + (int)aiStack_270 + (int)pppppuVar10 + (int)puVar14;
      *(undefined4 **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x24) = puVar16;
      *(uint *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x38) =
           (uint)*(byte *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0xc);
      iVar4 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x10);
      *(uint *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x3c) =
           (uint)*(byte *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x14);
      pbVar27 = *(byte **)((int)aiStack_270 + (int)pppppuVar10 + (int)puVar14);
      *(uint *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x34) =
           (uint)*(byte *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x18);
      *(undefined4 *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x2c) = 0;
      puVar28 = (undefined1 *)(iVar4 + -1);
      *puVar14 = uVar6;
      *(uint *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x30) = uVar6;
      do {
        puVar28 = puVar28 + 1;
        switch(*puVar28) {
        case 0:
          *puVar9 = *puVar14;
          break;
        case 1:
          *puVar9 = *puVar14;
          pcVar17 = *(code **)(**(int **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 8) +
                              0x1c);
          if (pcVar17 == (code *)0xc9b3809) {
            uVar3 = 0x20;
          }
          else {
            uVar3 = (*pcVar17)(*(undefined4 *)
                                ((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 8),0x20);
          }
          puVar19 = (undefined1 *)*puVar14;
          *puVar14 = (uint)(puVar19 + 1);
          *puVar19 = uVar3;
          break;
        case 2:
          bVar2 = **(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x20);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            uVar6 = *(uint *)(*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x20) +
                             4);
            if ((uVar6 != 0) &&
               (*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x2c) << 0x16 < 0)) {
              iVar12 = *(int *)(*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x20)
                               + 8);
code_r0x0c9c128e:
              iVar12 = func_0x0cbbb490(*puVar14,iVar12,uVar6);
              *puVar14 = iVar12 + uVar6;
            }
          }
          else {
            uVar6 = (uint)(bVar2 >> 1);
            if ((uVar6 != 0) &&
               (*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x2c) << 0x16 < 0)) {
              iVar12 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x20) + 1;
              goto code_r0x0c9c128e;
            }
          }
          break;
        case 3:
          bVar2 = **(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            if (*(int *)(*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24) + 4) !=
                0) {
              puVar19 = *(undefined1 **)
                         (*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24) + 8);
code_r0x0c9c126a:
              uVar3 = *puVar19;
              puVar19 = (undefined1 *)*puVar14;
              *puVar14 = (uint)(puVar19 + 1);
              *puVar19 = uVar3;
            }
          }
          else if (bVar2 >> 1 != 0) {
            puVar19 = (undefined1 *)
                      (*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24) + 1);
            goto code_r0x0c9c126a;
          }
          break;
        case 4:
          pbVar30 = (byte *)*puVar14;
          if (*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x38) != 0) {
            pbVar27 = pbVar27 + 1;
          }
          pbVar33 = pbVar27;
          if (pbVar27 < *(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 4)) {
            do {
              pbVar24 = pbVar33;
              if (((char)*pbVar33 < '\0') ||
                 (-1 < *(int *)(*(int *)(*(int *)((int)puVar14 +
                                                 (int)aiStack_270 + (int)pppppuVar10 + 8) + 8) +
                               (uint)*pbVar33 * 4) << 0x19)) break;
              pbVar24 = *(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 4);
              pbVar33 = pbVar33 + 1;
            } while (pbVar24 != pbVar33);
            iVar12 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x28);
            if (0 < iVar12) {
              pbVar33 = pbVar30;
              if (pbVar27 < pbVar24) {
                while( true ) {
                  pbVar24 = pbVar24 + -1;
                  bVar2 = *pbVar24;
                  *puVar14 = (uint)(pbVar33 + 1);
                  iVar12 = iVar12 + -1;
                  *pbVar33 = bVar2;
                  if (pbVar27 == pbVar24) break;
                  if (iVar12 == 0) goto code_r0x0c9c13b0;
                  pbVar33 = (byte *)*puVar14;
                }
                if (iVar12 == 0) {
                  puVar19 = (undefined1 *)*puVar14;
                  *puVar14 = (uint)(puVar19 + 1);
                  *puVar19 = (char)*(undefined4 *)
                                    ((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x3c);
                  goto code_r0x0c9c11dc;
                }
              }
code_r0x0c9c1394:
              pcVar17 = *(code **)(**(int **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 8
                                             ) + 0x1c);
              if (pcVar17 == (code *)0xc9b3809) {
                uVar3 = 0x30;
              }
              else {
                *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x40) = iVar12;
                uVar3 = (*pcVar17)(*(undefined4 *)
                                    ((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 8),0x30);
                iVar12 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x40);
              }
              do {
                puVar19 = (undefined1 *)*puVar14;
                iVar12 = iVar12 + -1;
                *puVar14 = (uint)(puVar19 + 1);
                *puVar19 = uVar3;
              } while (iVar12 != 0);
code_r0x0c9c13b0:
              puVar19 = (undefined1 *)*puVar14;
              *puVar14 = (uint)(puVar19 + 1);
              *puVar19 = (char)*(undefined4 *)
                                ((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x3c);
            }
            if (pbVar27 == pbVar24) goto code_r0x0c9c11dc;
            bVar2 = **(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x1c);
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              if (*(int *)(*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x1c) + 4)
                  != 0) {
                pbVar33 = *(byte **)(*(int *)((int)puVar14 +
                                             (int)aiStack_270 + (int)pppppuVar10 + 0x1c) + 8);
                goto code_r0x0c9c131e;
              }
code_r0x0c9c13ec:
              uVar6 = 0xffffffff;
            }
            else {
              if (bVar2 >> 1 == 0) goto code_r0x0c9c13ec;
              pbVar33 = (byte *)(*(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x1c)
                                + 1);
code_r0x0c9c131e:
              uVar6 = (uint)*pbVar33;
            }
            uVar34 = 0;
            *(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x40) = pbVar30;
            uVar31 = 0;
            pbVar30 = *(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x1c);
            do {
              if (uVar6 == uVar31) {
                puVar19 = (undefined1 *)*puVar14;
                uVar34 = uVar34 + 1;
                *puVar14 = (uint)(puVar19 + 1);
                *puVar19 = (char)*(undefined4 *)
                                  ((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x34);
                if ((int)((uint)*pbVar30 << 0x1f) < 0) {
                  if (uVar34 < *(uint *)(pbVar30 + 4)) {
                    pbVar33 = *(byte **)(pbVar30 + 8);
code_r0x0c9c1362:
                    uVar6 = (uint)pbVar33[uVar34];
                    if (uVar6 == 0xff) {
                      uVar6 = 0xffffffff;
                    }
                  }
                }
                else if (uVar34 < *pbVar30 >> 1) {
                  pbVar33 = pbVar30 + 1;
                  goto code_r0x0c9c1362;
                }
                uVar31 = 1;
              }
              else {
                uVar31 = uVar31 + 1;
              }
              pbVar33 = (byte *)*puVar14;
              pbVar24 = pbVar24 + -1;
              bVar2 = *pbVar24;
              *puVar14 = (uint)(pbVar33 + 1);
              *pbVar33 = bVar2;
            } while (pbVar27 != pbVar24);
            pbVar30 = *(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x40);
          }
          else {
            iVar12 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x28);
            pbVar24 = pbVar27;
            if (0 < iVar12) goto code_r0x0c9c1394;
code_r0x0c9c11dc:
            pcVar17 = *(code **)(**(int **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 8)
                                + 0x1c);
            if (pcVar17 == (code *)0xc9b3809) {
              uVar3 = 0x30;
            }
            else {
              uVar3 = (*pcVar17)(*(undefined4 *)
                                  ((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 8),0x30);
            }
            puVar19 = (undefined1 *)*puVar14;
            *puVar14 = (uint)(puVar19 + 1);
            *puVar19 = uVar3;
          }
          if (((byte *)*puVar14 == pbVar30) || (pbVar33 = (byte *)*puVar14 + -1, pbVar33 <= pbVar30)
             ) break;
          do {
            bVar2 = *pbVar30;
            pbVar24 = pbVar30 + 1;
            *pbVar30 = *pbVar33;
            pbVar7 = pbVar33 + -1;
            *pbVar33 = bVar2;
            pbVar30 = pbVar24;
            pbVar33 = pbVar7;
          } while (pbVar24 < pbVar7);
          goto joined_r0x0c9c1214;
        }
joined_r0x0c9c1214:
      } while ((undefined1 *)(iVar4 + 3) != puVar28);
      uVar6 = *(uint *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x30);
      bVar2 = **(byte **)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24);
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        iVar4 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24);
        piVar5 = *(int **)(iVar4 + 4);
        if (piVar5 < (int *)0x2) goto LAB_0c9c123a;
        iVar12 = *(int *)(iVar4 + 8);
        piVar20 = (int *)*puVar14;
        iVar4 = iVar12 + 1;
        iVar12 = (int)piVar5 + (iVar12 - iVar4);
      }
      else {
        piVar5 = (int *)(uint)(bVar2 >> 1);
        if (bVar2 < 4) goto LAB_0c9c123a;
        iVar12 = *(int *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + 0x24);
        iVar4 = iVar12 + 2;
        iVar12 = (int)piVar5 + ((iVar12 + 1) - iVar4);
        piVar20 = (int *)*puVar14;
      }
      if (iVar12 != 0) {
        piVar5 = (int *)func_0x0cbbb490(piVar20,iVar4,iVar12);
        piVar20 = piVar5;
      }
      *puVar14 = (int)piVar20 + iVar12;
LAB_0c9c123a:
      uVar31 = *(uint *)((int)puVar14 + (int)aiStack_270 + (int)pppppuVar10 + -0x2c) & 0xb0;
      if (uVar31 == 0x20) {
        *puVar9 = *puVar14;
        return piVar5;
      }
      if (uVar31 != 0x10) {
        *puVar9 = uVar6;
      }
      return piVar5;
    }
    *(undefined4 *)((int)puVar26 + (int)pppppuVar10) = *(undefined4 *)(pbVar27 + 4);
    *(undefined1 **)((int)(auStack_258 + 0x12) + (int)pppppuVar10) = auStack_170 + (int)pppppuVar10;
    *(int *)((int)(auStack_258 + 0x11) + (int)pppppuVar10) = (int)&iStack_1ec + (int)pppppuVar10;
    *(int *)((int)(auStack_258 + 0x10) + (int)pppppuVar10) = (int)aiStack_1e8 + (int)pppppuVar10;
    *(int *)((int)(auStack_258 + 0xe) + (int)pppppuVar10) = (int)&iStack_1f0 + (int)pppppuVar10;
    *(byte **)((int)(auStack_258 + 0xf) + (int)pppppuVar10) = pbVar30;
    *(uint **)((int)(auStack_258 + 0xd) + (int)pppppuVar10) = puVar32;
    *(undefined1 *)((int)&iStack_1f0 + (int)pppppuVar10) = 0;
    iVar4 = FUN_0c9bf94c((int)aiStack_1fc + (int)pppppuVar10,pppppuVar10,0,
                         (int)&uStack_1f4 + (int)pppppuVar10);
    if (iVar4 == 0) {
      pbVar27 = *(byte **)((int)aiStack_1e8 + (int)pppppuVar10);
    }
    else {
      bVar38 = ((byte)*puVar25 & 1) != 0;
      if (bVar38) {
        *(undefined1 *)puVar25[2] = 0;
      }
      else {
        *(ushort *)puVar25 = (byte)*puVar25 & 1;
      }
      cVar1 = *(char *)((int)&iStack_1f0 + (int)pppppuVar10);
      if (bVar38) {
        puVar25[1] = 0;
      }
      if (cVar1 == '\0') {
        pcVar17 = *(code **)(*(int *)pbVar30 + 0x1c);
        if (pcVar17 != (code *)0xc9b3809) goto LAB_0c9c0cf0;
LAB_0c9c0c0c:
        uVar6 = 0x30;
      }
      else {
        if (*(code **)(*(int *)pbVar30 + 0x1c) == (code *)0xc9b3809) {
          bVar2 = 0x2d;
        }
        else {
          bVar2 = (**(code **)(*(int *)pbVar30 + 0x1c))(pbVar30,0x2d);
        }
        if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
          uVar6 = puVar25[1];
          uVar31 = uVar6 + 1;
          if ((*puVar25 & 0xfffffffe) - 1 == uVar6) {
LAB_0c9c0e88:
            *(uint *)((int)puVar26 + (int)pppppuVar10) = uVar6;
            *(uint *)((int)(auStack_204 + 1) + (int)pppppuVar10) = uVar6;
            *(undefined4 *)((int)(auStack_258 + 0xd) + (int)pppppuVar10) = 0;
            *(undefined4 *)((int)(auStack_258 + 0xe) + (int)pppppuVar10) = 0;
            FUN_0c9c2924(puVar25,uVar6,1);
            uVar6 = *(uint *)((int)(auStack_204 + 1) + (int)pppppuVar10);
          }
          puVar25[1] = uVar31;
          pbVar27 = (byte *)(uVar6 + puVar25[2]);
        }
        else {
          bVar15 = (byte)*puVar25 >> 1;
          if (bVar15 == 10) {
            uVar31 = 0xb;
            uVar6 = 10;
            goto LAB_0c9c0e88;
          }
          *(byte *)puVar25 = (bVar15 + 1) * '\x02';
          pbVar27 = (byte *)((int)puVar25 + bVar15 + 1);
        }
        *pbVar27 = bVar2;
        pbVar27[1] = 0;
        pcVar17 = *(code **)(*(int *)pbVar30 + 0x1c);
        if (pcVar17 == (code *)0xc9b3809) goto LAB_0c9c0c0c;
LAB_0c9c0cf0:
        uVar6 = (*pcVar17)(pbVar30,0x30);
      }
      pbVar33 = *(byte **)((int)&iStack_1ec + (int)pppppuVar10);
      pbVar27 = *(byte **)((int)aiStack_1e8 + (int)pppppuVar10);
      pbVar24 = pbVar27;
      if (pbVar27 < pbVar33 + -1) {
        do {
          pbVar30 = pbVar24 + 1;
          if (*pbVar24 != uVar6) break;
          pbVar24 = pbVar30;
        } while (pbVar30 != pbVar33 + -1);
      }
      bVar2 = (byte)*puVar25;
      pbVar30 = pbVar33 + -(int)pbVar24;
      puVar11 = (undefined4 *)(bVar2 & 1);
      if ((bVar2 & 1) == 0) {
        puVar16 = (undefined4 *)(uint)(bVar2 >> 1);
        if (pbVar24 != pbVar33) {
          pbVar7 = (byte *)((int)puVar25 + 1);
          iVar4 = 10;
joined_r0x0c9c0d26:
          if ((pbVar24 < pbVar7) || (pbVar7 + (int)puVar16 + 1 <= pbVar24)) {
            *(byte **)((int)(auStack_204 + 1) + (int)pppppuVar10) =
                 (byte *)((int)puVar16 + (int)pbVar30);
            if ((byte *)(iVar4 - (int)puVar16) < pbVar30) {
              *(undefined4 **)((int)puVar26 + (int)pppppuVar10) = puVar16;
              iVar12 = *(int *)((int)(auStack_204 + 1) + (int)pppppuVar10);
              *(undefined4 **)((int)auStack_204 + (int)pppppuVar10) = puVar16;
              *(undefined4 *)((int)(auStack_258 + 0xd) + (int)pppppuVar10) = 0;
              *(undefined4 *)((int)(auStack_258 + 0xe) + (int)pppppuVar10) = 0;
              FUN_0c9c2924(puVar25,iVar4,iVar12 - iVar4);
              puVar16 = *(undefined4 **)((int)auStack_204 + (int)pppppuVar10);
              puVar25[1] = (uint)puVar16;
              puVar11 = (undefined4 *)((byte)*puVar25 & 1);
            }
            if (puVar11 == (undefined4 *)0x0) {
              pbVar7 = (byte *)((int)puVar25 + 1);
            }
            else {
              pbVar7 = (byte *)puVar25[2];
            }
            pbVar7 = (byte *)((int)puVar16 + (int)pbVar7);
            pbVar8 = pbVar7;
            if (pbVar24 != pbVar33) {
              if ((pbVar30 + -1 < (byte *)0x6) || ((uint)((int)pbVar7 - (int)(pbVar24 + 1)) < 3)) {
                pbVar24 = pbVar24 + -1;
                pbVar33 = pbVar7;
                do {
                  pbVar24 = pbVar24 + 1;
                  pbVar18 = pbVar33 + 1;
                  *pbVar33 = *pbVar24;
                  pbVar33 = pbVar18;
                  pbVar8 = pbVar30 + (int)pbVar7;
                } while (pbVar30 + (int)pbVar7 != pbVar18);
              }
              else {
                pbVar36 = (byte *)((uint)pbVar30 & 0xfffffffc);
                *(byte **)((int)auStack_204 + (int)pppppuVar10) = pbVar24;
                pbVar18 = pbVar24;
                do {
                  pbVar13 = pbVar18;
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar13;
                  pbVar8 = pbVar8 + 4;
                  pbVar18 = pbVar13 + 4;
                } while (pbVar13 + 4 != pbVar24 + (int)pbVar36);
                pbVar8 = pbVar7 + (int)pbVar36;
                if (pbVar30 != pbVar36) {
                  pbVar7[((uint)pbVar30 >> 2) * 4] =
                       *(byte *)(*(int *)((int)auStack_204 + (int)pppppuVar10) +
                                ((uint)pbVar30 >> 2) * 4);
                  if ((pbVar33 == pbVar13 + 5) || (pbVar8[1] = pbVar13[5], pbVar33 == pbVar13 + 6))
                  {
                    pbVar8 = pbVar30 + (int)pbVar7;
                  }
                  else {
                    pbVar8[2] = pbVar13[6];
                    pbVar8 = pbVar30 + (int)pbVar7;
                  }
                }
              }
            }
            *pbVar8 = 0;
            bVar38 = (*puVar25 & 1) == 0;
            uVar6 = *(uint *)((int)(auStack_204 + 1) + (int)pppppuVar10);
            if (bVar38) {
              uVar6 = uVar6 << 1;
            }
            if (bVar38) {
              *(byte *)puVar25 = (byte)uVar6;
            }
            else {
              puVar25[1] = uVar6;
            }
          }
          else {
            if ((byte *)0xffffffef < pbVar30) goto LAB_0c9c0f84;
            if (pbVar30 < (byte *)0xb) {
              *(char *)((int)&uStack_1e0 + (int)pppppuVar10) = (char)pbVar30 * '\x02';
              pbVar7 = (byte *)((int)&uStack_1e0 + 1 + (int)pppppuVar10);
            }
            else {
              *(uint *)((int)(auStack_204 + 1) + (int)pppppuVar10) =
                   (uint)(pbVar30 + 0x10) & 0xfffffff0;
              pbVar7 = (byte *)FUN_0c9c1e5c((uint)(pbVar30 + 0x10) & 0xfffffff0);
              uVar6 = *puVar25;
              *(uint *)((int)&uStack_1e0 + (int)pppppuVar10) =
                   *(uint *)((int)(auStack_204 + 1) + (int)pppppuVar10) | 1;
              *(byte **)((int)auStack_1dc + (int)pppppuVar10) = pbVar30;
              puVar11 = (undefined4 *)((byte)uVar6 & 1);
              *(byte **)((int)(auStack_1dc + 1) + (int)pppppuVar10) = pbVar7;
            }
            pbVar8 = pbVar7;
            if (pbVar24 != pbVar33) {
              if ((pbVar30 + -1 < (byte *)0x6) || ((uint)((int)pbVar7 - (int)(pbVar24 + 1)) < 3)) {
                pbVar24 = pbVar24 + -1;
                pbVar8 = pbVar7 + (int)pbVar30;
                do {
                  pbVar24 = pbVar24 + 1;
                  pbVar30 = pbVar7 + 1;
                  *pbVar7 = *pbVar24;
                  pbVar7 = pbVar30;
                } while (pbVar30 != pbVar8);
              }
              else {
                *(uint *)((int)auStack_204 + (int)pppppuVar10) = (uint)pbVar30 >> 2;
                *(uint *)((int)(auStack_204 + 1) + (int)pppppuVar10) = (uint)pbVar30 & 0xfffffffc;
                pbVar8 = pbVar24;
                pbVar18 = pbVar7;
                do {
                  pbVar36 = pbVar18 + 4;
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar8;
                  pbVar8 = pbVar8 + 4;
                  pbVar18 = pbVar36;
                } while (pbVar36 != pbVar7 + ((uint)pbVar30 & 0xfffffffc));
                pbVar8 = *(byte **)((int)(auStack_204 + 1) + (int)pppppuVar10);
                *(byte **)((int)(auStack_204 + 1) + (int)pppppuVar10) = pbVar36;
                pbVar18 = pbVar24 + (int)pbVar8;
                if (pbVar8 == pbVar30) {
                  pbVar8 = pbVar8 + (int)pbVar7;
                }
                else {
                  pbVar7[*(int *)((int)auStack_204 + (int)pppppuVar10) * 4] =
                       pbVar24[*(int *)((int)auStack_204 + (int)pppppuVar10) * 4];
                  if (pbVar33 != pbVar18 + 1) {
                    iVar4 = *(int *)((int)(auStack_204 + 1) + (int)pppppuVar10);
                    *(byte *)(iVar4 + 1) = pbVar18[1];
                    if (pbVar33 != pbVar18 + 2) {
                      pbVar8 = pbVar7 + (int)pbVar30;
                      *(byte *)(iVar4 + 2) = pbVar18[2];
                      goto LAB_0c9c0d7a;
                    }
                  }
                  pbVar8 = pbVar7 + (int)pbVar30;
                }
              }
            }
LAB_0c9c0d7a:
            *pbVar8 = 0;
            bVar2 = *(byte *)((int)&uStack_1e0 + (int)pppppuVar10);
            bVar15 = bVar2 & 1;
            if ((bVar2 & 1) == 0) {
              uVar6 = (uint)(bVar2 >> 1);
              iVar4 = (int)&uStack_1e0 + 1 + (int)pppppuVar10;
            }
            else {
              uVar6 = *(uint *)((int)auStack_1dc + (int)pppppuVar10);
              iVar4 = *(int *)((int)(auStack_1dc + 1) + (int)pppppuVar10);
            }
            if (puVar11 == (undefined4 *)0x0) {
              uVar31 = (uint)(byte)((byte)*puVar25 >> 1);
              if (10 - uVar31 < uVar6) {
                iVar12 = 10;
                goto LAB_0c9c0f52;
              }
              if (uVar6 != 0) {
                pbVar30 = (byte *)((int)puVar25 + 1);
                goto LAB_0c9c0db0;
              }
            }
            else {
              uVar31 = puVar25[1];
              iVar12 = (*puVar25 & 0xfffffffe) - 1;
              if (iVar12 - uVar31 < uVar6) {
LAB_0c9c0f52:
                *(uint *)((int)(auStack_258 + 0xe) + (int)pppppuVar10) = uVar6;
                *(int *)((int)(auStack_258 + 0xf) + (int)pppppuVar10) = iVar4;
                *(uint *)((int)puVar26 + (int)pppppuVar10) = uVar31;
                *(undefined4 *)((int)(auStack_258 + 0xd) + (int)pppppuVar10) = 0;
                FUN_0c9c29f0(puVar25,iVar12,(uVar6 + uVar31) - iVar12,uVar31);
                bVar15 = *(byte *)((int)&uStack_1e0 + (int)pppppuVar10) & 1;
              }
              else if (uVar6 != 0) {
                pbVar30 = (byte *)puVar25[2];
LAB_0c9c0db0:
                func_0x0cbbb490(pbVar30 + uVar31,iVar4,uVar6);
                uVar6 = uVar6 + uVar31;
                bVar38 = -1 < (int)((uint)(byte)*puVar25 << 0x1f);
                if (bVar38) {
                  *(char *)puVar25 = (char)uVar6 * '\x02';
                }
                if (!bVar38) {
                  puVar25[1] = uVar6;
                }
                pbVar30[uVar6] = 0;
                bVar15 = *(byte *)((int)&uStack_1e0 + (int)pppppuVar10) & 1;
              }
            }
            if (bVar15 != 0) {
              FUN_0c9c1eac(*(undefined4 *)((int)(auStack_1dc + 1) + (int)pppppuVar10),
                           *(uint *)((int)&uStack_1e0 + (int)pppppuVar10) & 0xfffffffe);
            }
          }
        }
      }
      else {
        puVar16 = (undefined4 *)puVar25[1];
        if (pbVar30 != (byte *)0x0) {
          pbVar7 = (byte *)puVar25[2];
          iVar4 = (*puVar25 & 0xfffffffe) - 1;
          goto joined_r0x0c9c0d26;
        }
      }
    }
    piVar5 = *(int **)((int)aiStack_1fc + (int)pppppuVar10);
    if (piVar5 == (int *)0x0) {
LAB_0c9c0bce:
      if ((pppppuVar10 != (undefined4 *****)0x0) &&
         ((pppppuVar10[3] != pppppuVar10[4] ||
          (iVar4 = (*(code *)(*pppppuVar10)[9])(pppppuVar10), iVar4 != -1)))) goto LAB_0c9c0ba0;
    }
    else {
      if ((piVar5[3] == piVar5[4]) && (iVar4 = (**(code **)(*piVar5 + 0x24))(), iVar4 == -1)) {
        *(undefined4 *)((int)aiStack_1fc + (int)pppppuVar10) = 0;
        goto LAB_0c9c0bce;
      }
      if ((pppppuVar10 == (undefined4 *****)0x0) ||
         ((pppppuVar10[4] == pppppuVar10[3] &&
          (iVar4 = (*(code *)(*pppppuVar10)[9])(pppppuVar10), iVar4 == -1)))) goto LAB_0c9c0ba0;
    }
    *puVar32 = *puVar32 | 2;
LAB_0c9c0ba0:
    piVar5 = *(int **)((int)aiStack_1fc + (int)pppppuVar10);
    FUN_0c9b60ec((int)&uStack_1f4 + (int)pppppuVar10);
    if (pbVar27 != (byte *)0x0) {
      (**(code **)((int)(aiStack_1e8 + 1) + (int)pppppuVar10))(pbVar27);
    }
    return piVar5;
  }
  pppppuStack_148 = param_5[1];
  ppppppuVar29 = &ppppppuStack_8c;
  apuStack_144[0] = param_6;
  cStack_119 = '\0';
  ppuStack_134 = &puStack_118;
  ppuStack_138 = &puStack_110;
  apuStack_144[1] = (uint *)&cStack_119;
  ppppuStack_13c = ppppuVar21;
  ppppppuStack_130 = ppppppuVar29;
  iVar4 = FUN_0c9bf94c(apiStack_124,param_3,param_4,&ppppppuStack_114);
  if (iVar4 == 0) {
LAB_0c9c09a4:
    if (apiStack_124[0] != (int *)0x0) {
      if ((apiStack_124[0][3] != apiStack_124[0][4]) ||
         (iVar4 = (**(code **)(*apiStack_124[0] + 0x24))(), iVar4 != -1)) {
        if (param_3 == (int *)0x0) goto LAB_0c9c09ce;
        if (param_3[4] == param_3[3]) goto LAB_0c9c0a7a;
        goto LAB_0c9c09be;
      }
      apiStack_124[0] = (int *)0x0;
    }
    if ((param_3 != (int *)0x0) &&
       ((param_3[4] != param_3[3] || (iVar4 = (**(code **)(*param_3 + 0x24))(param_3), iVar4 != -1))
       )) goto LAB_0c9c09ce;
  }
  else {
    pppppppuStack_fc = pppppppuRam2cbf8b3c;
    uStack_f8 = uRam2cbf8b40;
    uStack_f4._0_3_ = (undefined3)uRam2cbf8b44;
    if ((*ppppuVar21)[8] == (undefined4 **)0xc9b3819) {
      pppppppuStack_108 = pppppppuRam2cbf8b3c;
      uStack_104 = uRam2cbf8b40;
      iVar4 = (int)puStack_118 - (int)puStack_110;
      unaff_r10 = puStack_118;
      uStack_100 = (short)uRam2cbf8b44;
      if (0x62 < iVar4) goto LAB_0c9c0a62;
LAB_0c9c0944:
      ppppppuVar23 = ppppppuVar29;
      puVar28 = puStack_110;
      unaff_r10 = puStack_118;
      unaff_r11 = (undefined4 ******)0x0;
LAB_0c9c094a:
      param_4 = &pppppppuStack_108;
      ppppppuVar22 = ppppppuVar23;
      if (cStack_119 != '\0') {
        ppppppuVar22 = (undefined4 ******)((int)ppppppuVar23 + 1);
        *(undefined1 *)ppppppuVar23 = 0x2d;
      }
      param_5 = ppppppuVar22;
      if (puVar28 < unaff_r10) {
        unaff_r10 = puVar28 + -1;
        param_5 = (undefined4 ******)((int)ppppppuVar22 + iVar4);
        do {
          while( true ) {
            unaff_r10 = unaff_r10 + 1;
            iVar4 = func_0x0cbbb0f0(param_4,*unaff_r10,10);
            if (iVar4 == 0) break;
            ppppppuVar23 = (undefined4 ******)((int)ppppppuVar22 + 1);
            *(undefined1 *)ppppppuVar22 =
                 *(undefined1 *)((int)&pppppppuStack_fc + (iVar4 - (int)param_4));
            ppppppuVar22 = ppppppuVar23;
            if (param_5 == ppppppuVar23) goto LAB_0c9c0984;
          }
          ppppppuVar23 = (undefined4 ******)((int)ppppppuVar22 + 1);
          *(undefined1 *)ppppppuVar22 = uStack_f4._2_1_;
          ppppppuVar22 = ppppppuVar23;
        } while (ppppppuVar23 != param_5);
      }
LAB_0c9c0984:
      *(undefined1 *)param_5 = 0;
      iVar4 = FUN_0ca46c20(ppppppuVar29,0x2ccf4994);
      pppppuVar10 = param_7;
      if (iVar4 != 1) goto LAB_0c9c0a92;
      if (unaff_r11 != (undefined4 ******)0x0) {
        FUN_0ca57f88(unaff_r11);
      }
      goto LAB_0c9c09a4;
    }
    (*(code *)(*ppppuVar21)[8])(ppppuVar21,&pppppppuStack_fc,(int)&uStack_f4 + 2,&pppppppuStack_108)
    ;
    iVar4 = (int)puStack_118 - (int)puStack_110;
    unaff_r10 = puStack_118;
    if (iVar4 < 99) goto LAB_0c9c0944;
LAB_0c9c0a62:
    puVar28 = puStack_110;
    iStack_128 = iVar4;
    ppppppuVar23 = (undefined4 ******)FUN_0ca57fd4(iVar4 + 2);
    iVar4 = iStack_128;
    unaff_r11 = ppppppuVar23;
    if (ppppppuVar23 != (undefined4 ******)0x0) goto LAB_0c9c094a;
    FUN_0c9c1f1c();
LAB_0c9c0a7a:
    iVar4 = (**(code **)(*param_3 + 0x24))(param_3);
    if (iVar4 == -1) goto LAB_0c9c09ce;
  }
LAB_0c9c09be:
  *param_6 = *param_6 | 2;
LAB_0c9c09ce:
  piVar5 = apiStack_124[0];
  pppppuVar10 = ppppppuStack_114[1];
  ppppppuStack_114[1] = (undefined4 *****)((int)pppppuVar10 + -1);
  if (pppppuVar10 == (undefined4 *****)0x0) {
    ppppuVar21 = (*ppppppuStack_114)[2];
    if (ppppuVar21 == (undefined4 ****)0xc9b37f9) {
      (*(code *)(*ppppppuStack_114)[1])();
    }
    else {
      (*(code *)ppppuVar21)();
    }
  }
  if (puStack_110 != (undefined1 *)0x0) {
    (*pcStack_10c)();
  }
  return piVar5;
}


