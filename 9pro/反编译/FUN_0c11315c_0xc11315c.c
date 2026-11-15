//  @ 0xc11315c  (thumb)

void FUN_0c11315c(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  byte bVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  bool bVar18;
  undefined2 auStack_13c [2];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 uStack_130;
  byte abStack_12e [266];
  
  bVar16 = bRam200bc280;
  bVar15 = bRam200bc1f8;
  uStack_138 = uRam2c64d966;
  uStack_134 = uRam2c64d96a;
  auStack_13c[0] = 1;
  uVar17 = (uint)bRam200bc1f8;
  if ((uVar17 - 1 < 2) || (uVar8 = uVar17 - 7, uVar8 < 2)) {
    func_0x0c116ab0(0x200bc258);
    if (bRam200bc563 == 6) {
LAB_0c1131aa:
      bVar15 = 1;
LAB_0c1131ac:
      func_0x0c47658c(bVar15);
      return;
    }
    if (bRam200bc563 != 0) {
      if ((char)sRam200bc284 != '\x04') {
        uVar5 = 3;
        goto LAB_0c1131f6;
      }
      if (sRam200bc284._1_1_ == '\x02') {
        uRam200bc254 = 0;
        FUN_0c10ef84(1);
      }
    }
    if (sRam200bc284._1_1_ == 3) {
      uRam200bc5ac = 1;
      if (cRam200bc253 == '\0') goto LAB_0c11331c;
    }
    else {
      if (3 < sRam200bc284._1_1_) {
        if (sRam200bc284._1_1_ != 0x14) {
          return;
        }
        func_0x0c4349c0(0x200bc598,0,0xc4);
        uRam200bc5ac = 0;
        uRam200bc5aa = 0;
        bRam200bc5ad = ((byte)uRam200bbc4c & 0x7f) + 1;
        goto LAB_0c1131aa;
      }
      if (sRam200bc284._1_1_ == 1) {
        if ((char)sRam200bc284 != '\x03') {
          if ((char)sRam200bc284 == '\x06') {
            if (bRam200bc563 == 0) {
              uRam200bc4f8 = 0xc;
            }
            else {
              uRam200bc4f8 = 9;
            }
            if (cRam200bc253 != '\0') {
              cRam200bc253 = '\0';
              execute_alarm_callback(bRam200bc5ad,&uStack_130);
              uVar6 = 8;
              puVar9 = &uStack_130;
              uVar4 = 1;
              goto LAB_0c113234;
            }
          }
          else if ((char)sRam200bc284 != '\x01') {
            return;
          }
          FUN_0c10e1ac();
          func_0x0c1165ac(0x200bc1fa);
          if ((bRam200bc1f8 != 1) && (bRam200bc1f8 != 7)) {
            return;
          }
          bRam200bc1f8 = 2;
          uRam200bc4fc = 1;
          FUN_0c10efb0();
          return;
        }
        uVar6 = 2;
        uVar4 = 6;
        puVar9 = auStack_13c;
        goto LAB_0c113234;
      }
      if (sRam200bc284._1_1_ != 2) {
        return;
      }
      if ((char)sRam200bc284 == '\x04') {
        uRam200bc24c = 0x302;
        cRam200bc24e = (char)sRam200bc284;
        pbVar14 = param_1;
        while (pbVar14 != param_1 + param_2) {
          pbVar13 = pbVar14 + 1;
          uVar17 = (uint)*pbVar14;
          pbVar14 = pbVar13;
          if ((uVar17 - 2 & 0xff) < 3) {
            *(undefined1 *)(uVar17 + 0x200bc24a) = 0;
            *(undefined1 *)(uVar17 + 0x200bc24d) = 0;
          }
        }
        uVar5 = 0;
LAB_0c1131f6:
        FUN_0c111ca8(uVar5);
        return;
      }
      if ((char)sRam200bc284 != '\x01') {
        return;
      }
      iVar11 = 1;
      if (bRam200bc5ad != *param_1) {
LAB_0c113302:
        func_0x0c4765ac();
        cRam200bc253 = 1;
        return;
      }
      do {
        bVar15 = *param_1;
        pbVar14 = param_1 + 1;
        param_1 = param_1 + 1;
        if ((uint)*pbVar14 != (uint)bVar15 + iVar11) goto LAB_0c113302;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 8);
    }
    uVar4 = 3;
    puVar9 = (undefined2 *)0x2c64fe40;
    uVar6 = uVar4;
LAB_0c113234:
    func_0x0c45ca8c(uVar4,uVar6,puVar9);
    return;
  }
  if (uVar17 != 9) {
    bVar15 = bRam200bc563;
    if (bRam200bc563 != 0) {
      bVar15 = 3;
    }
    if (sRam200bc284._1_1_ != 3) {
      if (3 < sRam200bc284._1_1_) {
        if (sRam200bc284._1_1_ != 0x10) {
          return;
        }
        if (bVar15 == 0) {
          bVar1 = param_1[2];
          bVar2 = param_1[3];
          bVar12 = param_1[4];
          if (bRam200bc280 != param_1[1]) {
            return;
          }
          page_media_volume(bVar12,bRam200bc280,bVar1,bVar2);
          abStack_12e[1] = bVar1;
          abStack_12e[2] = bVar2;
        }
        else {
          bVar12 = 0;
          abStack_12e[1] = bRam200bc282;
          abStack_12e[2] = bRam200bc281;
        }
        uVar5 = 5;
        uStack_130 = CONCAT11(bVar12,bVar15);
        abStack_12e[0] = bVar16;
LAB_0c113582:
        FUN_0c10effc(uVar5,&uStack_130,uRam200bc27e);
        return;
      }
      cVar3 = (char)sRam200bc284;
      if (sRam200bc284._1_1_ == 1) goto LAB_0c113534;
      if (sRam200bc284._1_1_ != 2) {
        return;
      }
      if ((char)sRam200bc284 != '\x01') {
        if ((char)sRam200bc284 != '\x04') {
          return;
        }
        uStack_130 = CONCAT11((char)param_2,bVar15);
        func_0x0c4349f0(abStack_12e,param_1,param_2);
        uRam200bc24c = 0x302;
        cRam200bc24e = cVar3;
        pbVar14 = param_1;
        while (param_1 + param_2 != pbVar14) {
          pbVar13 = pbVar14 + 1;
          uVar17 = (uint)*pbVar14;
          pbVar14 = pbVar13;
          if ((uVar17 - 2 & 0xff) < 3) {
            *(undefined1 *)(uVar17 + 0x200bc24a) = 0;
            *(undefined1 *)(uVar17 + 0x200bc24d) = 0;
          }
        }
        iVar11 = on_resume();
        if (iVar11 != 0) {
          FUN_0c11184c();
        }
        uVar5 = 9;
        goto LAB_0c113582;
      }
      iVar11 = func_0x0c06674e(&uStack_138,param_1);
      if (iVar11 != 0) {
        return;
      }
      execute_alarm_callback(bRam200bc5ad,&uStack_130);
      uVar6 = 8;
      puVar9 = &uStack_130;
      uVar4 = 1;
      goto LAB_0c113234;
    }
    bVar18 = bVar15 == 0;
    if (bVar18) {
      uVar8 = 1;
    }
    uRam200bc5ac = (undefined1)uVar8;
    if (!bVar18) {
      uRam200bc5ac = 0;
    }
    uRam200bc277 = 1;
    if (!bVar18) {
      uRam200bc277 = 1;
      return;
    }
LAB_0c11331c:
    FUN_0c10ef84(1);
    return;
  }
  func_0x0c116ab0(0x200bc258);
  bVar16 = bRam200bc563;
  if (bRam200bc563 == 0) {
    if (sRam200bc284._1_1_ == '\x02') {
      if ((char)sRam200bc284 != '\a') {
LAB_0c113534:
        if ((char)sRam200bc284 != '\x01') {
          return;
        }
        uRam200bc277 = 1;
        return;
      }
      func_0x0c116ab0(0x200bc258);
      iVar11 = func_0x0c117ee4();
      uVar17 = 2;
      if (iVar11 == 0) {
        uVar17 = 4;
      }
      if (param_2 <= uVar17) goto LAB_0c113350;
      bRam200bc4f4 = bVar16;
      iVar11 = func_0x0c117ee4();
      cVar3 = (char)(param_2 >> 1);
      if (iVar11 == 0) {
        bVar15 = cVar3 - 2;
      }
      else {
        bVar15 = cVar3 - 1;
      }
      uVar17 = 0;
      while (uVar17 != bVar15) {
        iVar11 = func_0x0c117ee4();
        uVar8 = uVar17 + 1 & 0xff;
        if (iVar11 == 0) {
          bVar16 = ((char)uVar17 + '\x02') * '\x02';
        }
        else {
          bVar16 = (byte)(uVar8 << 1);
        }
        bVar12 = param_1[bVar16];
        bVar16 = param_1[bVar16 + 1];
        uVar17 = uVar8;
        if ((bVar12 & bVar16) != 0xff) {
          if (bVar12 == 2) {
            if (bVar16 == 0) {
              uVar8 = (uint)bRam200bc4f4;
              bRam200bc4f4 = bRam200bc4f4 + 1;
              *(undefined1 *)(uVar8 + 0x200bc4f5) = 2;
            }
          }
          else if ((bVar12 == 3) && (bVar16 == 0)) {
            uVar8 = (uint)bRam200bc4f4;
            bRam200bc4f4 = bRam200bc4f4 + 1;
            *(undefined1 *)(uVar8 + 0x200bc4f5) = 0xc0;
          }
        }
      }
      uStack_130 = (ushort)bRam200bc4f4 << 8;
      if (bRam200bc4f4 != 0) {
        puVar7 = (undefined1 *)0x200bc4f4;
        puVar10 = (undefined1 *)((int)&uStack_130 + 1);
        bVar15 = 0;
        do {
          bVar15 = bVar15 + 1;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
          *puVar10 = *puVar7;
        } while (bRam200bc4f4 != bVar15);
      }
LAB_0c113354:
      uVar5 = 0x17;
      goto LAB_0c113490;
    }
    if (sRam200bc284._1_1_ == '\x10') {
      bVar15 = param_1[4];
      FUN_0c10ed28(param_1[1],bVar15,param_1[2],param_1[3]);
      goto LAB_0c1131ac;
    }
  }
  else {
    bRam200bc1f8 = 3;
    if (sRam200bc284 == 0x207) {
LAB_0c113350:
      uStack_130 = 3;
      goto LAB_0c113354;
    }
    if (sRam200bc284._1_1_ == '\x10') {
      bRam200bc1f8 = bVar15;
      func_0x0c4765ac();
      return;
    }
  }
  bRam200bc1f8 = 3;
  uVar5 = 0x18;
  uStack_130 = CONCAT11(uStack_130._1_1_,3);
LAB_0c113490:
  page_add(uVar5,&uStack_130);
  return;
}


