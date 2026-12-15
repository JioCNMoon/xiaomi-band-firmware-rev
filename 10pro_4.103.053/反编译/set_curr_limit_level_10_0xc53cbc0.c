// set_curr_limit_level_10 @ 0xc53cbc0  (thumb)

void set_curr_limit_level_10(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  char cVar14;
  bool bVar15;
  char cVar16;
  undefined4 uStack_38;
  uint uStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  char *pcStack_24;
  
  uStack_2c = 0;
  uStack_28 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    pcVar9 = *(char **)(param_1 + 0x14);
  }
  else {
    pcVar9 = (char *)(param_1 + 0xd);
  }
  pcStack_24 = (char *)0x0;
  puVar10 = *(undefined4 **)(param_1 + 4);
  pcVar6 = pcVar9;
  if (*pcVar9 == '\0') {
LAB_0c53cc9e:
    if (puVar10[1] == 0) {
LAB_0c53cca8:
      pcVar9 = (char *)((int)&uStack_2c + 1);
LAB_0c53cd7e:
      FUN_0ca4ef40(3,0,0x2cc2a6c8,0x2ccc36b0,0x2f,pcVar9);
      goto LAB_0c53cc86;
    }
LAB_0c53cc7a:
    pcVar9 = (char *)((int)&uStack_2c + 1);
  }
  else {
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    uVar11 = (int)pcVar6 - (int)pcVar9;
    if (uVar11 == 0) goto LAB_0c53cc9e;
    pcVar2 = (char *)((int)&uStack_2c + 1);
    if ((pcVar2 <= pcVar9) && (pcVar8 = (char *)((int)&uStack_2c + 2), pcVar9 < pcVar8)) {
      cVar16 = SCARRY4(uVar11,0x11);
      cVar14 = (int)(uVar11 + 0x11) < 0;
      bVar15 = uVar11 == 0xffffffef;
      if (uVar11 < 0xfffffff0) {
        if (uVar11 < 0xb) {
          uStack_38 = CONCAT31(uStack_38._1_3_,(char)uVar11 * '\x02');
          pcVar2 = (char *)((int)&uStack_38 + 1);
        }
        else {
          uVar13 = uVar11 + 0x10 & 0xfffffff0;
          pcVar2 = (char *)FUN_0c9c1e5c(uVar13);
          uStack_38 = uVar13 | 1;
          uStack_34 = uVar11;
          pcStack_30 = pcVar2;
        }
        pcVar8 = pcVar2;
        if (pcVar6 != pcVar9) {
          if ((uVar11 - 1 < 6) || ((uint)((int)pcVar2 - (int)(pcVar9 + 1)) < 3)) {
            pcVar9 = pcVar9 + -1;
            pcVar6 = pcVar2;
            do {
              pcVar9 = pcVar9 + 1;
              pcVar7 = pcVar6 + 1;
              *pcVar6 = *pcVar9;
              pcVar6 = pcVar7;
              pcVar8 = pcVar2 + uVar11;
            } while (pcVar7 != pcVar2 + uVar11);
          }
          else {
            uVar13 = uVar11 & 0xfffffffc;
            pcVar12 = pcVar9 + uVar13;
            pcVar7 = pcVar9;
            do {
              pcVar5 = pcVar7 + 4;
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
              pcVar8 = pcVar8 + 4;
              pcVar7 = pcVar5;
            } while (pcVar12 != pcVar5);
            pcVar8 = pcVar2 + uVar13;
            if (uVar11 != uVar13) {
              pcVar2[(uVar11 >> 2) * 4] = pcVar9[(uVar11 >> 2) * 4];
              if ((pcVar6 == pcVar12 + 1) || (pcVar8[1] = pcVar12[1], pcVar6 == pcVar12 + 2)) {
                pcVar8 = pcVar2 + uVar11;
              }
              else {
                pcVar8[2] = pcVar12[2];
                pcVar8 = pcVar2 + uVar11;
              }
            }
          }
        }
        *pcVar8 = '\0';
        pcVar9 = pcStack_30;
        uVar11 = uStack_34;
        if (-1 < (int)(uStack_38 << 0x1f)) {
          pcVar9 = (char *)((int)&uStack_38 + 1);
          uVar11 = uStack_38 >> 1 & 0x7f;
        }
        FUN_0c9c25bc(&uStack_2c,pcVar9,uVar11);
        if ((int)(uStack_38 << 0x1f) < 0) {
          FUN_0c9c1eac(pcStack_30,uStack_38 & 0xfffffffe);
        }
        pcVar8 = (char *)(uStack_2c & 1);
      }
      else {
        iVar3 = FUN_0ca47fd4();
        if (bVar15 || cVar14 != cVar16) {
          if (*(int *)(iVar3 + 0xc) != 0) {
            FUN_0c5341a8();
          }
          piVar4 = *(int **)(iVar3 + 0x10);
          *(undefined4 *)(iVar3 + 0x10) = 0;
          if (piVar4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c53ce50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar4 + 4))();
            return;
          }
          return;
        }
      }
