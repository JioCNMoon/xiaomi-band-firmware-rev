// FUN_0c156420 @ 0xc156420  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c156420(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 *param_5,
                 int *param_6,int *param_7)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  code *pcVar16;
  undefined *puVar17;
  byte *pbVar18;
  undefined1 uStack_60;
  byte *pbStack_44;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int iStack_2c;
  
  piVar3 = (int *)rCF(*param_7);
  iStack_2c = 0;
  iVar12 = *param_7;
  uStack_34 = 0x200f7144;
  puStack_30 = &UNK_0c20f601;
  if (iRam200f7144 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c15cbc0(0x200f7144,&ppuStack_38,&UNK_0c20f5dd);
  }
  iVar4 = *(int *)(iVar12 + 8);
  if (((uint)(*(int *)(iVar12 + 0xc) - iVar4 >> 2) <= iRam200f7148 - 1U) ||
     (piVar7 = *(int **)(iVar4 + (iRam200f7148 - 1U) * 4), piVar7 == (int *)0x0)) {
LAB_0c156976:
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(code **)(*piVar7 + 0x14) == (code *)&UNK_0c20fb35) {
    if ((int)((uint)*(byte *)(piVar7 + 3) << 0x1f) < 0) {
      puVar17 = (undefined *)piVar7[4];
      iVar12 = piVar7[5];
      if (puVar17 < (undefined *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar17 << 1));
        iVar4 = (int)&uStack_34 + 1;
      }
      else {
        if ((undefined *)0xffffffef < puVar17) goto LAB_0c156976;
        iVar4 = FUN_0c689664((uint)(puVar17 + 0x10) & 0xfffffff0);
        uStack_34 = (uint)(puVar17 + 0x10) & 0xfffffff0 | 1;
        puStack_30 = puVar17;
        iStack_2c = iVar4;
      }
      func_0x0c4c7d80(iVar4,iVar12,puVar17 + 1);
    }
    else {
      uStack_34 = piVar7[3];
      iStack_2c = piVar7[5];
      puStack_30 = (undefined *)piVar7[4];
    }
  }
  else {
    (**(code **)(*piVar7 + 0x14))(&uStack_34,piVar7);
  }
  *param_6 = (int)param_4;
  bVar2 = *param_1;
  if ((bVar2 == 0x2d) || (pbStack_44 = param_1, bVar2 == 0x2b)) {
    pbStack_44 = param_1 + 1;
    pbVar13 = param_4;
    if (*(code **)(*piVar3 + 0x1c) != (code *)&UNK_0c20e971) {
      bVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
      pbVar13 = (byte *)*param_6;
    }
    *param_6 = (int)(pbVar13 + 1);
    *pbVar13 = bVar2;
  }
  if ((((int)param_3 - (int)pbStack_44 < 2) || (*pbStack_44 != 0x30)) ||
     ((pbStack_44[1] & 0xdf) != 0x58)) {
    pbVar13 = pbStack_44;
    pbVar8 = pbStack_44;
    if (pbStack_44 < param_3) {
      do {
        pbVar15 = pbVar8 + 1;
        bVar2 = *pbVar8;
        if (((uRam200f7198 & 1) == 0) && (iVar12 = FUN_0c6895dc(0x200f7198), iVar12 != 0)) {
          uRam200f719c = FUN_0c1253d8(0x3f,0x2cc379f8,0);
          FUN_0c689614(0x200f7198);
        }
        pbVar13 = pbVar8;
      } while ((bVar2 - 0x30 < 10) && (pbVar13 = param_3, pbVar8 = pbVar15, param_3 != pbVar15));
    }
  }
  else {
    uVar1 = 0x30;
    if (*(code **)(*piVar3 + 0x1c) != (code *)&UNK_0c20e971) {
      uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    }
    puVar10 = (undefined1 *)*param_6;
    *param_6 = (int)(puVar10 + 1);
    *puVar10 = uVar1;
    bVar2 = pbStack_44[1];
    pbStack_44 = pbStack_44 + 2;
    if (*(code **)(*piVar3 + 0x1c) != (code *)&UNK_0c20e971) {
      bVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    }
    pbVar13 = (byte *)*param_6;
    *param_6 = (int)(pbVar13 + 1);
    *pbVar13 = bVar2;
    pbVar13 = pbStack_44;
    pbVar8 = pbStack_44;
    if (pbStack_44 < param_3) {
      do {
        pbVar13 = pbVar8;
        bVar2 = *pbVar13;
        FUN_0c150db8();
        pbVar8 = pbVar13 + 1;
        if ((9 < bVar2 - 0x30) && (5 < (bVar2 & 0xffffffdf) - 0x41)) break;
        pbVar13 = param_3;
      } while (param_3 != pbVar8);
    }
  }
  puVar17 = puStack_30;
  if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
    puVar17 = (undefined *)((uStack_34 & 0xff) >> 1);
  }
  if (puVar17 == (undefined *)0x0) {
    pbVar8 = (byte *)*param_6;
    if (*(code **)(*piVar3 + 0x20) == (code *)&UNK_0c20e981) {
      uVar5 = 0;
      if (pbStack_44 != pbVar13) {
        uVar5 = (int)pbVar13 - (int)pbStack_44;
        if ((uVar5 - 1 < 6) || ((uint)((int)pbVar8 - (int)(pbStack_44 + 1)) < 3)) {
          pbStack_44 = pbStack_44 + -1;
          pbVar15 = pbVar8;
          do {
            pbStack_44 = pbStack_44 + 1;
            pbVar9 = pbVar15 + 1;
            *pbVar15 = *pbStack_44;
            pbVar15 = pbVar9;
          } while (pbVar8 + uVar5 != pbVar9);
        }
        else {
          uVar14 = uVar5 & 0xfffffffc;
          pbVar18 = pbVar8 + uVar14;
          pbVar15 = pbStack_44;
          pbVar9 = pbVar8;
          do {
            pbVar6 = pbVar9 + 4;
            *(undefined4 *)pbVar9 = *(undefined4 *)pbVar15;
            pbVar15 = pbVar15 + 4;
            pbVar9 = pbVar6;
          } while (pbVar18 != pbVar6);
          if (uVar14 != uVar5) {
            pbVar8[(uVar5 >> 2) * 4] = pbStack_44[(uVar5 >> 2) * 4];
            if ((pbVar13 != pbStack_44 + uVar14 + 1) &&
               (pbVar18[1] = pbStack_44[uVar14 + 1], pbVar13 != pbStack_44 + uVar14 + 2)) {
              pbVar18[2] = pbStack_44[uVar14 + 2];
            }
          }
        }
        pbVar8 = (byte *)*param_6;
      }
    }
    else {
      (**(code **)(*piVar3 + 0x20))(piVar3,pbStack_44,pbVar13);
      uVar5 = (int)pbVar13 - (int)pbStack_44;
      pbVar8 = (byte *)*param_6;
    }
    *param_6 = (int)(pbVar8 + uVar5);
  }
  else {
    if (pbStack_44 == pbVar13) {
      pcVar16 = *(code **)(*piVar7 + 0x10);
      if (pcVar16 != (code *)&UNK_0c20f10d) goto LAB_0c156938;
    }
    else {
      pbVar8 = pbStack_44;
      pbVar15 = pbVar13 + -1;
      if (pbStack_44 < pbVar13 + -1) {
        do {
          bVar2 = *pbVar8;
          pbVar9 = pbVar8 + 1;
          *pbVar8 = *pbVar15;
          pbVar18 = pbVar15 + -1;
          *pbVar15 = bVar2;
          pbVar8 = pbVar9;
          pbVar15 = pbVar18;
        } while (pbVar9 < pbVar18);
      }
      pcVar16 = *(code **)(*piVar7 + 0x10);
      if (pcVar16 == (code *)&UNK_0c20f10d) {
        uStack_60 = *(undefined1 *)((int)piVar7 + 9);
      }
      else {
LAB_0c156938:
        uStack_60 = (*pcVar16)(piVar7);
      }
      if (pbStack_44 < pbVar13) {
        puVar17 = (undefined *)0x0;
        uVar5 = 0;
        pbVar8 = pbStack_44 + -1;
        do {
          while( true ) {
            iVar12 = iStack_2c;
            if (-1 < (int)(uStack_34 << 0x1f)) {
              iVar12 = (int)&uStack_34 + 1;
            }
            if (((byte)puVar17[iVar12] == 0) || ((byte)puVar17[iVar12] != uVar5)) {
              uVar5 = uVar5 + 1;
            }
            else {
              puVar10 = (undefined1 *)*param_6;
              uVar5 = 1;
              *param_6 = (int)(puVar10 + 1);
              *puVar10 = uStack_60;
              puVar11 = puStack_30;
              if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
                puVar11 = (undefined *)((uStack_34 & 0xff) >> 1);
              }
              if (puVar17 < puVar11 + -1) {
                puVar17 = puVar17 + 1;
              }
            }
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar8;
            if (*(code **)(*piVar3 + 0x1c) != (code *)&UNK_0c20e971) break;
            pbVar15 = (byte *)*param_6;
            *param_6 = (int)(pbVar15 + 1);
            *pbVar15 = bVar2;
            if (pbVar13 + -1 == pbVar8) goto LAB_0c156636;
          }
          uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3);
          puVar10 = (undefined1 *)*param_6;
          *param_6 = (int)(puVar10 + 1);
          *puVar10 = uVar1;
        } while (pbVar13 + -1 != pbVar8);
      }
    }
