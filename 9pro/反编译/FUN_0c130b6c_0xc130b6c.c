//  @ 0xc130b6c  (thumb)

uint FUN_0c130b6c(int param_1,char *param_2,uint param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar10 = *(int *)(param_1 + 0xc);
  iStack_64 = 0;
  *param_5 = 0;
  *(byte *)(iVar10 + 0x20a) = *(byte *)(iVar10 + 0x20a) & 0x7f;
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c45c87c(param_1,3);
  }
  iStack_64 = reminder_on_backpressed(param_1,param_2,param_3);
  if (iStack_64 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = 0;
    on_create(param_1,0x2c655f74,param_2);
    *(int *)(iStack_64 + 0x10) = *(int *)(iStack_64 + 0x10) + 1;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c13471a(param_1,3);
  }
  if (iStack_64 != 0) goto LAB_0c130c4e;
  if (*(int *)(param_1 + 0x648) != 0) {
    func_0x0c125ee4(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x648))
                      (*(undefined4 *)(param_1 + 0x920),0,*(undefined4 *)(param_1 + 0x64c));
    func_0x0c125ee4(param_1,0);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  iVar2 = func_0x0c065b24(2,param_2,auStack_60);
  if ((iVar2 < 1) ||
     (puVar3 = (undefined4 *)func_0x0c451a10(auStack_60,param_2,param_3),
     puVar3 == (undefined4 *)0x0)) {
    if (*(char *)(iVar10 + 0x2de) == '\x02') {
      return 0xffffffff;
    }
    iVar2 = free_incoming_data(param_2,0x2c655f98);
    if (iVar2 == 0) {
      uVar4 = func_0x0c434888(0x2c655f97);
      uVar5 = func_0x0c434888(param_2);
      if ((uVar5 < uVar4) ||
         (iVar2 = alarm_del_cb(0x2c655f97,param_2 + (uVar5 - uVar4),uVar4), iVar2 == 0)) {
        if ((param_4 != 0) && ((int)((uint)*(byte *)(param_1 + 0x66f) << 0x1c) < 0)) {
          iVar10 = *(int *)(param_1 + 0xc);
          piVar6 = (int *)(*pcRam200a19c8)(0x448,1);
          *(int **)(param_1 + 0x128) = piVar6;
          if (piVar6 != (int *)0x0) {
            *(byte *)(iVar10 + 0x20a) = *(byte *)(iVar10 + 0x20a) | 0x80;
            piVar6[0x111] = (int)param_2;
            piVar6[0x110] = param_3;
            iVar10 = func_0x0c12428c(0,0x2c655fa2);
            *piVar6 = iVar10;
            if (iVar10 != 0) {
              uVar8 = *(undefined4 *)(param_1 + 0x5d0);
              uVar9 = *(undefined4 *)(param_1 + 0x6c);
              uStack_50 = 0;
              iVar2 = func_0x0c434888(param_2);
              if (param_2[iVar2 + -1] == '.') {
                uVar12 = iVar2 + 0x11;
              }
              else {
                uVar12 = iVar2 + 0x12;
              }
              if (uVar12 < 0x111) {
                *(undefined1 *)((int)piVar6 + 9) = 0;
                *(undefined1 *)((int)piVar6 + 10) = 0;
                *(undefined1 *)((int)piVar6 + 0xb) = 1;
                *(undefined1 *)(piVar6 + 3) = 0;
                *(undefined1 *)((int)piVar6 + 0xd) = 0;
                *(undefined1 *)((int)piVar6 + 0xe) = 1;
                *(undefined1 *)((int)piVar6 + 0xf) = 0;
                *(undefined1 *)(piVar6 + 4) = 0;
                *(undefined1 *)((int)piVar6 + 0x11) = 0;
                *(undefined1 *)((int)piVar6 + 0x12) = 0;
                *(undefined1 *)((int)piVar6 + 0x13) = 0;
                puVar13 = (undefined1 *)((int)piVar6 + 0x15);
                *(undefined1 *)(piVar6 + 5) = 0;
                while (*param_2 != '\0') {
                  iVar2 = func_0x0c0667a4(param_2,0x2e);
                  if (iVar2 == 0) {
                    iVar7 = func_0x0c434888(param_2);
                  }
                  else {
                    iVar7 = iVar2 - (int)param_2;
                  }
                  if (0x3e < iVar7 - 1U) {
                    uVar8 = 1;
                    piVar6[0x83] = 0;
                    goto LAB_0c130e58;
                  }
                  *puVar13 = (char)iVar7;
                  func_0x0c4349f0(puVar13 + 1,param_2);
                  puVar13 = puVar13 + 1 + iVar7;
                  param_2 = param_2 + iVar7;
                  if (iVar2 != 0) {
                    param_2 = param_2 + 1;
                  }
                }
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 1;
                puVar13[3] = 0;
                puVar13[4] = 1;
                piVar6[0x83] = (int)(puVar13 + (5 - ((int)piVar6 + 9)));
                piVar6[0x84] = 0;
                piVar6[0x85] = 0;
                *(undefined1 *)(piVar6 + 2) = 1;
                piVar6[0x86] = 0;
                piVar6[0x87] = 3000;
                uVar14 = func_0x0c1242f4(param_1);
                if ((int)((ulonglong)uVar14 >> 0x20) < (int)(uint)((int)uVar14 == 0)) {
                  uVar12 = 0x1c;
LAB_0c131214:
                  (*pcRam200a19cc)(0);
                  func_0x0c47ef10(&uStack_50);
                  if (uVar12 != 0) goto LAB_0c130e60;
                }
                else {
                  uVar12 = func_0x0c133a28(&uStack_50);
                  if (((((((uVar12 != 0) ||
                          ((uVar12 = func_0x0c138714(uStack_50,0x2712,uVar8), (uVar12 & 0xfb) != 0
                           && (uVar12 != 0x30)))) ||
                         ((uVar12 = func_0x0c138714(uStack_50,0x27fe,0x2c655fe9),
                          (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)))) ||
                        ((((uVar12 = func_0x0c138714(uStack_50,0x4e2b,&UNK_0c1bc041),
                           (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)) ||
                          ((uVar12 = func_0x0c138714(uStack_50,0x2711,piVar6 + 0x84),
                           (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)))) ||
                         (((uVar12 = func_0x0c138714(uStack_50,0x271f,(int)piVar6 + 9),
                           (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)) ||
                          ((uVar12 = func_0x0c138714(uStack_50,0x3c,piVar6[0x83]),
                           (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)))))))) ||
                       (((((uVar12 = func_0x0c138714(uStack_50,0x2727,iVar10), (uVar12 & 0xfb) != 0
                           && (uVar12 != 0x30)) ||
                          ((uVar12 = func_0x0c138714(uStack_50,0xb5,2), (uVar12 & 0xfb) != 0 &&
                           (uVar12 != 0x30)))) ||
                         (((uVar12 = func_0x0c138714(uStack_50,0x9b,(int)uVar14),
                           (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)) ||
                          ((uVar12 = func_0x0c138714(uStack_50,0x2774,
                                                     *(undefined4 *)(param_1 + 0x74)),
                           iVar10 = uStack_50, (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)))))) ||
                        (((((iVar2 = *(int *)(param_1 + 0x130), iVar2 != 0 &&
                            (iVar7 = func_0x0c06f4ac(), iVar2 != iVar7 + 0x1ac)) &&
                           (uVar12 = func_0x0c138714(iVar10,0x2735,iVar2), (uVar12 & 0xfb) != 0)) &&
                          (uVar12 != 0x30)) ||
                         ((((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0 &&
                           (uVar12 = func_0x0c138714(uStack_50,0x29,1), (uVar12 & 0xfb) != 0)) &&
                          (uVar12 != 0x30)))))))) ||
                      ((((((int)((uint)*(byte *)(param_1 + 0x66d) << 0x1e) < 0 &&
                          (uVar12 = func_0x0c138714(uStack_50,99,1), (uVar12 & 0xfb) != 0)) &&
                         (uVar12 != 0x30)) ||
                        ((((((uVar12 = func_0x0c138714(uStack_50,0x51,
                                                       *(byte *)(param_1 + 0x66f) >> 4 & 2),
                             (uVar12 & 0xfb) != 0 && (uVar12 != 0x30)) ||
                            (((uVar12 = func_0x0c138714(uStack_50,0x40,
                                                        ((uint)*(byte *)(param_1 + 0x66f) << 0x1b)
                                                        >> 0x1f), (uVar12 & 0xfb) != 0 &&
                              (uVar12 != 0x30)) ||
                             ((uVar12 = func_0x0c138714(uStack_50,0xe8,
                                                        ((uint)*(byte *)(param_1 + 0x66f) << 0x19)
                                                        >> 0x1f), (uVar12 & 0xfb) != 0 &&
                              (uVar12 != 0x30)))))) ||
                           (((int)((uint)*(byte *)(param_1 + 0x420) << 0x1e) < 0 &&
                            (((uVar12 = func_0x0c138714(uStack_50,0xe9,1), uVar12 != 0 &&
                              (uVar12 != 4)) && (uVar12 != 0x30)))))) ||
                          (((*(int *)(param_1 + 0x534) != 0 &&
                            (uVar12 = func_0x0c138714(uStack_50,0x2751), uVar12 != 0)) &&
                           ((uVar12 != 4 && (uVar12 != 0x30)))))) ||
                         (((*(int *)(param_1 + 0x618) != 0 &&
                           (uVar12 = func_0x0c138714(uStack_50,0x9d75), uVar12 != 0)) &&
                          ((uVar12 != 4 && (uVar12 != 0x30)))))))) ||
                       (((((((*(int *)(param_1 + 0x52c) != 0 &&
                             (uVar12 = func_0x0c138714(uStack_50,0x2771), uVar12 != 0)) &&
                            (uVar12 != 4)) && (uVar12 != 0x30)) ||
                          (((*(int *)(param_1 + 0x558) != 0 &&
                            (uVar12 = func_0x0c138714(uStack_50,0x27b9), uVar12 != 0)) &&
                           ((uVar12 != 4 && (uVar12 != 0x30)))))) ||
                         ((((int)((uint)*(byte *)(param_1 + 0x420) << 0x1f) < 0 &&
                           (uVar12 = func_0x0c138714(uStack_50,0xac,1), uVar12 != 0)) &&
                          ((uVar12 != 4 && (uVar12 != 0x30)))))) ||
                        (((((*(int *)(param_1 + 0x404) != 0 &&
                            (uVar12 = func_0x0c138714(uStack_50,0x4e8c), uVar12 != 0)) &&
                           (uVar12 != 4)) && (uVar12 != 0x30)) ||
                         (((*(int *)(param_1 + 0x408) != 0 &&
                           (uVar12 = func_0x0c138714(uStack_50,0x277d), uVar12 != 0)) &&
                          ((uVar12 != 4 && (uVar12 != 0x30)))))))))))) ||
                     (((*(int *)(param_1 + 0x5f0) != 0 &&
                       (uVar12 = func_0x0c138714(uStack_50,0x283a), uVar12 != 0)) &&
                      ((uVar12 != 4 && (uVar12 != 0x30)))))) goto LAB_0c131214;
                  func_0x0c138714(uStack_50,0xd8,*(byte *)(param_1 + 0x420) >> 2);
                  *(int *)(uStack_50 + 0x658) = param_1;
                  *(undefined **)(uStack_50 + 0x654) = &UNK_0c1bb4c5;
                  piVar6[1] = uStack_50;
                  iVar10 = func_0x0c12533c(uVar9);
                  if (iVar10 != 0) goto LAB_0c131214;
                  (*pcRam200a19cc)();
                }
                piVar6[0x10f] = piVar6[0x10f] + 1;
                goto LAB_0c1311ce;
              }
              uVar8 = 0xd;
LAB_0c130e58:
              FUN_0c12f298(param_1,0x2c655fc8,uVar8);
            }
LAB_0c130e60:
            func_0x0c1242c4(*piVar6);
            **(undefined4 **)(param_1 + 0x128) = 0;
            func_0x0c47ef10(piVar6 + 1);
            func_0x0c47ef10(piVar6 + 0x88);
            (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x128));
            *(undefined4 *)(param_1 + 0x128) = 0;
          }
LAB_0c1311ce:
          iVar10 = FUN_0c130a10(param_1,&iStack_64);
          if (iVar10 != 0) {
            return 0xffffffff;
          }
          uVar12 = (uint)(iStack_64 == 0);
          goto LAB_0c130c4e;
        }
        if (*(char *)(iVar10 + 0x2de) == '\x02') {
          return 0xffffffff;
        }
        puVar3 = *(undefined4 **)(param_1 + 0x920);
        func_0x0c4349c0(&uStack_50,0,0x20);
        iStack_4c = 2;
        if (*(char *)(*(int *)(param_1 + 0xc) + 0x2dd) == '\x03') {
          iStack_48 = 1;
        }
        else {
          iStack_48 = 2;
        }
        FUN_0c1309d0(&uStack_78);
        *puVar3 = uStack_78;
        puVar3[1] = uStack_74;
        puVar3[2] = uStack_70;
        puVar3[3] = uStack_6c;
        piVar6 = (int *)(*pcRam200a19c8)(1,0x58);
        *(int **)(param_1 + 0x91c) = piVar6;
        if (piVar6 == (int *)0x0) {
LAB_0c13133e:
          uVar8 = 0xc;
        }
        else {
          *(uint *)(param_1 + 0x924) = param_3;
          *(byte *)(param_1 + 0x92c) = *(byte *)(param_1 + 0x92c) & 0xfe;
          *(undefined4 *)(param_1 + 0x928) = 0;
          *(undefined4 *)(param_1 + 0x918) = 0;
          piVar11 = piVar6 + 4;
          *piVar6 = 0;
          func_0x0c4349c0(piVar11,0,0x48);
          piVar6[6] = param_3;
          piVar6[0x15] = (int)piVar6;
          piVar6[5] = 1;
          piVar6[0xd] = uStack_50;
          piVar6[0xe] = iStack_4c;
          piVar6[0xf] = iStack_48;
          piVar6[0x10] = iStack_44;
          piVar6[0x11] = iStack_40;
          piVar6[0x12] = iStack_3c;
          piVar6[0x13] = iStack_38;
          piVar6[0x14] = iStack_34;
          iVar10 = (*pcRam200a19d0)(0x18);
          piVar6[4] = iVar10;
          if (iVar10 == 0) {
LAB_0c13131a:
            if (piVar6[9] != -1) {
              func_0x0c2fdba4();
              piVar6[9] = -1;
            }
            FUN_0c130788(piVar11);
            *(undefined4 *)(param_1 + 0x91c) = 0;
            (*pcRam200a19cc)(piVar6);
            goto LAB_0c13133e;
          }
          func_0x0c03ab40(iVar10,0);
          iVar10 = func_0x0c454968(1,1,0,piVar6 + 9);
          pcVar1 = pcRam200a1a04;
          if (iVar10 < 0) {
            piVar6[9] = -1;
            piVar6[10] = -1;
            goto LAB_0c13131a;
          }
          piVar6[0xb] = 0;
          iVar10 = (*pcVar1)(param_2);
          piVar6[7] = iVar10;
          if (iVar10 == 0) goto LAB_0c13131a;
          (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x914));
          iVar10 = (*pcRam200a1a04)(param_2);
          *(int *)(param_1 + 0x914) = iVar10;
          if (iVar10 == 0) {
            uVar8 = 0xc;
          }
          else {
            piVar6[5] = 0;
            iVar10 = (*pcRam200a19d0)(4);
            puVar3 = (undefined4 *)(*pcRam200a19d0)(8);
            if ((puVar3 != (undefined4 *)0x0) && (iVar10 != 0)) {
              *puVar3 = &UNK_0c1b07c9;
              puVar3[1] = piVar11;
              func_0x0c064744(auStack_5c);
              uStack_54 = 0x1800;
              iVar2 = func_0x0c066a00(iVar10,auStack_5c,&UNK_0c1b3021,puVar3);
              func_0x0c064760(auStack_5c);
              if (iVar2 == 0) {
                *piVar6 = iVar10;
                goto LAB_0c1311ce;
              }
            }
            (*pcRam200a19cc)(iVar10);
            (*pcRam200a19cc)(puVar3);
            *piVar6 = 0;
            piVar6[5] = 1;
            puVar3 = (undefined4 *)func_0x0c064120();
            uVar8 = *puVar3;
          }
          FUN_0c130954(param_1 + 0x914);
        }
        puVar3 = (undefined4 *)func_0x0c064120();
        *puVar3 = uVar8;
        FUN_0c12f298(param_1,0x2c655fef);
        goto LAB_0c130c4e;
      }
    }
    iVar10 = func_0x0c434888(param_2);
    func_0x0c4349c0(&uStack_50,0,0x10);
    uStack_50 = CONCAT22((ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff,2);
    iVar2 = func_0x0c065b24(2,0x2c654aac,auStack_5c);
    if (iVar2 < 1) goto LAB_0c130c4e;
    func_0x0c4349f0(&iStack_4c,auStack_5c,4);
    puVar3 = (undefined4 *)(*pcRam200a19c8)(iVar10 + 0x31,1);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c130c4e;
    puVar3[2] = 1;
    puVar3[3] = 6;
    puVar3[4] = 0x10;
    *puVar3 = 0;
    puVar3[1] = 2;
    puVar3[6] = puVar3 + 8;
    func_0x0c4349f0(puVar3 + 8,&uStack_50);
    puVar3[5] = puVar3[6] + 0x10;
    func_0x0c0669b4(puVar3[6] + 0x10,param_2);
    puVar3[7] = 0;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c45c87c(param_1,3);
  }
  iStack_64 = FUN_0c12d73c(param_1,puVar3,param_2,param_3);
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c13471a(param_1,3);
  }
  if (iStack_64 == 0) {
    change_sms_default_reply(puVar3);
  }
  else {
    uVar12 = 0;
  }
LAB_0c130c4e:
  *param_5 = iStack_64;
  return uVar12;
}


