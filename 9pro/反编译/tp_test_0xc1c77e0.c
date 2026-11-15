// tp_test @ 0xc1c77e0  (thumb)

void tp_test(int param_1,undefined4 param_2,short *param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (((2 < param_4) && (param_3 != (short *)0x0)) &&
     (puVar6 = (undefined4 *)func_0x0c1d9b80(param_4 * 4), puVar6 != (undefined4 *)0x0)) {
    uVar17 = 0;
    uVar11 = 0;
    *puVar6 = *(undefined4 *)param_3;
    do {
      if ((param_3[uVar11 * 2] != param_3[uVar11 * 2 + 2]) ||
         (param_3[uVar11 * 2 + 1] != param_3[uVar11 * 2 + 3])) {
        puVar6[uVar17] = *(undefined4 *)(param_3 + uVar11 * 2);
        uVar17 = uVar17 + 1 & 0xffff;
      }
      uVar11 = uVar11 + 1 & 0xffff;
    } while ((int)uVar11 < (int)(param_4 - 1));
    if ((*param_3 != param_3[param_4 * 2 + -2]) || (param_3[1] != param_3[param_4 * 2 + -1])) {
      puVar6[uVar17] = *(undefined4 *)(param_3 + param_4 * 2 + -2);
      uVar17 = uVar17 + 1 & 0xffff;
    }
    if (2 < uVar17) {
      uStack_38 = uRam2c681ee0;
      uStack_34 = uRam2c681ee4;
      uVar11 = 0;
      puVar12 = puVar6;
      do {
        sVar9 = *(short *)(puVar6 + uVar11);
        if ((short)uStack_38 <= *(short *)(puVar6 + uVar11)) {
          sVar9 = (short)uStack_38;
        }
        sVar10 = *(short *)((int)puVar12 + 2);
        if (uStack_38._2_2_ <= *(short *)((int)puVar12 + 2)) {
          sVar10 = uStack_38._2_2_;
        }
        uStack_38 = CONCAT22(sVar10,sVar9);
        psVar5 = (short *)(puVar6 + uVar11);
        uVar11 = uVar11 + 1;
        sVar9 = *psVar5;
        if (*psVar5 < (short)uStack_34) {
          sVar9 = (short)uStack_34;
        }
        sVar10 = *(short *)((int)puVar12 + 2);
        if (*(short *)((int)puVar12 + 2) < uStack_34._2_2_) {
          sVar10 = uStack_34._2_2_;
        }
        uStack_34 = CONCAT22(sVar10,sVar9);
        puVar12 = puVar12 + 1;
      } while ((uVar11 & 0xffff) < uVar17);
      uVar15 = *(undefined4 *)(param_1 + 0xc);
      iVar7 = func_0x0c1d7a44(auStack_40,&uStack_38,uVar15);
      if (iVar7 != 0) {
        *(undefined1 **)(param_1 + 0xc) = auStack_40;
        uVar11 = 1;
        iStack_48 = 0;
        sVar9 = *(short *)((int)puVar6 + 2);
        do {
          sVar10 = ((short *)((int)puVar6 + 2))[uVar11 * 2];
          if (sVar10 < sVar9) {
            iStack_48 = (int)(short)uVar11;
          }
          uVar11 = uVar11 + 1;
          if (sVar10 < sVar9) {
            sVar9 = sVar10;
          }
        } while ((uVar11 & 0xffff) < uVar17);
        iVar7 = func_0x0c1d9b80(uVar17 * 0x2c);
        iVar13 = iStack_48 + -1;
        iVar16 = iStack_48 + 1;
        if (iVar13 < 0) {
          iVar13 = iVar13 + uVar17;
        }
        if ((int)uVar17 <= iVar16) {
          iVar16 = 0;
        }
        sVar2 = *(short *)(puVar6 + iStack_48);
        uVar11 = 0;
        sVar10 = *(short *)((int)puVar6 + iStack_48 * 4 + 2);
        sVar9 = *(short *)((int)puVar6 + iVar13 * 4 + 2);
        sVar3 = *(short *)(puVar6 + iVar16);
        sVar1 = *(short *)((int)puVar6 + iVar16 * 4 + 2);
        sVar4 = *(short *)(puVar6 + iVar13);
        iVar13 = iVar7;
        iStack_44 = iStack_48;
        do {
          if ((int)(short)(sVar9 - sVar10) * (int)(short)(sVar3 - sVar2) <
              (int)(short)(sVar1 - sVar10) * (int)(short)(sVar4 - sVar2)) {
            iVar16 = iStack_44 + 1;
            if ((int)uVar17 <= iVar16) {
              iVar16 = 0;
            }
            iVar18 = iStack_48 + -1;
            if (iVar18 < 0) {
              iVar18 = iVar18 + uVar17;
            }
          }
          else {
            iVar16 = iStack_44 + -1;
            if (iVar16 < 0) {
              iVar16 = iVar16 + uVar17;
            }
            iVar18 = iStack_48 + 1;
            if ((int)uVar17 <= iVar18) {
              iVar18 = 0;
            }
          }
          iVar8 = (int)*(short *)((int)puVar6 + iVar16 * 4 + 2);
          iVar14 = (int)*(short *)((int)puVar6 + iStack_44 * 4 + 2);
          if (iVar14 <= iVar8) {
            if (iVar8 != iVar14) {
              if ((int)*(short *)(puVar6 + iVar16) != (int)*(short *)(puVar6 + iStack_44)) {
                FUN_0c1c35b4(iVar13,(int)*(short *)(puVar6 + iStack_44),iVar14,
                             (int)*(short *)(puVar6 + iVar16),iVar8,1);
                FUN_0c1c191c(iVar13,iVar7);
                iVar13 = iVar13 + 0x2c;
              }
            }
            uVar11 = uVar11 + 1;
            iStack_44 = iVar16;
          }
          if (uVar17 == uVar11) break;
          iVar16 = (int)*(short *)((int)puVar6 + iVar18 * 4 + 2);
          iVar8 = (int)*(short *)((int)puVar6 + iStack_48 * 4 + 2);
          if (iVar8 <= iVar16) {
            if (iVar16 != iVar8) {
              if ((int)*(short *)(puVar6 + iVar18) != (int)*(short *)(puVar6 + iStack_48)) {
                FUN_0c1c35b4(iVar13,(int)*(short *)(puVar6 + iStack_48),iVar8,
                             (int)*(short *)(puVar6 + iVar18),iVar16,0);
                FUN_0c1c191c(iVar13,iVar7);
                iVar13 = iVar13 + 0x2c;
              }
            }
            uVar11 = uVar11 + 1;
            iStack_48 = iVar18;
          }
        } while (uVar11 < uVar17);
        inquire_list_num(param_1,param_2,&uStack_38);
        handle_sport_item_cb(iVar7);
        func_0x0c1d99dc(iVar7);
        func_0x0c1d99dc(puVar6);
        *(undefined4 *)(param_1 + 0xc) = uVar15;
        return;
      }
    }
    func_0x0c1d99dc(puVar6);
  }
  return;
}