LAB_0c156636:
    pbVar8 = param_4 + ((int)pbStack_44 - (int)param_1);
    if ((pbVar8 != (byte *)*param_6) && (pbVar15 = (byte *)*param_6 + -1, pbVar8 < pbVar15)) {
      do {
        bVar2 = *pbVar8;
        pbVar18 = pbVar8 + 1;
        *pbVar8 = *pbVar15;
        pbVar9 = pbVar15 + -1;
        *pbVar15 = bVar2;
        pbVar15 = pbVar9;
        pbVar8 = pbVar18;
      } while (pbVar18 < pbVar9);
    }
  }
  pbVar8 = pbVar13;
  if (pbVar13 < param_3) {
    do {
      bVar2 = *pbVar13;
      while( true ) {
        if (bVar2 == 0x2e) {
          if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c20f0fd) {
            uVar1 = (undefined1)piVar7[2];
          }
          else {
            uVar1 = (**(code **)(*piVar7 + 0xc))(piVar7);
          }
          puVar10 = (undefined1 *)*param_6;
          pbVar8 = pbVar13 + 1;
          *param_6 = (int)(puVar10 + 1);
          *puVar10 = uVar1;
          pcVar16 = *(code **)(*piVar3 + 0x20);
          pbVar13 = (byte *)*param_6;
          if (pcVar16 != (code *)&UNK_0c20e981) goto LAB_0c156764;
          goto LAB_0c15669c;
        }
        pbVar13 = pbVar13 + 1;
        pbVar8 = param_3;
        if (*(code **)(*piVar3 + 0x1c) == (code *)&UNK_0c20e971) break;
        uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3);
        puVar10 = (undefined1 *)*param_6;
        *param_6 = (int)(puVar10 + 1);
        *puVar10 = uVar1;
        if (param_3 == pbVar13) goto LAB_0c15668e;
        bVar2 = *pbVar13;
      }
      pbVar15 = (byte *)*param_6;
      *param_6 = (int)(pbVar15 + 1);
      *pbVar15 = bVar2;
    } while (param_3 != pbVar13);
  }
