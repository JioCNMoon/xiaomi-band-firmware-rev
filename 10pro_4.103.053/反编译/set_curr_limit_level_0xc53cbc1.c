// set_curr_limit_level @ 0xc53cbc1  (thumb)

void set_curr_limit_level(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint extraout_r3;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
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
  if (*pcVar9 == '\0') {
LAB_0c53cc9e:
    if (puVar10[1] == 0) {
LAB_0c53cca8:
      pcVar9 = (char *)((int)&uStack_2c + 1);
LAB_0c53cd7e:
      func_0x0ca4ef40(3,0,0x2cc2a6c8,0x2ccc36b0,0x2f,pcVar9);
      goto LAB_0c53cc86;
    }
LAB_0c53cc7a:
    pcVar9 = (char *)((int)&uStack_2c + 1);
  }
  else {
    pcVar6 = pcVar9;
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    uVar11 = (int)pcVar6 - (int)pcVar9;
    if (uVar11 == 0) goto LAB_0c53cc9e;
    if (((char *)((int)&uStack_2c + 1) <= pcVar9) && (pcVar9 < (char *)((int)&uStack_2c + 2))) {
      cVar16 = SCARRY4(uVar11,0x11);
      cVar14 = (int)(uVar11 + 0x11) < 0;
      bVar15 = uVar11 == 0xffffffef;
      if (uVar11 < 0xfffffff0) {
        if (uVar11 < 0xb) {
          uStack_38 = CONCAT31(uStack_38._1_3_,(char)uVar11 * '\x02');
          pcVar2 = (char *)((int)&uStack_38 + 1);
        }
        else {
          uVar8 = uVar11 + 0x10 & 0xfffffff0;
          pcVar2 = (char *)func_0x0c9c1e5c(uVar8);
          uStack_38 = uVar8 | 1;
          uStack_34 = uVar11;
          pcStack_30 = pcVar2;
        }
        if (pcVar6 != pcVar9) {
          if ((uVar11 - 1 < 6) || ((uint)((int)pcVar2 - (int)(pcVar9 + 1)) < 3)) {
            pcVar9 = pcVar9 + -1;
            pcVar12 = pcVar2 + uVar11;
            pcVar6 = pcVar2;
            do {
              pcVar9 = pcVar9 + 1;
              pcVar7 = pcVar6 + 1;
              *pcVar6 = *pcVar9;
              pcVar6 = pcVar7;
              pcVar2 = pcVar12;
            } while (pcVar7 != pcVar12);
          }
          else {
            uVar8 = uVar11 & 0xfffffffc;
            pcVar13 = pcVar9 + uVar8;
            pcVar12 = pcVar2;
            pcVar7 = pcVar9;
            do {
              pcVar5 = pcVar7 + 4;
              *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
              pcVar12 = pcVar12 + 4;
              pcVar7 = pcVar5;
            } while (pcVar13 != pcVar5);
            pcVar12 = pcVar2 + uVar8;
            if (uVar11 == uVar8) {
              pcVar2 = pcVar12;
            }
            else {
              pcVar2[(uVar11 >> 2) * 4] = pcVar9[(uVar11 >> 2) * 4];
              if ((pcVar6 == pcVar13 + 1) || (pcVar12[1] = pcVar13[1], pcVar6 == pcVar13 + 2)) {
                pcVar2 = pcVar2 + uVar11;
              }
              else {
                pcVar12[2] = pcVar13[2];
                pcVar2 = pcVar2 + uVar11;
              }
            }
          }
        }
        *pcVar2 = '\0';
        if ((int)(uStack_38 << 0x1f) < 0) {
          pcVar9 = pcStack_30;
          uVar11 = uStack_34;
        }
        else {
          uVar11 = uStack_38 >> 1 & 0x7f;
          pcVar9 = (char *)((int)&uStack_38 + 1);
        }
        func_0x0c9c25bc(&uStack_2c,pcVar9,uVar11);
        if ((int)(uStack_38 << 0x1f) < 0) {
          func_0x0c9c1eac(pcStack_30,uStack_38 & 0xfffffffe);
        }
        uVar8 = uStack_2c & 1;
      }
      else {
        iVar3 = func_0x0ca47fd4();
        uVar8 = extraout_r3;
        if (bVar15 || cVar14 != cVar16) {
          if (*(int *)(iVar3 + 0xc) != 0) {
            func_0x0c5341a8();
          }
          piVar4 = *(int **)(iVar3 + 0x10);
          *(undefined4 *)(iVar3 + 0x10) = 0;
          if (piVar4 == (int *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c53ce50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar4 + 4))();
          return;
        }
      }
LAB_0c53cc6e:
      if (puVar10[1] == 0) {
        if (uVar8 != 0) goto LAB_0c53cd7c;
        goto LAB_0c53cca8;
      }
      if (uVar8 != 0) goto LAB_0c53cd10;
      goto LAB_0c53cc7a;
    }
    if ((uVar11 < 0xb) ||
       (func_0x0c9c2924(&uStack_2c,10,uVar11 - 10,0,0,0,0), -1 < (int)(uStack_2c << 0x1f))) {
      pcVar2 = (char *)((int)&uStack_2c + 1);
    }
    else {
      pcVar2 = pcStack_24;
    }
    uStack_28 = 0;
    pcVar12 = pcVar2;
    if (pcVar6 != pcVar9) {
      if ((uVar11 - 1 < 6) || ((uint)((int)pcVar2 - (int)(pcVar9 + 1)) < 3)) {
        pcVar9 = pcVar9 + -1;
        pcVar6 = pcVar2;
        do {
          pcVar9 = pcVar9 + 1;
          pcVar7 = pcVar6 + 1;
          *pcVar6 = *pcVar9;
          pcVar12 = pcVar2 + uVar11;
          pcVar6 = pcVar7;
        } while (pcVar2 + uVar11 != pcVar7);
      }
      else {
        uVar8 = uVar11 & 0xfffffffc;
        pcVar7 = pcVar9;
        do {
          pcVar13 = pcVar7;
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
          pcVar12 = pcVar12 + 4;
          pcVar7 = pcVar13 + 4;
        } while (pcVar13 + 4 != pcVar9 + uVar8);
        pcVar12 = pcVar2 + uVar8;
        if (uVar11 != uVar8) {
          pcVar2[(uVar11 >> 2) * 4] = pcVar9[(uVar11 >> 2) * 4];
          if ((pcVar6 == pcVar13 + 5) || (pcVar12[1] = pcVar13[5], pcVar6 == pcVar13 + 6)) {
            pcVar12 = pcVar2 + uVar11;
          }
          else {
            pcVar12[2] = pcVar13[6];
            pcVar12 = pcVar2 + uVar11;
          }
        }
      }
    }
    *pcVar12 = '\0';
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uVar8 = 0;
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar11 * '\x02');
      goto LAB_0c53cc6e;
    }
    uStack_28 = uVar11;
    if (puVar10[1] == 0) {
LAB_0c53cd7c:
      pcVar9 = pcStack_24;
      goto LAB_0c53cd7e;
    }
LAB_0c53cd10:
    pcVar9 = pcStack_24;
  }
  uVar1 = func_0x0c533a44(pcVar9,0xc53dc85,puVar10);
  *puVar10 = uVar1;
LAB_0c53cc86:
  if ((int)(uStack_2c << 0x1f) < 0) {
    func_0x0c9c1eac(pcStack_24,uStack_2c & 0xfffffffe);
    return;
  }
  return;
}


