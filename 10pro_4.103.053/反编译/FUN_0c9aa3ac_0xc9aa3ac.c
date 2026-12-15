// FUN_0c9aa3ac @ 0xc9aa3ac  (thumb)

void FUN_0c9aa3ac(undefined1 *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 uStack_bc;
  char cStack_bb;
  byte abStack_ba [14];
  byte bStack_ac;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  char cStack_95;
  byte bStack_94;
  undefined4 uStack_93;
  undefined1 auStack_8b [50];
  undefined1 uStack_59;
  undefined1 uStack_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_55;
  undefined1 uStack_54;
  undefined1 auStack_53 [43];
  uint uStack_28;
  
  FUN_0c9a8ee0(5);
  func_0x0cbbb510(&bStack_94,0,0x73);
  uStack_bc = *param_1;
  cStack_95 = param_1[1];
  cStack_bb = param_1[2];
  abStack_ba[0] = param_1[3];
  if (*pcRam200ec1d8 == cStack_bb) {
    cStack_bb = '\x05';
  }
  uVar9 = (uint)(byte)param_1[4];
  bVar1 = param_1[5];
  puVar4 = (undefined1 *)FUN_0c9aa078(abStack_ba,param_1 + 6);
  bVar3 = abStack_ba[0];
  uStack_98 = *puVar4;
  uStack_97 = puVar4[1];
  uStack_96 = puVar4[2];
  bVar2 = puVar4[3];
  if ((cStack_bb == '\x05') && (abStack_ba[0] == 0x82)) {
    uRam2011f3a9 = 1;
    FUN_0c9ab0dc(0x2011f2e8,0x6f,2);
  }
  bStack_94 = bVar2;
  if (0xf < bVar2) {
    bStack_94 = 0x10;
  }
  pbVar7 = &bStack_94;
  pbVar6 = puVar4 + 4;
  if (bVar2 != 0) {
    do {
      pbVar7 = pbVar7 + 1;
      *pbVar7 = *pbVar6;
      pbVar8 = pbVar6 + (-3 - (int)puVar4);
      pbVar6 = pbVar6 + 1;
    } while ((int)pbVar8 < (int)(uint)bStack_94);
  }
  if (cStack_95 == '\x02') {
    if (0xfc < uVar9) {
      uVar9 = 0xfd;
    }
    if (bVar3 == 0x80) {
      bStack_94 = puVar4[4];
    }
    else if (bVar3 < 0x81) {
      if (bVar3 == 0) {
        bStack_94 = puVar4[4];
        if (bStack_94 == 0) {
          bStack_94 = bVar3;
        }
        else {
          if (0x3b < bStack_94) {
            bStack_94 = 0x3c;
          }
          pbVar7 = &bStack_94;
          pbVar6 = puVar4 + 5;
          do {
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar6;
            pbVar8 = pbVar6 + (-4 - (int)puVar4);
            pbVar6 = pbVar6 + 1;
          } while ((int)pbVar8 < (int)(uint)bStack_94);
          uStack_93 = uStack_93 & 0xff;
          if ((int)(uStack_93 << 0x1b) < 0) {
            pbVar7 = (byte *)((int)&uStack_93 + 2);
          }
          else {
            pbVar7 = (byte *)((int)&uStack_93 + 1);
          }
          pbVar6 = pbVar7;
          if ((int)(uStack_93 << 0x1a) < 0) {
            bStack_56 = *pbVar7 >> 4;
            pbVar6 = pbVar7 + 1;
            bStack_55 = *pbVar7 & 0xf;
          }
          pbVar7 = pbVar6;
          if ((int)(uStack_93 << 0x19) < 0) {
            pbVar7 = pbVar6 + 1;
            bStack_57 = *pbVar6 & 1;
          }
          uVar5 = (uint)bStack_94 - ((int)pbVar7 - (int)&uStack_93);
          uStack_54 = (undefined1)uVar5;
          if (0x31 < (uVar5 & 0xff)) {
            uStack_54 = 0x32;
          }
          func_0x0cbbb388(auStack_53);
        }
      }
      else if ((bVar3 == 1) && (bStack_94 = puVar4[4], bStack_94 != 0)) {
        if (0x39 < bStack_94) {
          bStack_94 = 0x3a;
        }
        pbVar7 = &bStack_94;
        pbVar6 = puVar4 + 5;
        do {
          pbVar7 = pbVar7 + 1;
          *pbVar7 = *pbVar6;
          uVar5 = (uint)bStack_94;
          pbVar8 = pbVar6 + (-4 - (int)puVar4);
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar8 < (int)uVar5);
        uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_93 >> 4);
        if (1 < uVar5) {
          uStack_59 = (undefined1)(uVar5 - 1);
          if (0x2f < (uVar5 - 1 & 0xff)) {
            uStack_59 = 0x30;
          }
          func_0x0cbbb388(&uStack_58,(int)&uStack_93 + 1);
        }
      }
    }
    else if ((bVar3 == 0x81) && (bStack_94 = puVar4[4], bStack_94 != 0)) {
      if (0x39 < bStack_94) {
        bStack_94 = 0x3a;
      }
      pbVar7 = &bStack_94;
      pbVar6 = puVar4 + 5;
      do {
        pbVar7 = pbVar7 + 1;
        *pbVar7 = *pbVar6;
        uVar5 = (uint)bStack_94;
        pbVar8 = pbVar6 + (-4 - (int)puVar4);
        pbVar6 = pbVar6 + 1;
      } while ((int)pbVar8 < (int)uVar5);
      uStack_28 = uStack_93;
      if (8 < uVar5) {
        uStack_59 = (undefined1)(uVar5 - 8);
        if (0x2f < (uVar5 - 8 & 0xff)) {
          uStack_59 = 0x30;
        }
        func_0x0cbbb388(&uStack_58,auStack_8b);
      }
    }
  }
  uRam2011f1b0 = uVar9 | (uint)bVar1 << 8 | (uint)bVar1 << 0x10 | (uint)bStack_ac << 0x18;
  cRam2011f1ae = cStack_bb;
  cRam2011f1ad = cStack_95;
  if (pcRam2011f230 != (code *)0x0) {
    (*pcRam2011f230)(0x4004,&uStack_bc);
  }
  return;
}


