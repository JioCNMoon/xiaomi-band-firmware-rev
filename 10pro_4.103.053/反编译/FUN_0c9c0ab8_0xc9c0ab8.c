// FUN_0c9c0ab8 @ 0xc9c0ab8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 **
FUN_0c9c0ab8(undefined4 param_1,undefined4 **param_2,int *param_3,undefined4 **param_4,
            undefined4 **param_5,uint *param_6,uint *param_7)

{
  byte bVar1;
  undefined4 ***pppuVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  uint *puVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 **ppuVar12;
  code *pcVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 **ppuVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  int *piVar23;
  byte *pbVar24;
  int iVar25;
  undefined4 **ppuVar26;
  undefined1 *puVar27;
  undefined4 **ppuVar28;
  undefined4 **ppuVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  bool bVar33;
  undefined4 in_cr2;
  undefined8 uVar34;
  int aiStack_168 [10];
  undefined1 auStack_140 [4];
  int aiStack_13c [5];
  undefined4 *******apppppppuStack_128 [3];
  undefined4 *******pppppppuStack_11c;
  undefined4 *******pppppppuStack_118;
  undefined4 *******pppppppuStack_114;
  undefined4 **ppuStack_110;
  undefined4 **ppuStack_10c;
  int iStack_108;
  undefined4 **ppuStack_104;
  int *apiStack_100 [3];
  undefined4 **ppuStack_f4;
  undefined4 **ppuStack_f0;
  uint *puStack_ec;
  undefined4 **ppuStack_e8;
  undefined4 uStack_e4;
  undefined4 **ppuStack_e0;
  uint *puStack_dc;
  undefined4 **ppuStack_d8;
  undefined4 **ppuStack_d4;
  undefined4 ***pppuStack_d0;
  undefined4 ***pppuStack_cc;
  undefined1 *puStack_c8;
  undefined1 auStack_c0 [4];
  undefined4 **ppuStack_bc;
  undefined4 **ppuStack_b8;
  undefined4 **appuStack_b4 [2];
  undefined4 **ppuStack_ac;
  undefined4 *puStack_a8;
  undefined4 **ppuStack_a4;
  undefined4 **ppuStack_a0;
  code *pcStack_9c;
  undefined1 auStack_98 [4];
  undefined4 **ppuStack_94;
  undefined4 **ppuStack_90;
  undefined4 *apuStack_8c [25];
  undefined1 auStack_28 [4];
  
  ppuStack_a0 = apuStack_8c;
  pcStack_9c = (code *)0xc9b3fad;
  appuStack_b4[0] = param_2;
  FUN_0c9b212c(&ppuStack_ac,param_5);
  ppuStack_90 = (undefined4 **)0x0;
  auStack_98 = (undefined1  [4])0x20120084;
  ppuStack_94 = (undefined4 **)0xc9b4495;
  if (iRam20120084 != -1) {
    puStack_a8 = (undefined4 *)auStack_98;
    ppuStack_a4 = &puStack_a8;
    FUN_0c9c1ddc(0x20120084,&ppuStack_a4,0xc9b446d);
  }
  puVar10 = ppuStack_ac[2];
  ppuVar12 = (undefined4 **)((int)ppuStack_ac[3] - (int)puVar10);
  ppuVar28 = ppuStack_ac;
  ppuVar29 = (undefined4 **)0x20120084;
  if (((uint)((int)ppuVar12 >> 2) <= iRam20120088 - 1U) ||
     (ppuVar28 = (undefined4 **)puVar10[iRam20120088 - 1U], ppuVar28 == (undefined4 **)0x0)) {
LAB_0c9c0f84:
    uVar31 = 0xc9c0f89;
    uVar34 = FUN_0ca47fd4();
    pppuVar2 = pppuStack_d0;
    ppuVar7 = ppuStack_d4;
    ppuVar26 = ppuStack_d8;
    iVar5 = (int)((ulonglong)uVar34 >> 0x20);
    ppuStack_10c = (undefined4 **)uVar34;
    puStack_ec = param_6;
    apiStack_100[1] = (int *)param_7;
    piVar23 = (int *)*puVar10;
    ppuStack_104 = param_4;
    apiStack_100[0] = param_3;
    apiStack_100[2] = (int *)auStack_c0;
    ppuStack_f4 = param_5;
    ppuStack_f0 = ppuVar28;
    ppuStack_e8 = ppuVar29;
    uStack_e4 = uVar31;
    if (ppuStack_10c == (undefined4 **)0x0) {
      uVar31 = 0x2011fde0;
      pppppppuStack_114 = (undefined4 *******)0x2011fde0;
      ppuStack_110 = (undefined4 **)0xc9b4495;
      if (iRam2011fde0 != -1) {
        pppppppuStack_11c = &pppppppuStack_114;
        pppppppuStack_118 = &pppppppuStack_11c;
        FUN_0c9c1ddc(0x2011fde0,&pppppppuStack_118,0xc9b446d);
      }
      puVar8 = (uint *)(piVar23[3] - piVar23[2]);
      if ((iRam2011fde4 - 1U < (uint)((int)puVar8 >> 2)) &&
         (piVar23 = *(int **)(piVar23[2] + (iRam2011fde4 - 1U) * 4), piVar23 != (int *)0x0)) {
        if (iVar5 == 0) {
          pppppppuStack_118 = (undefined4 *******)(**(code **)(*piVar23 + 0x28))(piVar23);
          *ppuVar12 = pppppppuStack_118;
          pcVar13 = *(code **)(*piVar23 + 0x1c);
          pppppppuStack_114 = pppppppuStack_118;
        }
        else {
          pppppppuStack_11c = (undefined4 *******)(**(code **)(*piVar23 + 0x2c))(piVar23);
          *ppuVar12 = pppppppuStack_11c;
          pcVar13 = *(code **)(*piVar23 + 0x20);
          pppppppuStack_114 = pppppppuStack_11c;
        }
        goto LAB_0c9c103e;
      }
    }
    else {
      uVar31 = 0x2011fdd8;
      ppuStack_10c = (undefined4 **)0x0;
      pppppppuStack_114 = (undefined4 *******)0x2011fdd8;
      ppuStack_110 = (undefined4 **)0xc9b4495;
      if (iRam2011fdd8 != -1) {
        pppppppuStack_11c = &pppppppuStack_114;
        pppppppuStack_118 = &pppppppuStack_11c;
        FUN_0c9c1ddc(0x2011fdd8,&pppppppuStack_118,0xc9b446d);
      }
      puVar8 = (uint *)(piVar23[3] - piVar23[2]);
      if ((iRam2011fddc - 1U < (uint)((int)puVar8 >> 2)) &&
         (piVar23 = *(int **)(piVar23[2] + (iRam2011fddc - 1U) * 4), piVar23 != (int *)0x0)) {
        if (iVar5 == 0) {
          apppppppuStack_128[2] = (undefined4 *******)(**(code **)(*piVar23 + 0x28))(piVar23);
          *ppuVar12 = apppppppuStack_128[2];
          pcVar13 = *(code **)(*piVar23 + 0x1c);
          pppppppuStack_114 = apppppppuStack_128[2];
        }
        else {
          apppppppuStack_128[1] = (undefined4 *******)(**(code **)(*piVar23 + 0x2c))(piVar23);
          *ppuVar12 = apppppppuStack_128[1];
          pcVar13 = *(code **)(*piVar23 + 0x20);
          pppppppuStack_114 = apppppppuStack_128[1];
        }
LAB_0c9c103e:
        (*pcVar13)(&pppppppuStack_114,piVar23);
        if ((int)((uint)*(byte *)pppuVar2 << 0x1f) < 0) {
          FUN_0c9c1eac(pppuVar2[2],(uint)*pppuVar2 & 0xfffffffe);
        }
        *pppuVar2 = pppppppuStack_114;
        pppuVar2[1] = ppuStack_110;
        pppuVar2[2] = ppuStack_10c;
        bVar3 = (**(code **)(*piVar23 + 0xc))(piVar23);
        *(byte *)ppuStack_e0 = bVar3;
        uVar4 = (**(code **)(*piVar23 + 0x10))(piVar23);
        *(undefined1 *)puStack_dc = uVar4;
        (**(code **)(*piVar23 + 0x14))(&pppppppuStack_114,piVar23);
        if ((int)((uint)*(byte *)ppuVar26 << 0x1f) < 0) {
          FUN_0c9c1eac(ppuVar26[2],(uint)*ppuVar26 & 0xfffffffe);
        }
        *ppuVar26 = pppppppuStack_114;
        ppuVar26[1] = ppuStack_110;
        ppuVar26[2] = ppuStack_10c;
        (**(code **)(*piVar23 + 0x18))(&pppppppuStack_114,piVar23);
        if ((int)((uint)*(byte *)ppuVar7 << 0x1f) < 0) {
          FUN_0c9c1eac(ppuVar7[2],(uint)*ppuVar7 & 0xfffffffe);
        }
        *ppuVar7 = pppppppuStack_114;
        ppuVar7[1] = ppuStack_110;
        ppuVar7[2] = ppuStack_10c;
        ppuVar12 = (undefined4 **)(**(code **)(*piVar23 + 0x24))(piVar23);
        *pppuStack_cc = ppuVar12;
        return ppuVar12;
      }
    }
    uVar32 = 0xc9c1145;
    uVar34 = FUN_0ca47fd4();
    puVar14 = (uint *)((ulonglong)uVar34 >> 0x20);
    coprocessor_loadlong(0,in_cr2,ppuVar26 + 0x11);
    uVar6 = (int)uVar34 + 0x44;
    coprocessor_storelong(0,in_cr2,uVar6);
    *(undefined4 *)((int)(aiStack_13c + 4) + (int)puVar8) = uVar32;
    *(undefined4 *)((int)(aiStack_13c + 3) + (int)puVar8) = uVar31;
    *(int *)((int)(aiStack_13c + 2) + (int)puVar8) = iVar5;
    *(undefined4 ****)((int)(aiStack_13c + 1) + (int)puVar8) = pppuVar2;
    *(undefined4 ***)((int)aiStack_13c + (int)puVar8) = ppuVar26;
    *(undefined4 *********)(auStack_140 + (int)puVar8) = apppppppuStack_128;
    *(undefined4 ***)((int)(aiStack_168 + 9) + (int)puVar8) = ppuVar7;
    *(int *)((int)(aiStack_168 + 8) + (int)puVar8) =
         (int)piVar23 + (int)apppppppuStack_128 + (int)puVar8;
    *(undefined4 ***)((int)(aiStack_168 + 7) + (int)puVar8) = ppuVar12;
    *(uint *)((int)(aiStack_168 + 2) + (int)puVar8) =
         (uint)*(byte *)((int)&pppppppuStack_11c + (int)puVar8);
    iVar5 = *(int *)((int)&pppppppuStack_118 + (int)puVar8);
    *(uint *)((int)(aiStack_168 + 1) + (int)puVar8) =
         (uint)*(byte *)((int)&pppppppuStack_114 + (int)puVar8);
    pbVar11 = *(byte **)((int)apppppppuStack_128 + (int)puVar8);
    *(uint *)((int)(aiStack_168 + 3) + (int)puVar8) =
         (uint)*(byte *)((int)&ppuStack_110 + (int)puVar8);
    *(undefined4 *)((int)(aiStack_168 + 5) + (int)puVar8) = 0;
    puVar27 = (undefined1 *)(iVar5 + -1);
    *puVar8 = uVar6;
    *(uint *)((int)(aiStack_168 + 4) + (int)puVar8) = uVar6;
    do {
      puVar27 = puVar27 + 1;
      switch(*puVar27) {
      case 0:
        *puVar14 = *puVar8;
        break;
      case 1:
        *puVar14 = *puVar8;
        pcVar13 = *(code **)(**(int **)((int)(apppppppuStack_128 + 2) + (int)puVar8) + 0x1c);
        if (pcVar13 == (code *)0xc9b3809) {
          uVar4 = 0x20;
        }
        else {
          uVar4 = (*pcVar13)(*(undefined4 *)((int)(apppppppuStack_128 + 2) + (int)puVar8),0x20);
        }
        puVar19 = (undefined1 *)*puVar8;
        *puVar8 = (uint)(puVar19 + 1);
        *puVar19 = uVar4;
        break;
      case 2:
        if ((int)((uint)**(byte **)((int)&iStack_108 + (int)puVar8) << 0x1f) < 0) {
          uVar6 = *(uint *)(*(int *)((int)&iStack_108 + (int)puVar8) + 4);
          if ((uVar6 != 0) && (*(int *)((int)(aiStack_168 + 5) + (int)puVar8) << 0x16 < 0)) {
            iVar25 = *(int *)(*(int *)((int)&iStack_108 + (int)puVar8) + 8);
code_r0x0c9c128e:
            iVar25 = func_0x0cbbb490(*puVar8,iVar25,uVar6);
            *puVar8 = iVar25 + uVar6;
          }
        }
        else {
          uVar6 = (uint)(**(byte **)((int)&iStack_108 + (int)puVar8) >> 1);
          if ((uVar6 != 0) && (*(int *)((int)(aiStack_168 + 5) + (int)puVar8) << 0x16 < 0)) {
            iVar25 = *(int *)((int)&iStack_108 + (int)puVar8) + 1;
            goto code_r0x0c9c128e;
          }
        }
        break;
      case 3:
        if ((int)((uint)**(byte **)((int)&ppuStack_104 + (int)puVar8) << 0x1f) < 0) {
          if (*(int *)(*(int *)((int)&ppuStack_104 + (int)puVar8) + 4) != 0) {
            puVar19 = *(undefined1 **)(*(int *)((int)&ppuStack_104 + (int)puVar8) + 8);
code_r0x0c9c126a:
            uVar4 = *puVar19;
            puVar19 = (undefined1 *)*puVar8;
            *puVar8 = (uint)(puVar19 + 1);
            *puVar19 = uVar4;
          }
        }
        else if (**(byte **)((int)&ppuStack_104 + (int)puVar8) >> 1 != 0) {
          puVar19 = (undefined1 *)(*(int *)((int)&ppuStack_104 + (int)puVar8) + 1);
          goto code_r0x0c9c126a;
        }
        break;
      case 4:
        pbVar22 = (byte *)*puVar8;
        if (*(int *)((int)(aiStack_168 + 2) + (int)puVar8) != 0) {
          pbVar11 = pbVar11 + 1;
        }
        pbVar24 = pbVar11;
        if (pbVar11 < *(byte **)((int)(apppppppuStack_128 + 1) + (int)puVar8)) {
          do {
            pbVar18 = pbVar24;
            if (((char)*pbVar24 < '\0') ||
               (-1 < *(int *)(*(int *)(*(int *)((int)(apppppppuStack_128 + 2) + (int)puVar8) + 8) +
                             (uint)*pbVar24 * 4) << 0x19)) break;
            pbVar18 = *(byte **)((int)(apppppppuStack_128 + 1) + (int)puVar8);
            pbVar24 = pbVar24 + 1;
          } while (pbVar18 != pbVar24);
          iVar25 = *(int *)((int)apiStack_100 + (int)puVar8);
          if (0 < iVar25) {
            pbVar24 = pbVar22;
            if (pbVar11 < pbVar18) {
              while( true ) {
                pbVar18 = pbVar18 + -1;
                bVar3 = *pbVar18;
                *puVar8 = (uint)(pbVar24 + 1);
                iVar25 = iVar25 + -1;
                *pbVar24 = bVar3;
                if (pbVar11 == pbVar18) break;
                if (iVar25 == 0) goto code_r0x0c9c13b0;
                pbVar24 = (byte *)*puVar8;
              }
              if (iVar25 == 0) {
                puVar19 = (undefined1 *)*puVar8;
                *puVar8 = (uint)(puVar19 + 1);
                *puVar19 = (char)*(undefined4 *)((int)(aiStack_168 + 1) + (int)puVar8);
                goto code_r0x0c9c11dc;
              }
            }
code_r0x0c9c1394:
            pcVar13 = *(code **)(**(int **)((int)(apppppppuStack_128 + 2) + (int)puVar8) + 0x1c);
            if (pcVar13 == (code *)0xc9b3809) {
              uVar4 = 0x30;
            }
            else {
              *(int *)((int)aiStack_168 + (int)puVar8) = iVar25;
              uVar4 = (*pcVar13)(*(undefined4 *)((int)(apppppppuStack_128 + 2) + (int)puVar8),0x30);
              iVar25 = *(int *)((int)aiStack_168 + (int)puVar8);
            }
            do {
              puVar19 = (undefined1 *)*puVar8;
              iVar25 = iVar25 + -1;
              *puVar8 = (uint)(puVar19 + 1);
              *puVar19 = uVar4;
            } while (iVar25 != 0);
code_r0x0c9c13b0:
            puVar19 = (undefined1 *)*puVar8;
            *puVar8 = (uint)(puVar19 + 1);
            *puVar19 = (char)*(undefined4 *)((int)(aiStack_168 + 1) + (int)puVar8);
          }
          if (pbVar11 == pbVar18) goto code_r0x0c9c11dc;
          if ((int)((uint)**(byte **)((int)&ppuStack_10c + (int)puVar8) << 0x1f) < 0) {
            if (*(int *)(*(int *)((int)&ppuStack_10c + (int)puVar8) + 4) != 0) {
              pbVar24 = *(byte **)(*(int *)((int)&ppuStack_10c + (int)puVar8) + 8);
              goto code_r0x0c9c131e;
            }
code_r0x0c9c13ec:
            uVar6 = 0xffffffff;
          }
          else {
            if (**(byte **)((int)&ppuStack_10c + (int)puVar8) >> 1 == 0) goto code_r0x0c9c13ec;
            pbVar24 = (byte *)(*(int *)((int)&ppuStack_10c + (int)puVar8) + 1);
code_r0x0c9c131e:
            uVar6 = (uint)*pbVar24;
          }
          uVar30 = 0;
          *(byte **)((int)aiStack_168 + (int)puVar8) = pbVar22;
          uVar21 = 0;
          pbVar22 = *(byte **)((int)&ppuStack_10c + (int)puVar8);
          do {
            if (uVar6 == uVar21) {
              puVar19 = (undefined1 *)*puVar8;
              uVar30 = uVar30 + 1;
              *puVar8 = (uint)(puVar19 + 1);
              *puVar19 = (char)*(undefined4 *)((int)(aiStack_168 + 3) + (int)puVar8);
              if ((int)((uint)*pbVar22 << 0x1f) < 0) {
                if (uVar30 < *(uint *)(pbVar22 + 4)) {
                  pbVar24 = *(byte **)(pbVar22 + 8);
code_r0x0c9c1362:
                  uVar6 = (uint)pbVar24[uVar30];
                  if (uVar6 == 0xff) {
                    uVar6 = 0xffffffff;
                  }
                }
              }
              else if (uVar30 < *pbVar22 >> 1) {
                pbVar24 = pbVar22 + 1;
                goto code_r0x0c9c1362;
              }
              uVar21 = 1;
            }
            else {
              uVar21 = uVar21 + 1;
            }
            pbVar24 = (byte *)*puVar8;
            pbVar18 = pbVar18 + -1;
            bVar3 = *pbVar18;
            *puVar8 = (uint)(pbVar24 + 1);
            *pbVar24 = bVar3;
          } while (pbVar11 != pbVar18);
          pbVar22 = *(byte **)((int)aiStack_168 + (int)puVar8);
        }
        else {
          iVar25 = *(int *)((int)apiStack_100 + (int)puVar8);
          pbVar18 = pbVar11;
          if (0 < iVar25) goto code_r0x0c9c1394;
code_r0x0c9c11dc:
          pcVar13 = *(code **)(**(int **)((int)(apppppppuStack_128 + 2) + (int)puVar8) + 0x1c);
          if (pcVar13 == (code *)0xc9b3809) {
            uVar4 = 0x30;
          }
          else {
            uVar4 = (*pcVar13)(*(undefined4 *)((int)(apppppppuStack_128 + 2) + (int)puVar8),0x30);
          }
          puVar19 = (undefined1 *)*puVar8;
          *puVar8 = (uint)(puVar19 + 1);
          *puVar19 = uVar4;
        }
        if (((byte *)*puVar8 == pbVar22) || (pbVar24 = (byte *)*puVar8 + -1, pbVar24 <= pbVar22))
        break;
        do {
          bVar3 = *pbVar22;
          pbVar18 = pbVar22 + 1;
          *pbVar22 = *pbVar24;
          pbVar20 = pbVar24 + -1;
          *pbVar24 = bVar3;
          pbVar22 = pbVar18;
          pbVar24 = pbVar20;
        } while (pbVar18 < pbVar20);
        goto joined_r0x0c9c1214;
      }
joined_r0x0c9c1214:
    } while ((undefined1 *)(iVar5 + 3) != puVar27);
    uVar6 = *(uint *)((int)(aiStack_168 + 4) + (int)puVar8);
    bVar3 = **(byte **)((int)&ppuStack_104 + (int)puVar8);
    if ((int)((uint)bVar3 << 0x1f) < 0) {
      ppuVar12 = *(undefined4 ***)(*(int *)((int)&ppuStack_104 + (int)puVar8) + 4);
      if (ppuVar12 < (undefined4 **)0x2) goto LAB_0c9c123a;
      iVar25 = *(int *)(*(int *)((int)&ppuStack_104 + (int)puVar8) + 8);
      ppuVar28 = (undefined4 **)*puVar8;
      iVar5 = iVar25 + 1;
      iVar25 = (int)ppuVar12 + (iVar25 - iVar5);
    }
    else {
      ppuVar12 = (undefined4 **)(uint)(bVar3 >> 1);
      if (bVar3 < 4) goto LAB_0c9c123a;
      iVar5 = *(int *)((int)&ppuStack_104 + (int)puVar8) + 2;
      iVar25 = (int)ppuVar12 + ((*(int *)((int)&ppuStack_104 + (int)puVar8) + 1) - iVar5);
      ppuVar28 = (undefined4 **)*puVar8;
    }
    if (iVar25 != 0) {
      ppuVar12 = (undefined4 **)func_0x0cbbb490(ppuVar28,iVar5,iVar25);
      ppuVar28 = ppuVar12;
    }
    *puVar8 = (int)ppuVar28 + iVar25;
LAB_0c9c123a:
    uVar21 = *(uint *)((int)(aiStack_168 + 5) + (int)puVar8) & 0xb0;
    if (uVar21 == 0x20) {
      *puVar14 = *puVar8;
      return ppuVar12;
    }
    if (uVar21 != 0x10) {
      *puVar14 = uVar6;
    }
    return ppuVar12;
  }
  ppuStack_e0 = (undefined4 **)param_5[1];
  puStack_c8 = auStack_28;
  pppuStack_cc = &ppuStack_a4;
  pppuStack_d0 = &ppuStack_a0;
  ppuStack_d8 = &puStack_a8;
  puStack_dc = param_6;
  puStack_a8 = (undefined4 *)((uint)puStack_a8 & 0xffffff00);
  ppuStack_d4 = ppuVar28;
  iVar5 = FUN_0c9bf94c(appuStack_b4,param_3,param_4,&ppuStack_ac);
  ppuVar26 = ppuStack_a0;
  if (iVar5 != 0) {
    bVar33 = ((byte)*param_7 & 1) != 0;
    if (bVar33) {
      *(undefined1 *)param_7[2] = 0;
    }
    else {
      *(ushort *)param_7 = (byte)*param_7 & 1;
    }
    if (bVar33) {
      param_7[1] = 0;
    }
    if ((char)puStack_a8 == '\0') {
      pcVar13 = (code *)(*ppuVar28)[7];
      if (pcVar13 != (code *)0xc9b3809) goto LAB_0c9c0cf0;
LAB_0c9c0c0c:
      uVar6 = 0x30;
    }
    else {
      if ((code *)(*ppuVar28)[7] == (code *)0xc9b3809) {
        bVar3 = 0x2d;
      }
      else {
        bVar3 = (*(code *)(*ppuVar28)[7])(ppuVar28,0x2d);
      }
      if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
        ppuVar12 = (undefined4 **)param_7[1];
        pbVar11 = (byte *)((int)ppuVar12 + 1);
        if ((undefined4 **)((*param_7 & 0xfffffffe) - 1) == ppuVar12) {
LAB_0c9c0e88:
          puStack_dc = (uint *)0x0;
          ppuStack_d8 = (undefined4 **)0x0;
          ppuStack_e0 = ppuVar12;
          ppuStack_b8 = ppuVar12;
          FUN_0c9c2924(param_7,ppuVar12,1);
          ppuVar12 = ppuStack_b8;
        }
        param_7[1] = (uint)pbVar11;
        pbVar11 = (byte *)((int)ppuVar12 + param_7[2]);
      }
      else {
        bVar1 = (byte)*param_7 >> 1;
        if (bVar1 == 10) {
          pbVar11 = (byte *)0xb;
          ppuVar12 = (undefined4 **)0xa;
          goto LAB_0c9c0e88;
        }
        *(byte *)param_7 = (bVar1 + 1) * '\x02';
        pbVar11 = (byte *)((int)param_7 + bVar1 + 1);
      }
      *pbVar11 = bVar3;
      pbVar11[1] = 0;
      pcVar13 = (code *)(*ppuVar28)[7];
      if (pcVar13 == (code *)0xc9b3809) goto LAB_0c9c0c0c;
LAB_0c9c0cf0:
      uVar6 = (*pcVar13)(ppuVar28,0x30);
    }
    ppuVar26 = ppuStack_a0;
    ppuVar29 = ppuStack_a4;
    param_4 = ppuStack_a0;
    if (ppuStack_a0 < (undefined4 **)((int)ppuStack_a4 + -1)) {
      do {
        ppuVar12 = (undefined4 **)((int)param_4 + 1);
        if (*(byte *)param_4 != uVar6) break;
        param_4 = ppuVar12;
      } while (ppuVar12 != (undefined4 **)((int)ppuStack_a4 + -1));
    }
    bVar3 = (byte)*param_7;
    ppuVar28 = (undefined4 **)((int)ppuStack_a4 - (int)param_4);
    puVar10 = (undefined4 *)(bVar3 & 1);
    if ((bVar3 & 1) == 0) {
      ppuVar12 = (undefined4 **)(uint)(bVar3 >> 1);
      if (param_4 != ppuStack_a4) {
        ppuVar7 = (undefined4 **)((int)param_7 + 1);
        iVar5 = 10;
joined_r0x0c9c0d26:
        if ((param_4 < ppuVar7) ||
           ((undefined4 **)((int)ppuVar7 + (int)((int)ppuVar12 + 1)) <= param_4)) {
          ppuStack_b8 = (undefined4 **)((int)ppuVar12 + (int)ppuVar28);
          if ((undefined4 **)(iVar5 - (int)ppuVar12) < ppuVar28) {
            puStack_dc = (uint *)0x0;
            ppuStack_d8 = (undefined4 **)0x0;
            ppuStack_e0 = ppuVar12;
            ppuStack_bc = ppuVar12;
            FUN_0c9c2924(param_7,iVar5,(int)ppuStack_b8 - iVar5);
            param_7[1] = (uint)ppuStack_bc;
            puVar10 = (undefined4 *)((byte)*param_7 & 1);
            ppuVar12 = ppuStack_bc;
          }
          if (puVar10 == (undefined4 *)0x0) {
            pbVar11 = (byte *)((int)param_7 + 1);
          }
          else {
            pbVar11 = (byte *)param_7[2];
          }
          puVar14 = (uint *)((int)ppuVar12 + (int)pbVar11);
          puVar8 = puVar14;
          if (param_4 != ppuVar29) {
            if (((byte *)((int)ppuVar28 + -1) < (byte *)0x6) ||
               ((uint)((int)puVar14 - (int)((int)param_4 + 1)) < 3)) {
              pbVar11 = (byte *)((int)param_4 + -1);
              puVar15 = puVar14;
              do {
                pbVar11 = pbVar11 + 1;
                puVar16 = (uint *)((int)puVar15 + 1);
                *(byte *)puVar15 = *pbVar11;
                puVar15 = puVar16;
                puVar8 = (uint *)((int)ppuVar28 + (int)puVar14);
              } while ((uint *)((int)ppuVar28 + (int)puVar14) != puVar16);
            }
            else {
              ppuVar7 = (undefined4 **)((uint)ppuVar28 & 0xfffffffc);
              ppuVar12 = param_4;
              do {
                ppuVar9 = ppuVar12;
                *puVar8 = (uint)*ppuVar9;
                puVar8 = puVar8 + 1;
                ppuVar12 = ppuVar9 + 1;
              } while (ppuVar9 + 1 != (undefined4 **)((int)param_4 + (int)ppuVar7));
              puVar8 = (uint *)((int)puVar14 + (int)ppuVar7);
              ppuStack_bc = param_4;
              if (ppuVar28 != ppuVar7) {
                *(byte *)(puVar14 + ((uint)ppuVar28 >> 2)) =
                     *(byte *)(param_4 + ((uint)ppuVar28 >> 2));
                if ((ppuVar29 == (undefined4 **)((int)ppuVar9 + 5)) ||
                   (*(byte *)((int)puVar8 + 1) = *(byte *)((int)ppuVar9 + 5),
                   ppuVar29 == (undefined4 **)((int)ppuVar9 + 6))) {
                  puVar8 = (uint *)((int)ppuVar28 + (int)puVar14);
                }
                else {
                  *(byte *)((int)puVar8 + 2) = *(byte *)((int)ppuVar9 + 6);
                  puVar8 = (uint *)((int)ppuVar28 + (int)puVar14);
                }
              }
            }
          }
          *(byte *)puVar8 = 0;
          bVar33 = (*param_7 & 1) == 0;
          ppuVar12 = ppuStack_b8;
          if (bVar33) {
            ppuVar12 = (undefined4 **)((int)ppuStack_b8 << 1);
          }
          if (bVar33) {
            *(byte *)param_7 = (byte)ppuVar12;
          }
          else {
            param_7[1] = (uint)ppuVar12;
          }
        }
        else {
          param_5 = ppuStack_a0;
          if ((undefined4 **)0xffffffef < ppuVar28) goto LAB_0c9c0f84;
          if (ppuVar28 < (undefined4 **)0xb) {
            auStack_98[0] = (char)ppuVar28 * '\x02';
            ppuVar12 = (undefined4 **)(auStack_98 + 1);
          }
          else {
            ppuStack_b8 = (undefined4 **)((uint)(ppuVar28 + 4) & 0xfffffff0);
            ppuVar12 = (undefined4 **)FUN_0c9c1e5c(ppuStack_b8);
            auStack_98 = (undefined1  [4])((uint)ppuStack_b8 | 1);
            puVar10 = (undefined4 *)((byte)*param_7 & 1);
            ppuStack_94 = ppuVar28;
            ppuStack_90 = ppuVar12;
          }
          ppuVar7 = ppuVar12;
          if (param_4 != ppuVar29) {
            if (((byte *)((int)ppuVar28 + -1) < (byte *)0x6) ||
               ((uint)((int)ppuVar12 - (int)((int)param_4 + 1)) < 3)) {
              pbVar11 = (byte *)((int)param_4 + -1);
              ppuVar7 = (undefined4 **)((int)ppuVar12 + (int)ppuVar28);
              do {
                pbVar11 = pbVar11 + 1;
                ppuVar28 = (undefined4 **)((int)ppuVar12 + 1);
                *(byte *)ppuVar12 = *pbVar11;
                ppuVar12 = ppuVar28;
              } while (ppuVar28 != ppuVar7);
            }
            else {
              ppuStack_bc = (undefined4 **)((uint)ppuVar28 >> 2);
              ppuVar7 = (undefined4 **)((uint)ppuVar28 & 0xfffffffc);
              ppuVar9 = param_4;
              ppuStack_b8 = ppuVar12;
              do {
                ppuVar17 = ppuStack_b8;
                ppuStack_b8 = ppuVar17 + 1;
                *ppuVar17 = *ppuVar9;
                ppuVar9 = ppuVar9 + 1;
              } while (ppuStack_b8 != (undefined4 **)((int)ppuVar7 + (int)ppuVar12));
              pbVar11 = (byte *)((int)param_4 + (int)ppuVar7);
              if (ppuVar7 == ppuVar28) {
                ppuVar7 = (undefined4 **)((int)ppuVar7 + (int)ppuVar12);
              }
              else {
                *(byte *)(ppuVar12 + (int)ppuStack_bc) = *(byte *)(param_4 + (int)ppuStack_bc);
                if ((ppuVar29 == (undefined4 **)(pbVar11 + 1)) ||
                   (*(byte *)((int)ppuVar17 + 5) = pbVar11[1],
                   ppuVar29 == (undefined4 **)(pbVar11 + 2))) {
                  ppuVar7 = (undefined4 **)((int)ppuVar12 + (int)ppuVar28);
                }
                else {
                  ppuVar7 = (undefined4 **)((int)ppuVar12 + (int)ppuVar28);
                  *(byte *)((int)ppuVar17 + 6) = pbVar11[2];
                }
              }
            }
          }
          *(byte *)ppuVar7 = 0;
          uVar6 = (uint)auStack_98 & 1;
          ppuVar12 = ppuStack_90;
          ppuVar28 = ppuStack_94;
          if (((uint)auStack_98 & 1) == 0) {
            ppuVar12 = (undefined4 **)(auStack_98 + 1);
            ppuVar28 = (undefined4 **)((uint)auStack_98 >> 1 & 0x7f);
          }
          if (puVar10 == (undefined4 *)0x0) {
            ppuVar29 = (undefined4 **)(uint)(byte)((byte)*param_7 >> 1);
            if ((undefined4 **)(10 - (int)ppuVar29) < ppuVar28) {
              iVar5 = 10;
              goto LAB_0c9c0f52;
            }
            if (ppuVar28 != (undefined4 **)0x0) {
              pbVar11 = (byte *)((int)param_7 + 1);
              goto LAB_0c9c0db0;
            }
          }
          else {
            ppuVar29 = (undefined4 **)param_7[1];
            iVar5 = (*param_7 & 0xfffffffe) - 1;
            if ((undefined4 **)(iVar5 - (int)ppuVar29) < ppuVar28) {
LAB_0c9c0f52:
              puStack_dc = (uint *)0x0;
              ppuStack_e0 = ppuVar29;
              ppuStack_d8 = ppuVar28;
              ppuStack_d4 = ppuVar12;
              FUN_0c9c29f0(param_7,iVar5,(int)((int)ppuVar28 + (int)ppuVar29) - iVar5,ppuVar29);
              uVar6 = (uint)auStack_98 & 1;
            }
            else if (ppuVar28 != (undefined4 **)0x0) {
              pbVar11 = (byte *)param_7[2];
LAB_0c9c0db0:
              func_0x0cbbb490(pbVar11 + (int)ppuVar29,ppuVar12,ppuVar28);
              pbVar22 = (byte *)((int)ppuVar28 + (int)ppuVar29);
              bVar33 = -1 < (int)((uint)(byte)*param_7 << 0x1f);
              if (bVar33) {
                *(char *)param_7 = (char)pbVar22 * '\x02';
              }
              if (!bVar33) {
                param_7[1] = (uint)pbVar22;
              }
              pbVar11[(int)pbVar22] = 0;
              uVar6 = (uint)auStack_98 & 1;
            }
          }
          if (uVar6 != 0) {
            FUN_0c9c1eac(ppuStack_90,(uint)auStack_98 & 0xfffffffe);
          }
        }
      }
    }
    else {
      ppuVar12 = (undefined4 **)param_7[1];
      if (ppuVar28 != (undefined4 **)0x0) {
        ppuVar7 = (undefined4 **)param_7[2];
        iVar5 = (*param_7 & 0xfffffffe) - 1;
        goto joined_r0x0c9c0d26;
      }
    }
  }
  if (appuStack_b4[0] == (undefined4 **)0x0) {
LAB_0c9c0bce:
    if ((param_3 != (int *)0x0) &&
       ((param_3[3] != param_3[4] || (iVar5 = (**(code **)(*param_3 + 0x24))(param_3), iVar5 != -1))
       )) goto LAB_0c9c0ba0;
  }
  else {
    if ((appuStack_b4[0][3] == appuStack_b4[0][4]) &&
       (iVar5 = (*(code *)(*appuStack_b4[0])[9])(), iVar5 == -1)) {
      appuStack_b4[0] = (undefined4 **)0x0;
      goto LAB_0c9c0bce;
    }
    if ((param_3 == (int *)0x0) ||
       ((param_3[4] == param_3[3] && (iVar5 = (**(code **)(*param_3 + 0x24))(param_3), iVar5 == -1))
       )) goto LAB_0c9c0ba0;
  }
  *param_6 = *param_6 | 2;
LAB_0c9c0ba0:
  ppuVar12 = appuStack_b4[0];
  FUN_0c9b60ec(&ppuStack_ac);
  if (ppuVar26 != (undefined4 **)0x0) {
    (*pcStack_9c)(ppuVar26);
  }
  return ppuVar12;
}


