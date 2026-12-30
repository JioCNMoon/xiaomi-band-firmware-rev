// FUN_0c3ffaf0 @ 0xc3ffaf0  (thumb)

undefined4
FUN_0c3ffaf0(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,byte param_6,
            char param_7)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  char cVar5;
  undefined2 uVar6;
  undefined2 extraout_r1;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  char cStack_3c;
  byte bStack_36;
  byte bStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  
  uVar14 = (uint)param_6;
  if (param_1 == (uint *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar12 = *param_1;
    uVar8 = param_1[1];
    iVar7 = (uVar8 - param_4) - (uint)(param_3 > uVar12);
    if (param_4 < uVar8 || uVar8 - param_4 < (uint)(param_3 <= uVar12)) {
      *(undefined1 *)(param_1 + 0xd) = 0;
      FUN_0c3fc2e0(param_1,iVar7);
      uVar4 = 1;
    }
    else if ((uVar8 == 0 && uVar12 == 0) || (param_5 == 0)) {
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      param_1[3] = 0;
      param_1[8] = param_3;
      param_1[9] = param_4;
      *(undefined1 *)(param_1 + 0xd) = 0;
      FUN_0c3fc2e0(param_1,iVar7);
      uVar4 = 3;
    }
    else {
      uVar8 = param_5 - param_1[2];
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      if (param_1[2] == 0 && param_1[3] == 0) {
        fVar15 = (float)param_1[0x14];
        uVar6 = 0;
      }
      else {
        fVar15 = (float)FUN_0c3ffa6c(param_1 + 0x11,
                                     (int)(short)((int)(uVar8 * 60000) / (int)(param_3 - uVar12)));
        uVar6 = extraout_r1;
      }
      param_1[3] = 0;
      *(undefined2 *)(param_1 + 4) = uVar6;
      uVar9 = param_1[8];
      uVar13 = param_1[9];
      uVar12 = uVar9 | uVar13;
      param_1[5] = (uint)((float)param_1[5] + (float)(longlong)(int)uVar8 * fVar15);
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      if (uVar12 == 0) {
        cVar5 = '\x02';
      }
      else {
        bVar1 = param_4 < uVar13;
        bVar2 = uVar13 - param_4 < (uint)(param_3 <= uVar9);
        uVar13 = (uVar13 - param_4) - (uint)(param_3 > uVar9);
        if (bVar1 || bVar2) {
          uVar12 = 1;
        }
        cVar5 = (char)uVar12;
        if (!bVar1 && !bVar2) {
          cVar5 = '\0';
        }
      }
      param_1[8] = param_3;
      param_1[9] = param_4;
      if (param_7 == '\0' && cVar5 == '\0') {
        bStack_36 = 0;
        if (uVar14 == 0) {
          nuttx_audio_opus_decode(param_1,uVar8,&bStack_36,uVar13);
          bVar11 = bStack_36;
        }
        else {
          bStack_35 = 0;
          uStack_30 = uRam2c75e0e4;
          uStack_2c = uRam2c75e0e8;
          uStack_28 = uRam2c75e0ea;
          uStack_24 = uRam2c75e0ee;
          uStack_34 = 0x3f800000;
          if (*(char *)((int)param_1 + 0x1b) == '\x01') {
            if ((*(byte *)((int)param_1 + 0x19) < uVar14) ||
               (iVar7 = 0, *(byte *)((int)param_1 + 0x1a) == 0)) {
              cStack_3c = (char)(int)(((float)(longlong)
                                              (int)(uVar14 - *(byte *)((int)param_1 + 0x19)) * 100.0
                                      ) / (float)*(byte *)((int)param_1 + 0x1a));
              iVar7 = (int)cStack_3c;
            }
            puVar10 = &uStack_28;
          }
          else {
            if (uVar14 < (byte)param_1[6]) {
              cStack_3c = (char)(int)(((float)(longlong)(int)uVar14 * 100.0) /
                                     (float)(uint)(byte)param_1[6]);
              iVar7 = (int)cStack_3c;
            }
            else {
              iVar7 = 100;
            }
            puVar10 = &uStack_30;
          }
          FUN_0c440228(param_1,iVar7,puVar10,&bStack_35,&uStack_34);
          bVar3 = bStack_35;
          bStack_36 = bStack_35;
          bVar11 = bVar3;
          if (bStack_35 < 3) {
            uStack_28 = uStack_28 & 0xffffff00;
            nuttx_audio_opus_decode(param_1,uVar8,&uStack_28);
            bStack_36 = (byte)uStack_28;
            bVar11 = (byte)uStack_28;
            if ((byte)uStack_28 < bVar3) {
              bStack_36 = bVar3;
              bVar11 = bVar3;
            }
          }
        }
      }
      else {
        bVar11 = 0;
      }
      *(byte *)(param_1 + 0xd) = bVar11;
      FUN_0c3fc2e0(param_1);
      uVar4 = 0;
    }
  }
  return uVar4;
}


