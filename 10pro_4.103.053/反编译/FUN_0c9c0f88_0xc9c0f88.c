// FUN_0c9c0f88 @ 0xc9c0f88  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9c0f88(uint param_1,int param_2,undefined4 *param_3,uint *param_4,undefined1 *param_5,
                 undefined1 *param_6,uint *param_7,uint *param_8,uint *param_9,undefined4 *param_10)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 in_cr2;
  undefined8 uVar23;
  int aiStack_88 [10];
  undefined1 auStack_60 [4];
  int aiStack_5c [5];
  undefined4 *******apppppppuStack_48 [3];
  undefined4 *******pppppppuStack_3c;
  undefined4 *******pppppppuStack_38;
  undefined4 *******pppppppuStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  piVar13 = (int *)*param_3;
  if (param_1 == 0) {
    uVar20 = 0x2011fde0;
    pppppppuStack_34 = (undefined4 *******)0x2011fde0;
    uStack_30 = 0xc9b4495;
    auStack_2c[0] = param_1;
    if (iRam2011fde0 != -1) {
      pppppppuStack_3c = &pppppppuStack_34;
      pppppppuStack_38 = &pppppppuStack_3c;
      FUN_0c9c1ddc(0x2011fde0,&pppppppuStack_38,0xc9b446d);
    }
    piVar6 = (int *)(piVar13[3] - piVar13[2]);
    if ((iRam2011fde4 - 1U < (uint)((int)piVar6 >> 2)) &&
       (piVar13 = *(int **)(piVar13[2] + (iRam2011fde4 - 1U) * 4), piVar13 != (int *)0x0)) {
      if (param_2 == 0) {
        pppppppuStack_38 = (undefined4 *******)(**(code **)(*piVar13 + 0x28))(piVar13);
        *param_4 = (uint)pppppppuStack_38;
        pcVar8 = *(code **)(*piVar13 + 0x1c);
        pppppppuStack_34 = pppppppuStack_38;
      }
      else {
        pppppppuStack_3c = (undefined4 *******)(**(code **)(*piVar13 + 0x2c))(piVar13);
        *param_4 = (uint)pppppppuStack_3c;
        pcVar8 = *(code **)(*piVar13 + 0x20);
        pppppppuStack_34 = pppppppuStack_3c;
      }
      goto LAB_0c9c103e;
    }
  }
  else {
    uVar20 = 0x2011fdd8;
    auStack_2c[0] = 0;
    pppppppuStack_34 = (undefined4 *******)0x2011fdd8;
    uStack_30 = 0xc9b4495;
    if (iRam2011fdd8 != -1) {
      pppppppuStack_3c = &pppppppuStack_34;
      pppppppuStack_38 = &pppppppuStack_3c;
      FUN_0c9c1ddc(0x2011fdd8,&pppppppuStack_38,0xc9b446d);
    }
    piVar6 = (int *)(piVar13[3] - piVar13[2]);
    if ((iRam2011fddc - 1U < (uint)((int)piVar6 >> 2)) &&
       (piVar13 = *(int **)(piVar13[2] + (iRam2011fddc - 1U) * 4), piVar13 != (int *)0x0)) {
      if (param_2 == 0) {
        apppppppuStack_48[2] = (undefined4 *******)(**(code **)(*piVar13 + 0x28))(piVar13);
        *param_4 = (uint)apppppppuStack_48[2];
        pcVar8 = *(code **)(*piVar13 + 0x1c);
        pppppppuStack_34 = apppppppuStack_48[2];
      }
      else {
        apppppppuStack_48[1] = (undefined4 *******)(**(code **)(*piVar13 + 0x2c))(piVar13);
        *param_4 = (uint)apppppppuStack_48[1];
        pcVar8 = *(code **)(*piVar13 + 0x20);
        pppppppuStack_34 = apppppppuStack_48[1];
      }
LAB_0c9c103e:
      (*pcVar8)(&pppppppuStack_34,piVar13);
      if ((int)((uint)(byte)*param_9 << 0x1f) < 0) {
        FUN_0c9c1eac(param_9[2],*param_9 & 0xfffffffe);
      }
      *param_9 = (uint)pppppppuStack_34;
      param_9[1] = uStack_30;
      param_9[2] = auStack_2c[0];
      uVar2 = (**(code **)(*piVar13 + 0xc))(piVar13);
      *param_5 = uVar2;
      uVar2 = (**(code **)(*piVar13 + 0x10))(piVar13);
      *param_6 = uVar2;
      (**(code **)(*piVar13 + 0x14))(&pppppppuStack_34,piVar13);
      if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
        FUN_0c9c1eac(param_7[2],*param_7 & 0xfffffffe);
      }
      *param_7 = (uint)pppppppuStack_34;
      param_7[1] = uStack_30;
      param_7[2] = auStack_2c[0];
      (**(code **)(*piVar13 + 0x18))(&pppppppuStack_34,piVar13);
      if ((int)((uint)(byte)*param_8 << 0x1f) < 0) {
        FUN_0c9c1eac(param_8[2],*param_8 & 0xfffffffe);
      }
      *param_8 = (uint)pppppppuStack_34;
      param_8[1] = uStack_30;
      param_8[2] = auStack_2c[0];
      uVar20 = (**(code **)(*piVar13 + 0x24))(piVar13);
      *param_10 = uVar20;
      return;
    }
  }
  uVar22 = 0xc9c1145;
  uVar23 = FUN_0ca47fd4();
  piVar4 = (int *)((ulonglong)uVar23 >> 0x20);
  coprocessor_loadlong(0,in_cr2,param_7 + 0x11);
  iVar3 = (int)uVar23 + 0x44;
  coprocessor_storelong(0,in_cr2,iVar3);
  *(undefined4 *)((int)(aiStack_5c + 4) + (int)piVar6) = uVar22;
  *(undefined4 *)((int)(aiStack_5c + 3) + (int)piVar6) = uVar20;
  *(int *)((int)(aiStack_5c + 2) + (int)piVar6) = param_2;
  *(uint **)((int)(aiStack_5c + 1) + (int)piVar6) = param_9;
  *(uint **)((int)aiStack_5c + (int)piVar6) = param_7;
  *(undefined4 *********)(auStack_60 + (int)piVar6) = apppppppuStack_48;
  *(uint **)((int)(aiStack_88 + 9) + (int)piVar6) = param_8;
  *(int *)((int)(aiStack_88 + 8) + (int)piVar6) =
       (int)piVar13 + (int)apppppppuStack_48 + (int)piVar6;
  *(uint **)((int)(aiStack_88 + 7) + (int)piVar6) = param_4;
  *(uint *)((int)(aiStack_88 + 2) + (int)piVar6) =
       (uint)*(byte *)((int)&pppppppuStack_3c + (int)piVar6);
  iVar15 = *(int *)((int)&pppppppuStack_38 + (int)piVar6);
  *(uint *)((int)(aiStack_88 + 1) + (int)piVar6) =
       (uint)*(byte *)((int)&pppppppuStack_34 + (int)piVar6);
  pbVar19 = *(byte **)((int)apppppppuStack_48 + (int)piVar6);
  *(uint *)((int)(aiStack_88 + 3) + (int)piVar6) = (uint)*(byte *)((int)&uStack_30 + (int)piVar6);
  *(undefined4 *)((int)(aiStack_88 + 5) + (int)piVar6) = 0;
  puVar18 = (undefined1 *)(iVar15 + -1);
  *piVar6 = iVar3;
  *(int *)((int)(aiStack_88 + 4) + (int)piVar6) = iVar3;
  do {
    puVar18 = puVar18 + 1;
    switch(*puVar18) {
    case 0:
      *piVar4 = *piVar6;
      break;
    case 1:
      *piVar4 = *piVar6;
      pcVar8 = *(code **)(**(int **)((int)(apppppppuStack_48 + 2) + (int)piVar6) + 0x1c);
      if (pcVar8 == (code *)0xc9b3809) {
        uVar2 = 0x20;
      }
      else {
        uVar2 = (*pcVar8)(*(undefined4 *)((int)(apppppppuStack_48 + 2) + (int)piVar6),0x20);
      }
      puVar10 = (undefined1 *)*piVar6;
      *piVar6 = (int)(puVar10 + 1);
      *puVar10 = uVar2;
      break;
    case 2:
      if ((int)((uint)**(byte **)((int)(auStack_2c + 1) + (int)piVar6) << 0x1f) < 0) {
        uVar12 = *(uint *)(*(int *)((int)(auStack_2c + 1) + (int)piVar6) + 4);
        if ((uVar12 != 0) && (*(int *)((int)(aiStack_88 + 5) + (int)piVar6) << 0x16 < 0)) {
          iVar3 = *(int *)(*(int *)((int)(auStack_2c + 1) + (int)piVar6) + 8);
code_r0x0c9c128e:
          iVar3 = func_0x0cbbb490(*piVar6,iVar3,uVar12);
          *piVar6 = iVar3 + uVar12;
        }
      }
      else {
        uVar12 = (uint)(**(byte **)((int)(auStack_2c + 1) + (int)piVar6) >> 1);
        if ((uVar12 != 0) && (*(int *)((int)(aiStack_88 + 5) + (int)piVar6) << 0x16 < 0)) {
          iVar3 = *(int *)((int)(auStack_2c + 1) + (int)piVar6) + 1;
          goto code_r0x0c9c128e;
        }
      }
      break;
    case 3:
      if ((int)((uint)**(byte **)(&stack0xffffffdc + (int)piVar6) << 0x1f) < 0) {
        if (*(int *)(*(int *)(&stack0xffffffdc + (int)piVar6) + 4) != 0) {
          puVar10 = *(undefined1 **)(*(int *)(&stack0xffffffdc + (int)piVar6) + 8);
code_r0x0c9c126a:
          uVar2 = *puVar10;
          puVar10 = (undefined1 *)*piVar6;
          *piVar6 = (int)(puVar10 + 1);
          *puVar10 = uVar2;
        }
      }
      else if (**(byte **)(&stack0xffffffdc + (int)piVar6) >> 1 != 0) {
        puVar10 = (undefined1 *)(*(int *)(&stack0xffffffdc + (int)piVar6) + 1);
        goto code_r0x0c9c126a;
      }
      break;
    case 4:
      pbVar14 = (byte *)*piVar6;
      if (*(int *)((int)(aiStack_88 + 2) + (int)piVar6) != 0) {
        pbVar19 = pbVar19 + 1;
      }
      pbVar16 = pbVar19;
      if (pbVar19 < *(byte **)((int)(apppppppuStack_48 + 1) + (int)piVar6)) {
        do {
          pbVar9 = pbVar16;
          if (((char)*pbVar16 < '\0') ||
             (-1 < *(int *)(*(int *)(*(int *)((int)(apppppppuStack_48 + 2) + (int)piVar6) + 8) +
                           (uint)*pbVar16 * 4) << 0x19)) break;
          pbVar9 = *(byte **)((int)(apppppppuStack_48 + 1) + (int)piVar6);
          pbVar16 = pbVar16 + 1;
        } while (pbVar9 != pbVar16);
        iVar3 = *(int *)(&stack0xffffffe0 + (int)piVar6);
        if (0 < iVar3) {
          pbVar16 = pbVar14;
          if (pbVar19 < pbVar9) {
            while( true ) {
              pbVar9 = pbVar9 + -1;
              bVar1 = *pbVar9;
              *piVar6 = (int)(pbVar16 + 1);
              iVar3 = iVar3 + -1;
              *pbVar16 = bVar1;
              if (pbVar19 == pbVar9) break;
              if (iVar3 == 0) goto code_r0x0c9c13b0;
              pbVar16 = (byte *)*piVar6;
            }
            if (iVar3 == 0) {
              puVar10 = (undefined1 *)*piVar6;
              *piVar6 = (int)(puVar10 + 1);
              *puVar10 = (char)*(undefined4 *)((int)(aiStack_88 + 1) + (int)piVar6);
              goto code_r0x0c9c11dc;
            }
          }
code_r0x0c9c1394:
          pcVar8 = *(code **)(**(int **)((int)(apppppppuStack_48 + 2) + (int)piVar6) + 0x1c);
          if (pcVar8 == (code *)0xc9b3809) {
            uVar2 = 0x30;
          }
          else {
            *(int *)((int)aiStack_88 + (int)piVar6) = iVar3;
            uVar2 = (*pcVar8)(*(undefined4 *)((int)(apppppppuStack_48 + 2) + (int)piVar6),0x30);
            iVar3 = *(int *)((int)aiStack_88 + (int)piVar6);
          }
          do {
            puVar10 = (undefined1 *)*piVar6;
            iVar3 = iVar3 + -1;
            *piVar6 = (int)(puVar10 + 1);
            *puVar10 = uVar2;
          } while (iVar3 != 0);
code_r0x0c9c13b0:
          puVar10 = (undefined1 *)*piVar6;
          *piVar6 = (int)(puVar10 + 1);
          *puVar10 = (char)*(undefined4 *)((int)(aiStack_88 + 1) + (int)piVar6);
        }
        if (pbVar19 == pbVar9) goto code_r0x0c9c11dc;
        if ((int)((uint)**(byte **)((int)auStack_2c + (int)piVar6) << 0x1f) < 0) {
          if (*(int *)(*(int *)((int)auStack_2c + (int)piVar6) + 4) == 0) goto code_r0x0c9c13ec;
          pbVar16 = *(byte **)(*(int *)((int)auStack_2c + (int)piVar6) + 8);
code_r0x0c9c131e:
          uVar12 = (uint)*pbVar16;
        }
        else {
          if (**(byte **)((int)auStack_2c + (int)piVar6) >> 1 != 0) {
            pbVar16 = (byte *)(*(int *)((int)auStack_2c + (int)piVar6) + 1);
            goto code_r0x0c9c131e;
          }
code_r0x0c9c13ec:
          uVar12 = 0xffffffff;
        }
        uVar21 = 0;
        *(byte **)((int)aiStack_88 + (int)piVar6) = pbVar14;
        uVar7 = 0;
        pbVar14 = *(byte **)((int)auStack_2c + (int)piVar6);
        do {
          if (uVar12 == uVar7) {
            puVar10 = (undefined1 *)*piVar6;
            uVar21 = uVar21 + 1;
            *piVar6 = (int)(puVar10 + 1);
            *puVar10 = (char)*(undefined4 *)((int)(aiStack_88 + 3) + (int)piVar6);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) {
              if (uVar21 < *(uint *)(pbVar14 + 4)) {
                pbVar16 = *(byte **)(pbVar14 + 8);
code_r0x0c9c1362:
                uVar12 = (uint)pbVar16[uVar21];
                if (uVar12 == 0xff) {
                  uVar12 = 0xffffffff;
                }
              }
            }
            else if (uVar21 < *pbVar14 >> 1) {
              pbVar16 = pbVar14 + 1;
              goto code_r0x0c9c1362;
            }
            uVar7 = 1;
          }
          else {
            uVar7 = uVar7 + 1;
          }
          pbVar16 = (byte *)*piVar6;
          pbVar9 = pbVar9 + -1;
          bVar1 = *pbVar9;
          *piVar6 = (int)(pbVar16 + 1);
          *pbVar16 = bVar1;
        } while (pbVar19 != pbVar9);
        pbVar14 = *(byte **)((int)aiStack_88 + (int)piVar6);
      }
      else {
        iVar3 = *(int *)(&stack0xffffffe0 + (int)piVar6);
        pbVar9 = pbVar19;
        if (0 < iVar3) goto code_r0x0c9c1394;
code_r0x0c9c11dc:
        pcVar8 = *(code **)(**(int **)((int)(apppppppuStack_48 + 2) + (int)piVar6) + 0x1c);
        if (pcVar8 == (code *)0xc9b3809) {
          uVar2 = 0x30;
        }
        else {
          uVar2 = (*pcVar8)(*(undefined4 *)((int)(apppppppuStack_48 + 2) + (int)piVar6),0x30);
        }
        puVar10 = (undefined1 *)*piVar6;
        *piVar6 = (int)(puVar10 + 1);
        *puVar10 = uVar2;
      }
      if (((byte *)*piVar6 == pbVar14) || (pbVar16 = (byte *)*piVar6 + -1, pbVar16 <= pbVar14))
      break;
      do {
        bVar1 = *pbVar14;
        pbVar9 = pbVar14 + 1;
        *pbVar14 = *pbVar16;
        pbVar11 = pbVar16 + -1;
        *pbVar16 = bVar1;
        pbVar14 = pbVar9;
        pbVar16 = pbVar11;
      } while (pbVar9 < pbVar11);
      goto joined_r0x0c9c1214;
    }
