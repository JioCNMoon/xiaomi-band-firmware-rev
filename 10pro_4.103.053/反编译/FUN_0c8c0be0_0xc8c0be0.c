// FUN_0c8c0be0 @ 0xc8c0be0  (thumb)

undefined4
FUN_0c8c0be0(uint *param_1,uint param_2,int param_3,int param_4,uint *param_5,char param_6,
            uint param_7,char param_8,uint param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  byte bStack_50;
  uint uStack_48;
  uint uStack_2c;
  
  if (param_5 == (uint *)0x0) goto LAB_0c8c0c20;
  if (param_8 == '\0') {
    uVar5 = *param_5;
    uVar7 = param_5[1];
    param_9 = param_5[2];
    uStack_2c = param_5[3];
    cVar12 = (char)param_5[3];
    if (param_2 == 0) goto LAB_0c8c0c1a;
LAB_0c8c0c40:
    if ((((param_1 == (uint *)0x0) || (0x10 < param_2)) || (param_3 == 0)) || (0xf < param_4 - 1U))
    goto LAB_0c8c0c20;
    puVar14 = (uint *)(param_3 + -4);
    uStack_48 = 0xffffffff;
    bVar3 = false;
    puVar13 = (uint *)(param_3 + param_4 * 4 + -4);
    bVar1 = false;
    bVar2 = false;
    puVar9 = puVar14;
    do {
      puVar9 = puVar9 + 1;
      uVar10 = *puVar9;
      if ((0xf < uVar10) || (param_2 <= uVar10)) goto LAB_0c8c0c20;
      uVar11 = *param_1;
      uVar15 = uVar11 & 0xffffff00;
      if ((((uVar15 == 0x1000000) && ((uVar11 & 0xff) < 2)) ||
          ((param_2 != 1 &&
           ((((param_1[1] & 0xffffff00) == 0x1000000 && ((param_1[1] & 0xff) < 2)) ||
            ((param_2 != 2 &&
             ((((param_1[2] & 0xffffff00) == 0x1000000 && ((param_1[2] & 0xff) < 2)) ||
              ((param_2 != 3 &&
               ((((param_1[3] & 0xffffff00) == 0x1000000 && ((param_1[3] & 0xff) < 2)) ||
                ((param_2 != 4 &&
                 ((((param_1[4] & 0xffffff00) == 0x1000000 && ((param_1[4] & 0xff) < 2)) ||
                  ((param_2 != 5 &&
                   ((((param_1[5] & 0xffffff00) == 0x1000000 && ((param_1[5] & 0xff) < 2)) ||
                    ((param_2 != 6 &&
                     ((((param_1[6] & 0xffffff00) == 0x1000000 && ((param_1[6] & 0xff) < 2)) ||
                      ((param_2 != 7 &&
                       ((((param_1[7] & 0xffffff00) == 0x1000000 && ((param_1[7] & 0xff) < 2)) ||
                        ((param_2 != 8 &&
                         ((((param_1[8] & 0xffffff00) == 0x1000000 && ((param_1[8] & 0xff) < 2)) ||
                          ((param_2 != 9 &&
                           ((((param_1[9] & 0xffffff00) == 0x1000000 && ((param_1[9] & 0xff) < 2))
                            || ((param_2 != 10 &&
                                ((((param_1[10] & 0xffffff00) == 0x1000000 &&
                                  ((param_1[10] & 0xff) < 2)) ||
                                 ((param_2 != 0xb &&
                                  ((((param_1[0xb] & 0xffffff00) == 0x1000000 &&
                                    ((param_1[0xb] & 0xff) < 2)) ||
                                   ((param_2 != 0xc &&
                                    ((((param_1[0xc] & 0xffffff00) == 0x1000000 &&
                                      ((param_1[0xc] & 0xff) < 2)) ||
                                     ((param_2 != 0xd &&
                                      ((((param_1[0xd] & 0xffffff00) == 0x1000000 &&
                                        ((param_1[0xd] & 0xff) < 2)) ||
                                       ((param_2 != 0xe &&
                                        ((((param_1[0xe] & 0xffffff00) == 0x1000000 &&
                                          ((param_1[0xe] & 0xff) < 2)) ||
                                         ((param_2 == 0x10 &&
                                          (((param_1[0xf] & 0xffffff00) == 0x1000000 &&
                                           ((param_1[0xf] & 0xff) < 2)))))))))))))))))))))))))))))))
                         ))))))))))))))))))))))))))))))) &&
         (uVar8 = param_1[uVar10], uVar8 >> 0x18 != 0)) {
        if (((param_7 == uVar10) && ((uVar8 & 0xffffff00) == 0x1000000)) && ((uVar8 & 0xff) < 2)) {
          bVar1 = true;
        }
      }
      else {
        if (param_7 == uVar10) {
          bVar1 = true;
        }
        if (uStack_48 == 0xffffffff) {
          uStack_48 = uVar10;
        }
        if (uVar10 == uVar7) {
          bVar2 = true;
        }
        if (uVar10 == uVar5) {
          bVar3 = true;
        }
      }
    } while (puVar9 != puVar13);
    if (bVar2) {
      uVar10 = uVar7;
      if ((bVar3) && (uVar10 = uVar5, cVar12 != '\0')) {
        uVar10 = uVar7;
      }
    }
    else {
      uVar10 = uVar5;
      if (!bVar3) {
        uVar10 = uStack_48;
      }
    }
    bStack_50 = (byte)uVar11;
    uVar5 = param_7;
    if (param_6 != '\0') {
      if (!bVar1) goto LAB_0c8c0c20;
      if ((0xf < param_7) || (param_2 <= param_7)) {
LAB_0c8c10b8:
        cVar12 = '\x01';
        goto LAB_0c8c10bc;
      }
      if (((uVar15 == 0x1000000) && (bStack_50 < 2)) ||
         ((param_2 != 1 &&
          ((((param_1[1] & 0xffffff00) == 0x1000000 && ((param_1[1] & 0xff) < 2)) ||
           ((param_2 != 2 &&
            ((((param_1[2] & 0xffffff00) == 0x1000000 && ((param_1[2] & 0xff) < 2)) ||
             ((param_2 != 3 &&
              ((((param_1[3] & 0xffffff00) == 0x1000000 && ((param_1[3] & 0xff) < 2)) ||
               ((param_2 != 4 &&
                ((((param_1[4] & 0xffffff00) == 0x1000000 && ((param_1[4] & 0xff) < 2)) ||
                 ((param_2 != 5 &&
                  ((((param_1[5] & 0xffffff00) == 0x1000000 && ((param_1[5] & 0xff) < 2)) ||
                   ((param_2 != 6 &&
                    ((((param_1[6] & 0xffffff00) == 0x1000000 && ((param_1[6] & 0xff) < 2)) ||
                     ((param_2 != 7 &&
                      ((((param_1[7] & 0xffffff00) == 0x1000000 && ((param_1[7] & 0xff) < 2)) ||
                       ((param_2 != 8 &&
                        ((((param_1[8] & 0xffffff00) == 0x1000000 && ((param_1[8] & 0xff) < 2)) ||
                         ((param_2 != 9 &&
                          ((((param_1[9] & 0xffffff00) == 0x1000000 && ((param_1[9] & 0xff) < 2)) ||
                           ((param_2 != 10 &&
                            ((((param_1[10] & 0xffffff00) == 0x1000000 && ((param_1[10] & 0xff) < 2)
                              ) || ((param_2 != 0xb &&
                                    ((((param_1[0xb] & 0xffffff00) == 0x1000000 &&
                                      ((param_1[0xb] & 0xff) < 2)) ||
                                     ((param_2 != 0xc &&
                                      ((((param_1[0xc] & 0xffffff00) == 0x1000000 &&
                                        ((param_1[0xc] & 0xff) < 2)) ||
                                       ((param_2 != 0xd &&
                                        ((((param_1[0xd] & 0xffffff00) == 0x1000000 &&
                                          ((param_1[0xd] & 0xff) < 2)) ||
                                         ((param_2 != 0xe &&
                                          ((((param_1[0xe] & 0xffffff00) == 0x1000000 &&
                                            ((param_1[0xe] & 0xff) < 2)) ||
                                           ((param_2 == 0x10 &&
                                            (((param_1[0xf] & 0xffffff00) == 0x1000000 &&
                                             ((param_1[0xf] & 0xff) < 2)))))))))))))))))))))))))))))
                         ))))))))))))))))))))))))))))))))) {
        if (*(char *)((int)param_1 + param_7 * 4 + 3) != '\0') goto LAB_0c8c10b8;
        cVar12 = '\0';
        uVar10 = param_7;
      }
      else {
        cVar12 = '\0';
        uVar10 = param_7;
      }
      goto LAB_0c8c0ed8;
    }
    if (param_8 == '\0') {
      if (uVar10 == 0xffffffff) {
        if (((uVar15 == 0x1000000) && (bStack_50 < 2)) ||
           ((param_2 != 1 &&
            ((((param_1[1] & 0xffffff00) == 0x1000000 && ((param_1[1] & 0xff) < 2)) ||
             ((param_2 != 2 &&
              ((((param_1[2] & 0xffffff00) == 0x1000000 && ((param_1[2] & 0xff) < 2)) ||
               ((param_2 != 3 &&
                ((((param_1[3] & 0xffffff00) == 0x1000000 && ((param_1[3] & 0xff) < 2)) ||
                 ((param_2 != 4 &&
                  ((((param_1[4] & 0xffffff00) == 0x1000000 && ((param_1[4] & 0xff) < 2)) ||
                   ((param_2 != 5 &&
                    ((((param_1[5] & 0xffffff00) == 0x1000000 && ((param_1[5] & 0xff) < 2)) ||
                     ((param_2 != 6 &&
                      ((((param_1[6] & 0xffffff00) == 0x1000000 && ((param_1[6] & 0xff) < 2)) ||
                       ((param_2 != 7 &&
                        ((((param_1[7] & 0xffffff00) == 0x1000000 && ((param_1[7] & 0xff) < 2)) ||
                         ((param_2 != 8 &&
                          ((((param_1[8] & 0xffffff00) == 0x1000000 && ((param_1[8] & 0xff) < 2)) ||
                           ((param_2 != 9 &&
                            ((((param_1[9] & 0xffffff00) == 0x1000000 && ((param_1[9] & 0xff) < 2))
                             || ((param_2 != 10 &&
                                 ((((param_1[10] & 0xffffff00) == 0x1000000 &&
                                   ((param_1[10] & 0xff) < 2)) ||
                                  ((param_2 != 0xb &&
                                   ((((param_1[0xb] & 0xffffff00) == 0x1000000 &&
                                     ((param_1[0xb] & 0xff) < 2)) ||
                                    ((param_2 != 0xc &&
                                     ((((param_1[0xc] & 0xffffff00) == 0x1000000 &&
                                       ((param_1[0xc] & 0xff) < 2)) ||
                                      ((param_2 != 0xd &&
                                       ((((param_1[0xd] & 0xffffff00) == 0x1000000 &&
                                         ((param_1[0xd] & 0xff) < 2)) ||
                                        ((param_2 != 0xe &&
                                         ((((param_1[0xe] & 0xffffff00) == 0x1000000 &&
                                           ((param_1[0xe] & 0xff) < 2)) ||
                                          ((param_2 == 0x10 &&
                                           (((param_1[0xf] & 0xffffff00) == 0x1000000 &&
                                            ((param_1[0xf] & 0xff) < 2))))))))))))))))))))))))))))))
                          )))))))))))))))))))))))))))))))) goto LAB_0c8c10b8;
        if (cVar12 == '\0') goto LAB_0c8c0c20;
      }
      else {
        uVar5 = uVar10;
        if (cVar12 == '\0') goto LAB_0c8c0ed8;
      }
LAB_0c8c10bc:
      bVar2 = false;
      puVar9 = puVar14;
      do {
        puVar9 = puVar9 + 1;
        uVar5 = *puVar9;
        if ((0xf < uVar5) || (param_2 <= uVar5)) goto LAB_0c8c0f34;
        if (((param_1[uVar5] & 0xffffff00) == 0x1000000) && ((param_1[uVar5] & 0xff) == 0)) {
          if (bVar2) goto LAB_0c8c0f34;
          bVar2 = true;
        }
      } while (puVar9 != puVar13);
      if (!bVar2) goto LAB_0c8c0f34;
      bVar3 = false;
      do {
        puVar14 = puVar14 + 1;
        uVar5 = *puVar14;
        if (((0xf < uVar5) || (param_2 <= uVar5)) ||
           ((bVar1 = bVar3, (param_1[uVar5] & 0xffffff00) == 0x1000000 &&
            (((param_1[uVar5] & 0xff) == 1 && (bVar1 = bVar2, bVar3)))))) goto LAB_0c8c0f34;
        bVar3 = bVar1;
      } while (puVar14 != puVar13);
      if (!bVar1) goto LAB_0c8c0f34;
      uVar5 = param_7;
      if (param_6 == '\0') {
        if (param_9 >> 0x18 != 0) goto LAB_0c8c0f34;
        uVar5 = (param_9 << 0x10) >> 0x18;
        uVar11 = (param_9 << 8) >> 0x18;
        uVar7 = uVar11;
        if (uVar11 < uVar5) {
          uVar7 = uVar5;
          uVar5 = uVar11;
        }
        uVar11 = param_9 & 0xff;
        if (uVar11 <= uVar5) {
          uVar5 = uVar11;
        }
        if (uVar11 < uVar7) {
          uVar11 = uVar7;
        }
        puVar4 = &stack0xfffffff8;
        if (0x132 < uVar5 + uVar11) {
          puVar4 = &stack0xfffffff4;
        }
        uVar5 = *(uint *)(puVar4 + -0x34);
      }
    }
    else {
      if (cVar12 != '\0') goto LAB_0c8c10bc;
LAB_0c8c0f34:
      if (uVar10 == 0xffffffff) goto LAB_0c8c0c20;
      cVar12 = '\0';
      uVar5 = uVar10;
    }
LAB_0c8c0ed8:
    param_7 = uVar5;
    uStack_2c = CONCAT31(uStack_2c._1_3_,cVar12);
    *param_5 = param_7;
    param_5[1] = uVar10;
    param_5[2] = param_9;
    param_5[3] = uStack_2c;
LAB_0c8c0cd2:
    uVar6 = 1;
  }
  else {
    if (param_9 >> 0x18 == 0) {
      uVar5 = *param_5;
      uVar7 = param_5[1];
      uStack_2c = param_5[3];
      cVar12 = (char)param_5[3];
      if (param_2 != 0) goto LAB_0c8c0c40;
LAB_0c8c0c1a:
      if (param_6 == '\0') {
        param_5[2] = param_9;
        goto LAB_0c8c0cd2;
      }
    }
LAB_0c8c0c20:
    uVar6 = 0;
  }
  return uVar6;
}


