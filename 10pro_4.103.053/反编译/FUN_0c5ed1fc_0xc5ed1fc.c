// FUN_0c5ed1fc @ 0xc5ed1fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5ed1fc(uint *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  bool bVar15;
  byte *pbStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  pcVar2 = (char *)((uint)(byte)*param_3 << 0x1f);
  if ((int)pcVar2 < 0) {
    uVar6 = param_3[1];
    uVar4 = param_3[2];
    if (uVar6 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar6 << 1));
      pcVar2 = (char *)((int)&uStack_34 + 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c5ed534;
      uVar8 = uVar6 + 0x10 & 0xfffffff0;
      pcVar2 = (char *)FUN_0c9c1e5c(uVar8);
      uStack_34 = uVar8 | 1;
      uStack_30 = uVar6;
      pcStack_2c = pcVar2;
    }
    func_0x0c595c58(pcVar2,uVar4,uVar6 + 1);
  }
  else {
    uStack_34 = *param_3;
    uStack_30 = param_3[1];
    pcStack_2c = (char *)param_3[2];
  }
  pcVar2 = (char *)FUN_0c562174(param_1);
  uVar6 = uStack_34 & 1;
  if ((uStack_34 & 1) == 0) {
    uVar4 = uStack_34 >> 1 & 0x7f;
    if (uVar4 != 0) {
      if (uVar4 != 1) {
        pcVar10 = (char *)((int)&uStack_34 + 1);
        cVar3 = uStack_34._1_1_;
        goto LAB_0c5ed2c6;
      }
      if (uStack_34._1_1_ != '/') {
        pcVar10 = (char *)((int)&uStack_34 + 1);
        goto LAB_0c5ed240;
      }
    }
    if (param_2 != 0) {
      return;
    }
LAB_0c5ed298:
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      pbVar12 = (byte *)param_1[2];
      uVar4 = param_1[1] - 1;
      param_1[1] = uVar4;
    }
    else {
      uVar4 = (byte)((byte)*param_1 >> 1) - 1;
      pbVar12 = (byte *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar4 * '\x02';
    }
    pbVar12[uVar4] = 0;
  }
  else {
    if (uStack_30 == 0) {
joined_r0x0c5ed482:
      if (param_2 != 0) goto LAB_0c5ed334;
      goto LAB_0c5ed298;
    }
    pcVar2 = pcStack_2c;
    uVar4 = uStack_30;
    pcVar10 = pcStack_2c;
    cVar3 = *pcStack_2c;
    if (uStack_30 == 1) {
      if (*pcStack_2c == '/') goto joined_r0x0c5ed482;
LAB_0c5ed240:
      uVar6 = (uint)(byte)*param_1;
      if ((int)(uVar6 << 0x1f) < 0) {
LAB_0c5ed246:
        uVar6 = param_1[1];
        goto LAB_0c5ed248;
      }
LAB_0c5ed2e8:
      uVar6 = uVar6 >> 1;
LAB_0c5ed2ea:
      if (10 - uVar6 < uVar4) {
        uVar8 = uVar4 + uVar6;
        if (0xffffffe3 < uVar8 - 10 && uVar8 != 0xffffffee) goto LAB_0c5ed534;
        uVar5 = uVar8;
        if (uVar8 < 0x14) {
          uVar5 = 0x14;
        }
        uVar7 = 10;
        uVar11 = 0xb;
        pbStack_44 = (byte *)((int)param_1 + 1);
LAB_0c5ed436:
        uVar5 = uVar5 + 0x10 & 0xfffffff0;
        uStack_40 = uVar5 >> 1;
        uVar14 = uVar8;
LAB_0c5ed440:
        uStack_3c = FUN_0c9c1e5c(uVar5);
        uVar8 = uVar4;
        if (uVar6 != 0) {
LAB_0c5ed466:
          func_0x0c595c58(uStack_3c,pbStack_44,uVar6);
          uVar8 = uVar4;
        }
        func_0x0c595e30(uStack_3c + uVar6,pcVar10,uVar8);
        if (uVar7 != 10) goto LAB_0c5ed3f6;
        goto LAB_0c5ed3fe;
      }
      pbVar12 = (byte *)((int)param_1 + 1);
      uVar8 = uVar4;
LAB_0c5ed25e:
      func_0x0c595c58(pbVar12 + uVar6,pcVar10,uVar8);
      uVar6 = uVar6 + uVar8;
      bVar15 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
      if (bVar15) {
        *(char *)param_1 = (char)uVar6 * '\x02';
      }
      if (!bVar15) {
        param_1[1] = uVar6;
      }
      pbVar12[uVar6] = 0;
    }
    else {
LAB_0c5ed2c6:
      if (cVar3 != '/') goto LAB_0c5ed240;
      if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
        uVar6 = (uint)(byte)((byte)*param_1 >> 1);
        if (uVar6 != 0) {
          uVar6 = uVar6 - 1;
          pbVar12 = (byte *)((int)param_1 + 1);
          *(char *)param_1 = (char)uVar6 * '\x02';
          goto LAB_0c5ed2de;
        }
        goto LAB_0c5ed2ea;
      }
      uVar6 = param_1[1];
      if (uVar6 != 0) {
        uVar6 = uVar6 - 1;
        pbVar12 = (byte *)param_1[2];
        param_1[1] = uVar6;
LAB_0c5ed2de:
        pbVar12[uVar6] = 0;
        uVar6 = (uint)(byte)*param_1;
        if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c5ed2e8;
        goto LAB_0c5ed246;
      }
LAB_0c5ed248:
      uVar11 = *param_1 & 0xfffffffe;
      uVar7 = uVar11 - 1;
      if (uVar4 <= uVar7 - uVar6) {
        pbVar12 = (byte *)param_1[2];
        uVar8 = uVar4;
        goto LAB_0c5ed25e;
      }
      uVar8 = uVar4 + uVar6;
      if (-uVar7 - 0x12 < uVar8 - uVar7) goto LAB_0c5ed534;
      pbStack_44 = (byte *)param_1[2];
      uVar14 = uVar8;
      if (uVar7 < 0x7fffffe7) {
        uVar5 = uVar7 * 2;
        if (uVar7 * 2 < uVar8) {
          uVar5 = uVar8;
        }
        if (10 < uVar5) goto LAB_0c5ed436;
        uVar5 = 0xb;
        uStack_40 = 5;
        goto LAB_0c5ed440;
      }
      uStack_3c = FUN_0c9c1e5c(0xffffffef);
      if (uVar6 != 0) {
        uStack_40 = 0x7ffffff7;
        goto LAB_0c5ed466;
      }
      func_0x0c595e30(uStack_3c,pcVar10,uVar8);
      uStack_40 = 0x7ffffff7;
LAB_0c5ed3f6:
      FUN_0c9c1eac(pbStack_44,uVar11);
LAB_0c5ed3fe:
      *param_1 = uStack_40 << 1 | 1;
      param_1[1] = uVar14;
      param_1[2] = uStack_3c;
      *(undefined1 *)(uStack_3c + uVar14) = 0;
    }
    if (pcVar10[uVar8 - 1] == '/') {
    }
    else {
      pcVar2 = (char *)((uint)(byte)*param_1 << 0x1f);
      if ((int)pcVar2 < 0) {
        uVar4 = param_1[1];
        uVar8 = *param_1 & 0xfffffffe;
        uVar6 = uVar8 - 1;
        if (uVar6 == uVar4) {
          if (uVar6 == 0xffffffef) {
LAB_0c5ed534:
            FUN_0ca47fd4(pcVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          pbVar13 = (byte *)param_1[2];
          if (uVar6 < 0x7fffffe7) {
            if (uVar8 < uVar6 * 2) {
              uVar8 = uVar6 * 2;
            }
            if (uVar8 < 0xb) {
              uVar8 = 5;
              uVar5 = 0xb;
            }
            else {
              uVar5 = uVar8 + 0x10 & 0xfffffff0;
              uVar8 = uVar5 >> 1;
            }
            pbVar12 = (byte *)FUN_0c9c1e5c(uVar5);
            if (uVar4 != 0) goto LAB_0c5ed49a;
            uVar5 = 1;
            pbVar9 = pbVar12;
          }
          else {
            pbVar12 = (byte *)FUN_0c9c1e5c(0xffffffef);
            uVar8 = 0x7ffffff7;
LAB_0c5ed49a:
            pbVar12 = (byte *)func_0x0c595c58(pbVar12,pbVar13,uVar4);
            uVar5 = uVar4 + 1;
            pbVar9 = pbVar12 + uVar4;
          }
          if (uVar6 != 10) {
            FUN_0c9c1eac(pbVar13,uVar6 + 1);
          }
          param_1[2] = (uint)pbVar12;
          *param_1 = uVar8 << 1 | 1;
        }
        else {
          uVar5 = uVar4 + 1;
          pbVar9 = (byte *)(param_1[2] + uVar4);
        }
        param_1[1] = uVar5;
      }
      else {
        bVar1 = (byte)*param_1 >> 1;
        if (bVar1 == 10) {
          pbVar12 = (byte *)FUN_0c9c1e5c(0x20);
          uVar8 = 0x10;
          pbVar13 = (byte *)((int)param_1 + 1);
          uVar6 = 10;
          uVar4 = 10;
          goto LAB_0c5ed49a;
        }
        pbVar9 = (byte *)((int)param_1 + bVar1 + 1);
        *(byte *)param_1 = (bVar1 + 1) * '\x02';
      }
      pbVar9[0] = 0x2f;
      pbVar9[1] = 0;
    }
    uVar6 = (byte)uStack_34 & 1;
    if (param_2 == 0) goto LAB_0c5ed298;
  }
  if (uVar6 == 0) {
    return;
  }
LAB_0c5ed334:
  FUN_0c9c1e9c(pcStack_2c,uStack_34 & 0xfffffffe);
  return;
}