joined_r0x0c9c1214:
  } while ((undefined1 *)(iVar15 + 3) != puVar18);
  iVar3 = *(int *)((int)(aiStack_88 + 4) + (int)piVar6);
  bVar1 = **(byte **)(&stack0xffffffdc + (int)piVar6);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar12 = *(uint *)(*(int *)(&stack0xffffffdc + (int)piVar6) + 4);
    if (uVar12 < 2) goto LAB_0c9c123a;
    iVar17 = *(int *)(*(int *)(&stack0xffffffdc + (int)piVar6) + 8);
    iVar15 = *piVar6;
    iVar5 = iVar17 + 1;
    iVar17 = (iVar17 + uVar12) - iVar5;
  }
  else {
    if (bVar1 < 4) goto LAB_0c9c123a;
    iVar5 = *(int *)(&stack0xffffffdc + (int)piVar6) + 2;
    iVar17 = (*(int *)(&stack0xffffffdc + (int)piVar6) + 1 + (uint)(bVar1 >> 1)) - iVar5;
    iVar15 = *piVar6;
  }
  if (iVar17 != 0) {
    iVar15 = func_0x0cbbb490(iVar15,iVar5,iVar17);
  }
  *piVar6 = iVar15 + iVar17;
LAB_0c9c123a:
  uVar12 = *(uint *)((int)(aiStack_88 + 5) + (int)piVar6) & 0xb0;
  if (uVar12 != 0x20) {
    if (uVar12 != 0x10) {
      *piVar4 = iVar3;
    }
    return;
  }
  *piVar4 = *piVar6;
  return;
}