LAB_0c15668e:
  pcVar16 = *(code **)(*piVar3 + 0x20);
  pbVar13 = (byte *)*param_6;
  if (pcVar16 == (code *)&UNK_0c20e981) {
LAB_0c15669c:
    if (pbVar8 == param_3) {
      uVar5 = 0;
      goto LAB_0c1566ca;
    }
    uVar5 = (int)param_3 - (int)pbVar8;
    if ((uVar5 - 1 < 6) || ((uint)((int)pbVar13 - (int)(pbVar8 + 1)) < 3)) {
      pbVar8 = pbVar8 + -1;
      pbVar15 = pbVar13;
      do {
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar15 + 1;
        *pbVar15 = *pbVar8;
        pbVar15 = pbVar9;
      } while (pbVar13 + uVar5 != pbVar9);
    }
    else {
      uVar14 = uVar5 & 0xfffffffc;
      pbVar18 = pbVar13 + uVar14;
      pbVar15 = pbVar8;
      pbVar9 = pbVar13;
      do {
        pbVar6 = pbVar9 + 4;
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar15;
        pbVar15 = pbVar15 + 4;
        pbVar9 = pbVar6;
      } while (pbVar18 != pbVar6);
      if (((uVar14 != uVar5) &&
          (pbVar13[(uVar5 >> 2) * 4] = pbVar8[(uVar5 >> 2) * 4], param_3 != pbVar8 + uVar14 + 1)) &&
         (pbVar18[1] = pbVar8[uVar14 + 1], param_3 != pbVar8 + uVar14 + 2)) {
        pbVar18[2] = pbVar8[uVar14 + 2];
      }
    }
  }
  else {
LAB_0c156764:
    (*pcVar16)(piVar3,pbVar8,param_3);
    uVar5 = (int)param_3 - (int)pbVar8;
  }
  pbVar13 = (byte *)*param_6;
LAB_0c1566ca:
  pbVar13 = pbVar13 + uVar5;
  *param_6 = (int)pbVar13;
  if (param_3 != param_2) {
    pbVar13 = param_4 + ((int)param_2 - (int)param_1);
  }
  *param_5 = pbVar13;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}


