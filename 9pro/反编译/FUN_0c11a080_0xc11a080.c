//  @ 0xc11a080  (thumb)

void FUN_0c11a080(byte *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iStack_5c;
  char acStack_56 [2];
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  byte *pbStack_34;
  undefined1 uStack_30;
  
  acStack_56[1] = 1;
  uStack_44 = 0;
  pcStack_40 = (char *)0x0;
  uStack_3c = 0;
  acStack_56[0] = '\0';
  uRam200bcd6f = 0;
  uStack_4c = uRam2c650196;
  uStack_48 = uRam2c65019a;
  uStack_54 = 0x10020;
  if (cRam200bc964 != '\x01') {
    uRam200bcd6f = 0;
    return;
  }
  if (2 < *param_1 - 1) {
    cRam200bbb36 = cRam200bc964;
    iVar2 = FUN_0c112da4(0x12);
    if ((iVar2 == 0) || (iVar2 == 0x17)) {
      iVar2 = watchface_replace_to_view(0x3f);
      if ((iVar2 != 0) && (*(uint *)(iVar2 + 4) < 2)) {
        uRam200a19a3 = (undefined1)*(uint *)(iVar2 + 4);
        iVar2 = FUN_0c111fec(8);
        if ((iVar2 != 0) && (iVar2 != 0x17)) goto LAB_0c11a0be;
      }
      iVar2 = FUN_0c112da4(0x24);
      if ((iVar2 == 0) || (iVar2 == 0x17)) {
        cRam200bbb36 = 1;
        iVar2 = FUN_0c112ca8(0x11);
        if ((iVar2 == 0) || (iVar2 == 0x17)) {
          if (*param_1 - 1 < 3) goto LAB_0c11a204;
          iVar2 = watchface_replace_to_view(0xe);
          if ((((iVar2 == 0) || (3 < *(uint *)(iVar2 + 4))) ||
              (iVar2 = FUN_0c112da4(*(uint *)(iVar2 + 4) + 0xe & 0xff), iVar2 == 0)) ||
             (iVar2 == 0x17)) {
            if (iRam200bbce0 != 0) {
              cRam200bbb36 = 1;
            }
            iVar2 = FUN_0c112ca8(0x14);
            if ((iVar2 == 0) || (iVar2 == 0x17)) {
              pcStack_40 = acStack_56 + 1;
              uStack_3c = CONCAT31(uStack_3c._1_3_,1);
              uStack_44 = CONCAT22(uStack_44._2_2_,0x802);
              FUN_0c112e8c(&uStack_44);
              iVar5 = FUN_0c112ca8(0x15);
              iVar2 = iRam200bbce0;
              if ((iVar5 == 0) || (iVar5 == 0x17)) {
                if (iRam200bbce0 != 0) {
                  cRam200bbb36 = 0;
                }
                if (iVar5 == 0) {
                  iVar5 = fetch_data_to_category_list();
                  if ((iVar5 == 9) && (iVar2 != 0)) {
                    func_0x0c4804ec();
                    bVar8 = 0;
                    uVar4 = 0;
                    goto LAB_0c11a0d0;
                  }
                }
                else if (iVar5 != 0x17) goto LAB_0c11a0be;
LAB_0c11a204:
                cRam200bbb36 = 0;
                pcStack_40 = acStack_56;
                uStack_3c = CONCAT31(uStack_3c._1_3_,1);
                uStack_44 = CONCAT22(uStack_44._2_2_,0x201);
                FUN_0c112e8c(&uStack_44);
                iVar2 = watchface_replace_to_view(0x3d);
                if (iVar2 == 0) {
                  cVar9 = '\0';
                }
                else {
                  cVar9 = *(char *)(iVar2 + 4);
                }
                func_0x0c4349c0(&uStack_38,0,0x10);
                iVar2 = func_0x0c06e7a6(0x2c64feba,0);
                if (iVar2 < 0) {
                  iVar2 = func_0x0c06e7a6(0x2c64feda,0);
                  if ((iVar2 < 0) && (iVar2 = func_0x0c2fe248(0x2c64feda,0x1ff), iVar2 < 0))
                  goto LAB_0c11a2e8;
                  iVar2 = func_0x0c064ea8(0x2c64feba,0x2c64fee9);
                  if (iVar2 == 0) goto LAB_0c11a266;
                  func_0x0c2fe53c(0x2c64feba,0x1ff);
LAB_0c11a33a:
                  uStack_38 = CONCAT22(uStack_38._2_2_,3);
                  func_0x0c06b6bc(iVar2,0);
                  func_0x0c06b7aa(&uStack_38,2,1,iVar2);
                  func_0x0c06b6bc(iVar2,0);
                  func_0x0c069f18(&uStack_38,2,1,iVar2);
                  func_0x0c06b0e8(7,0x2c64ff78,uStack_38 & 0xffff);
                  func_0x0c06a1e0(iVar2);
                  bVar1 = true;
                }
                else {
                  iVar2 = func_0x0c064ea8(0x2c64feba,0x2c64ff14);
                  if (iVar2 == 0) {
LAB_0c11a266:
                    func_0x0c06b0e8(3,0x2c64fef1,0x2c650234,0x2c64feee);
                  }
                  else {
                    func_0x0c06b6bc(iVar2,0);
                    func_0x0c069f18(&uStack_38,2,1,iVar2);
                    func_0x0c06b0e8(7,0x2c64ff19,uStack_38 & 0xffff);
                    if ((uStack_38 & 0xffff) != 3) {
                      func_0x0c06b0e8(7,0x2c64ff55);
                      goto LAB_0c11a33a;
                    }
                    func_0x0c06b0e8(7,0x2c64ff37);
                    func_0x0c06a1e0(iVar2);
                  }
LAB_0c11a2e8:
                  bVar1 = false;
                }
                iVar2 = func_0x0c06e7a6(0x2c64d8ef,0);
                if (iVar2 == 0) {
                  bVar1 = true;
                }
                pbVar3 = (byte *)func_0x0c071170(0xf);
                uStack_30 = 0xf;
                uStack_38 = CONCAT13(uStack_38._3_1_,0x20601);
                pbStack_34 = pbVar3;
                iVar2 = FUN_0c112e8c(&uStack_38);
                iStack_5c = iVar2;
                if (iVar2 == 0) {
                  uVar4 = func_0x0c44e5a4(pbVar3 + 1);
                  if ((uVar4 == 0) || (*pbVar3 != uVar4)) {
                    func_0x0c4349c0(pbVar3,0,0xf);
                    pbVar3[1] = 3;
                    uStack_38 = CONCAT13(uStack_38._3_1_,0x20602);
                    iStack_5c = FUN_0c112e8c(&uStack_38);
                    if (iStack_5c != 0) goto LAB_0c11a6cc;
                  }
                  bVar8 = pbVar3[1];
                  uVar11 = ((uint)pbVar3[2] << 0x1b) >> 0x1f;
                  iStack_5c = iVar2;
                  bVar6 = pbVar3[3];
                }
                else {
LAB_0c11a6cc:
                  uVar11 = 0;
                  bVar8 = 0;
                  bVar6 = bVar8;
                }
                func_0x0c07bbb2(pbVar3);
                uVar7 = 1;
                uVar4 = uVar7;
                if ((iStack_5c == 0) || (iStack_5c == 0x17)) {
                  if ((acStack_56[0] == '\x01') || ((cVar9 == '\x01' || (bVar1)))) {
                    if (iRam200bbce0 != 0) {
                      cRam200bbb36 = 0;
                    }
                    uVar10 = 1;
                    do {
                      iVar2 = FUN_0c112ca8(uVar10 & 0xff);
                      if (iVar2 == 0) {
                        iVar2 = fetch_data_to_category_list();
                        if ((iVar2 == 9) && (iRam200bbce0 != 0)) {
                          func_0x0c4804ec();
                          goto LAB_0c11a0d0;
                        }
                      }
                      else if (iVar2 != 0x17) goto LAB_0c11a0d0;
                      uVar10 = uVar10 + 1;
                    } while (uVar10 != 0xf);
                    if (((uVar11 != 0) && (iVar2 = FUN_0c11214c(bVar6), iVar2 != 0)) &&
                       (uVar4 = uVar11, iVar2 != 0x17)) goto LAB_0c11a0d0;
                    iVar2 = func_0x0c06e7a6(0x2c64d8ef,0);
                    if (iVar2 == 0) {
                      func_0x0c064a70(0x2c64d8ef);
                    }
                    acStack_56[0] = '\0';
                    pcStack_40 = acStack_56;
                    uStack_3c = CONCAT31(uStack_3c._1_3_,1);
                    uStack_44 = CONCAT22(uStack_44._2_2_,0x202);
                    FUN_0c112e8c(&uStack_44);
                  }
                  cRam200bbb36 = 0;
                  if (2 < *param_1 - 1) {
                    uStack_50 = 0x10020;
                    uStack_38 = uRam2c650196;
                    pbStack_34 = (byte *)CONCAT31(pbStack_34._1_3_,uRam2c65019a);
                    iVar2 = FUN_0c111fec(4,&uStack_50);
                    if ((iVar2 == 0) && (iVar2 = FUN_0c111fec(5,&uStack_38), iVar2 == 0)) {
                      if (puRam200bbd1c != (undefined1 *)0x0) {
                        *puRam200bbd1c = 1;
                      }
                      cVar9 = '\0';
                      uStack_38 = uRam2c64ffa0;
                      puVar12 = (undefined1 *)0x2c650265;
                      do {
                        uVar4 = 0;
                        pbStack_34 = (byte *)CONCAT31(pbStack_34._1_3_,*puVar12);
                        while( true ) {
                          iVar2 = FUN_0c111fec(5,&uStack_38);
                          if (iVar2 == 0) break;
                          uVar4 = uVar4 + 1;
                          if (uVar4 == 4) goto LAB_0c11a4f6;
                        }
                      } while (((uVar4 & 0xff) != 3) &&
                              (cVar9 = cVar9 + '\x01', puVar12 = puVar12 + 1, cVar9 != '\x04'));
LAB_0c11a4f6:
                      if (puRam200bbd1c != (undefined1 *)0x0) {
                        *puRam200bbd1c = 0;
                      }
                    }
                  }
                  iVar2 = FUN_0c112ca8(0x16);
                  if ((iVar2 == 0) || (uVar4 = uVar7, iVar2 == 0x17)) {
                    iVar2 = FUN_0c112ca8(0);
                    if (iVar2 == 0) goto LAB_0c11a51e;
                    uVar4 = uVar7;
                    if (iVar2 == 0x17) goto LAB_0c11a51e;
                  }
                }
                goto LAB_0c11a0d0;
              }
            }
          }
        }
      }
    }
  }
LAB_0c11a0be:
  bVar8 = 0;
  uVar4 = 0;
LAB_0c11a0d0:
  do {
    do {
      do {
        do {
          uVar7 = uVar4;
          cRam200bbb36 = 0;
          if (puRam200bbd1c != (undefined1 *)0x0) {
            *puRam200bbd1c = 0;
          }
          bVar6 = bRam200bceee + 1;
          if (3 < bRam200bceee) {
            if (pcRam200bc984 == (code *)0x0) {
              bRam200bceee = bVar6;
              return;
            }
            uRam200bcd38 = 1;
            bRam200bceee = bVar6;
            (*pcRam200bc984)(6,3);
            return;
          }
          bRam200bceee = bVar6;
          func_0x0c11ee84(0x8001);
          iVar2 = FUN_0c111fec(4,&uStack_54);
          uVar4 = uVar7;
        } while ((iVar2 != 0) && (iVar2 != 0x17));
        if (*param_1 == 2) goto LAB_0c11a13c;
        iVar2 = FUN_0c111fec(5,&uStack_4c);
      } while ((iVar2 != 0) && (iVar2 != 0x17));
      if (*param_1 == 3) goto LAB_0c11a13c;
LAB_0c11a51e:
      if (bVar8 == 3) {
        uRam200bcc01 = 0;
        if (cRam200bceed == '\x01') goto LAB_0c11a538;
      }
      else {
        uRam200bcc01 = 2;
        cRam200bceed = '\x01';
LAB_0c11a538:
        if (uVar7 == 1) {
          cVar9 = '\x03';
          pbStack_34 = (byte *)CONCAT31(pbStack_34._1_3_,3);
          uStack_38 = uRam2c64ffa5;
          do {
            iVar5 = FUN_0c111fec(5,&uStack_38);
            if (iVar5 == 0) break;
            cVar9 = cVar9 + -1;
          } while (cVar9 != '\0');
          cRam200bceed = '\0';
        }
      }
      if (2 < *param_1 - 1) goto LAB_0c11a5da;
      uStack_50 = uStack_50 & 0xffff0000;
      uStack_38 = uRam2c64ffaa;
      pbStack_34 = (byte *)CONCAT31(pbStack_34._1_3_,uRam2c64ffae);
      iVar2 = FUN_0c111fec(5,&uStack_38);
      uVar4 = uVar7;
    } while (((iVar2 != 0) && (iVar2 != 0x17)) ||
            ((param_1[1] == 1 &&
             ((iVar2 = FUN_0c111fec(param_1[2],param_1 + 3), iVar2 != 0 && (iVar2 != 0x17))))));
    bVar6 = param_1[0x23];
    if ((bVar6 == 0) || ((uint)bVar6 - (uint)param_1[0x26] != 3)) {
LAB_0c11a5da:
      bRam200bceee = 0;
      cRam200bbb36 = 0;
      uRam200bcd6f = 0;
      if (*param_1 - 1 < 3) {
LAB_0c11a13c:
        cRam200bbb36 = 0;
        if (pcRam200bc988 != (code *)0x0) {
          *param_1 = 0;
          (*pcRam200bc988)(uRam200bc980,uRam200bc97c);
        }
      }
      else {
        uRam200bcdb8 = 0x413;
        if (iVar2 != 0) {
          uRam200bcdb8 = 0x415;
        }
        uRam200bcdbc = 0;
        uRam200bcdc0 = 0;
LAB_0c11a760:
        func_0x0c44e7b0();
      }
      return;
    }
    if (param_1[0x24] == 0x21) {
      if (param_1[0x25] == 3) {
        if (param_1[1] == 1) goto LAB_0c11a5da;
      }
      else if (((param_1[0x25] == 6) && (param_1[0x27] == 0)) && (param_1[1] == 0))
      goto LAB_0c11a5da;
    }
    uStack_50 = CONCAT22(uStack_50._2_2_,(ushort)bVar6);
    iVar2 = func_0x0c44e5d8(&uStack_50);
    if (iVar2 != 0) {
      uRam200bcdc4 = 0xf01;
      uRam200bcdc8 = 0;
      uRam200bcdcc = 0;
      goto LAB_0c11a760;
    }
    param_1[0x23] = (byte)uStack_50;
    iVar2 = FUN_0c111fec((byte)uStack_50,param_1 + 0x24);
    if ((iVar2 == 0) || (iVar2 == 0x17)) goto LAB_0c11a5da;
  } while( true );
}