LAB_0c53cc6e:
      if (puVar10[1] == 0) {
        pcVar9 = pcStack_24;
        if (pcVar8 != (char *)0x0) goto LAB_0c53cd7e;
        goto LAB_0c53cca8;
      }
      pcVar9 = pcStack_24;
      if (pcVar8 != (char *)0x0) goto LAB_0c53cc7c;
      goto LAB_0c53cc7a;
    }
    if ((10 < uVar11) &&
       (FUN_0c9c2924(&uStack_2c,10,uVar11 - 10,0,0,0,0), (int)(uStack_2c << 0x1f) < 0)) {
      pcVar2 = pcStack_24;
    }
    uStack_28 = 0;
    pcVar8 = pcVar2;
    if (pcVar6 != pcVar9) {
      if ((uVar11 - 1 < 6) || ((uint)((int)pcVar2 - (int)(pcVar9 + 1)) < 3)) {
        pcVar9 = pcVar9 + -1;
        pcVar6 = pcVar2;
        do {
          pcVar9 = pcVar9 + 1;
          pcVar7 = pcVar6 + 1;
          *pcVar6 = *pcVar9;
          pcVar6 = pcVar7;
          pcVar8 = pcVar2 + uVar11;
        } while (pcVar2 + uVar11 != pcVar7);
      }
      else {
        uVar13 = uVar11 & 0xfffffffc;
        pcVar7 = pcVar9;
        do {
          pcVar12 = pcVar7;
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar12;
          pcVar8 = pcVar8 + 4;
          pcVar7 = pcVar12 + 4;
        } while (pcVar12 + 4 != pcVar9 + uVar13);
        pcVar8 = pcVar2 + uVar13;
        if (uVar11 != uVar13) {
          pcVar2[(uVar11 >> 2) * 4] = pcVar9[(uVar11 >> 2) * 4];
          if ((pcVar6 == pcVar12 + 5) || (pcVar8[1] = pcVar12[5], pcVar6 == pcVar12 + 6)) {
            pcVar8 = pcVar2 + uVar11;
          }
          else {
            pcVar8[2] = pcVar12[6];
            pcVar8 = pcVar2 + uVar11;
          }
        }
      }
    }
    *pcVar8 = '\0';
    if (-1 < (int)(uStack_2c << 0x1f)) {
      pcVar8 = (char *)0x0;
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar11 * '\x02');
      goto LAB_0c53cc6e;
    }
    pcVar9 = pcStack_24;
    uStack_28 = uVar11;
    if (puVar10[1] == 0) goto LAB_0c53cd7e;
  }
LAB_0c53cc7c:
  uVar1 = FUN_0c533a44(pcVar9,&UNK_0c53dc85,puVar10);
  *puVar10 = uVar1;
LAB_0c53cc86:
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(pcStack_24,uStack_2c & 0xfffffffe);
  return;
}


