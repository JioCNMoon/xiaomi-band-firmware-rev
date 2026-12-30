// FUN_0c1fadb8 @ 0xc1fadb8  (thumb)

undefined8 FUN_0c1fadb8(byte *param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  int iVar8;
  int unaff_r11;
  uint *puVar9;
  int iVar10;
  undefined8 uVar11;
  
  do {
    pbVar6 = param_4 + 2;
    param_2 = param_2 | (param_4[1] & 0x7f) << 7;
    if ((int)((uint)param_4[1] << 0x18) < 0) {
      if (param_1 <= pbVar6) goto LAB_0c1fad88;
      pbVar6 = param_4 + 3;
      param_2 = param_2 | (param_4[2] & 0x7f) << 0xe;
      if ((int)((uint)param_4[2] << 0x18) < 0) {
        if (param_1 <= pbVar6) goto LAB_0c1fad88;
        pbVar6 = param_4 + 4;
        param_2 = param_2 | (param_4[3] & 0x7f) << 0x15;
        if ((int)((uint)param_4[3] << 0x18) < 0) {
          if ((param_1 <= pbVar6) || ((char)param_4[4] < '\0')) goto LAB_0c1fad88;
          param_2 = param_2 | (uint)param_4[4] << 0x1c;
          iVar2 = 5;
          pbVar6 = param_4 + 5;
        }
        else {
          iVar2 = 4;
        }
      }
      else {
        iVar2 = 3;
      }
    }
    else {
      iVar2 = 2;
    }
    while( true ) {
      *unaff_r10 = param_2;
      if ((int)pbVar6 - (int)param_4 < 0) goto LAB_0c1fa364;
      unaff_r4[2] = unaff_r4[2] + iVar2;
      iVar2 = peripheral();
      if (iVar2 != 0) goto LAB_0c1fa372;
      while( true ) {
        iVar2 = peripheral();
        if (iVar2 != 0) goto LAB_0c1fa372;
        unaff_r11 = unaff_r11 + 1;
        if (*(int *)(unaff_r9 + 0x20) <= unaff_r11) {
          iVar2 = FUN_0c1ca070();
          if (iVar2 != 0) goto LAB_0c1fa372;
          if (*(int *)(unaff_r9 + 0x2c) == 0) goto LAB_0c1faf00;
          *(int *)(unaff_r9 + 0x30) = *(int *)(unaff_r9 + 0x2c);
          iVar2 = FUN_0c1d4020();
          *(int *)(unaff_r9 + 0x28) = iVar2;
          if (iVar2 == 0) goto LAB_0c1fa372;
          if (*(int *)(unaff_r9 + 0x2c) < 1) goto LAB_0c1faf00;
          pbVar6 = (byte *)unaff_r4[2];
          iVar8 = 0;
          goto LAB_0c1fae8a;
        }
        pcVar4 = (char *)unaff_r4[2];
        unaff_r10 = (uint *)(*(int *)(unaff_r9 + 0x1c) + unaff_r11 * 0x14);
        if (unaff_r4[3] - (int)pcVar4 < 1) goto LAB_0c1fa364;
        unaff_r4[2] = pcVar4 + 1;
        cVar1 = *pcVar4;
        *(char *)(unaff_r10 + 2) = cVar1;
        if (cVar1 != '\0') break;
        pbVar7 = (byte *)unaff_r4[2];
        pbVar6 = (byte *)unaff_r4[3];
        if (pbVar6 <= pbVar7) goto LAB_0c1fad88;
        pbVar5 = pbVar7 + 1;
        uVar3 = *pbVar7 & 0x7f;
        if ((int)((uint)*pbVar7 << 0x18) < 0) {
          if (pbVar6 <= pbVar5) goto LAB_0c1fad88;
          pbVar5 = pbVar7 + 2;
          uVar3 = uVar3 | (pbVar7[1] & 0x7f) << 7;
          if ((int)((uint)pbVar7[1] << 0x18) < 0) {
            if (pbVar6 <= pbVar5) goto LAB_0c1fad88;
            pbVar5 = pbVar7 + 3;
            uVar3 = uVar3 | (pbVar7[2] & 0x7f) << 0xe;
            if ((int)((uint)pbVar7[2] << 0x18) < 0) {
              if (pbVar6 <= pbVar5) goto LAB_0c1fad88;
              pbVar5 = pbVar7 + 4;
              uVar3 = uVar3 | (pbVar7[3] & 0x7f) << 0x15;
              if ((int)((uint)pbVar7[3] << 0x18) < 0) {
                if ((pbVar6 <= pbVar5) || ((char)pbVar7[4] < '\0')) goto LAB_0c1fad88;
                uVar3 = uVar3 | (uint)pbVar7[4] << 0x1c;
                iVar2 = 5;
                pbVar5 = pbVar7 + 5;
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 2;
          }
        }
        else {
          iVar2 = 1;
        }
        *unaff_r10 = uVar3;
        if ((int)pbVar5 - (int)pbVar7 < 0) goto LAB_0c1fa364;
        unaff_r4[2] = unaff_r4[2] + iVar2;
      }
      param_4 = (byte *)unaff_r4[2];
      param_1 = (byte *)unaff_r4[3];
      if (param_1 <= param_4) goto LAB_0c1fad88;
      pbVar6 = param_4 + 1;
      param_2 = *param_4 & 0x7f;
      if ((int)((uint)*param_4 << 0x18) < 0) break;
      iVar2 = 1;
    }
    if (param_1 <= pbVar6) goto LAB_0c1fad88;
  } while( true );
LAB_0c1fae8a:
  puVar9 = (uint *)(iVar2 + iVar8 * 4);
  pbVar7 = (byte *)unaff_r4[3];
  if (pbVar7 <= pbVar6) goto LAB_0c1faef6;
  pbVar5 = pbVar6 + 1;
  uVar3 = *pbVar6 & 0x7f;
  if ((int)((uint)*pbVar6 << 0x18) < 0) {
    if (pbVar7 <= pbVar5) goto LAB_0c1faef6;
    pbVar5 = pbVar6 + 2;
    uVar3 = uVar3 | (pbVar6[1] & 0x7f) << 7;
    if ((int)((uint)pbVar6[1] << 0x18) < 0) {
      if (pbVar7 <= pbVar5) goto LAB_0c1faef6;
      pbVar5 = pbVar6 + 3;
      uVar3 = uVar3 | (pbVar6[2] & 0x7f) << 0xe;
      if ((int)((uint)pbVar6[2] << 0x18) < 0) {
        if (pbVar7 <= pbVar5) goto LAB_0c1faef6;
        pbVar5 = pbVar6 + 4;
        uVar3 = uVar3 | (pbVar6[3] & 0x7f) << 0x15;
        if ((int)((uint)pbVar6[3] << 0x18) < 0) {
          if ((pbVar7 <= pbVar5) || ((char)pbVar6[4] < '\0')) goto LAB_0c1faef6;
          uVar3 = uVar3 | (uint)pbVar6[4] << 0x1c;
          iVar2 = 5;
          pbVar5 = pbVar6 + 5;
        }
        else {
          iVar2 = 4;
        }
      }
      else {
        iVar2 = 3;
      }
    }
    else {
      iVar2 = 2;
    }
  }
  else {
    iVar2 = 1;
  }
  *puVar9 = uVar3;
  if ((int)pbVar5 - (int)pbVar6 < 0) goto LAB_0c1fa364;
  iVar8 = iVar8 + 1;
  pbVar6 = (byte *)(unaff_r4[2] + iVar2);
  unaff_r4[2] = pbVar6;
  if (*(int *)(unaff_r9 + 0x2c) <= iVar8) goto LAB_0c1faf00;
  iVar2 = *(int *)(unaff_r9 + 0x28);
  goto LAB_0c1fae8a;
LAB_0c1faef6:
  *puVar9 = 0;
  goto LAB_0c1fa364;
LAB_0c1faf00:
  iVar2 = FUN_0c1ca070();
  if (iVar2 == 0) {
    if (*(int *)(unaff_r9 + 0x38) != 0) {
      *(int *)(unaff_r9 + 0x3c) = *(int *)(unaff_r9 + 0x38);
      iVar2 = FUN_0c1d4020();
      *(int *)(unaff_r9 + 0x34) = iVar2;
      if (iVar2 == 0) goto LAB_0c1fa372;
      if (0 < *(int *)(unaff_r9 + 0x38)) {
        pbVar6 = (byte *)unaff_r4[2];
        *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
        iVar2 = 0;
        do {
          pbVar7 = (byte *)unaff_r4[3];
          iVar10 = *(int *)(unaff_r9 + 0x34);
          *(int *)(unaff_r7 + 0x10) = iVar2 * 0xc;
          iVar8 = iVar10 + iVar2 * 0xc;
          if (pbVar7 <= pbVar6) {
LAB_0c1fafbc:
            *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x10)) = 0;
            goto LAB_0c1fa364;
          }
          pbVar5 = pbVar6 + 1;
          uVar3 = *pbVar6 & 0x7f;
          if ((*pbVar6 & 0x80) != 0) {
            if (pbVar7 <= pbVar5) goto LAB_0c1fafbc;
            pbVar5 = pbVar6 + 2;
            uVar3 = uVar3 | (pbVar6[1] & 0x7f) << 7;
            if ((pbVar6[1] & 0x80) != 0) {
              if (pbVar7 <= pbVar5) goto LAB_0c1fafbc;
              pbVar5 = pbVar6 + 3;
              uVar3 = uVar3 | (pbVar6[2] & 0x7f) << 0xe;
              if ((pbVar6[2] & 0x80) != 0) {
                if (pbVar7 <= pbVar5) goto LAB_0c1fafbc;
                pbVar5 = pbVar6 + 4;
                uVar3 = uVar3 | (pbVar6[3] & 0x7f) << 0x15;
                if ((pbVar6[3] & 0x80) != 0) {
                  if ((pbVar7 <= pbVar5) || ((char)pbVar6[4] < '\0')) goto LAB_0c1fafbc;
                  uVar3 = uVar3 | (uint)pbVar6[4] << 0x1c;
                  pbVar5 = pbVar6 + 5;
                }
              }
            }
          }
          *(uint *)(iVar10 + iVar2 * 0xc) = uVar3;
          if ((int)pbVar5 - (int)pbVar6 < 0) goto LAB_0c1fa364;
          unaff_r4[2] = unaff_r4[2] + ((int)pbVar5 - (int)pbVar6);
          iVar10 = peripheral();
          if (iVar10 != 0) goto LAB_0c1fa372;
          pbVar7 = (byte *)unaff_r4[2];
          pbVar6 = (byte *)unaff_r4[3];
          if (pbVar6 <= pbVar7) {
LAB_0c1fb082:
            *(undefined4 *)(iVar8 + 8) = 0;
            goto LAB_0c1fa364;
          }
          pbVar5 = pbVar7 + 1;
          uVar3 = *pbVar7 & 0x7f;
          if ((int)((uint)*pbVar7 << 0x18) < 0) {
            if (pbVar6 <= pbVar5) goto LAB_0c1fb082;
            pbVar5 = pbVar7 + 2;
            uVar3 = uVar3 | (pbVar7[1] & 0x7f) << 7;
            if ((int)((uint)pbVar7[1] << 0x18) < 0) {
              if (pbVar6 <= pbVar5) goto LAB_0c1fb082;
              pbVar5 = pbVar7 + 3;
              uVar3 = uVar3 | (pbVar7[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar7[2] << 0x18) < 0) {
                if (pbVar6 <= pbVar5) goto LAB_0c1fb082;
                pbVar5 = pbVar7 + 4;
                uVar3 = uVar3 | (pbVar7[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar7[3] << 0x18) < 0) {
                  if ((pbVar6 <= pbVar5) || ((char)pbVar7[4] < '\0')) goto LAB_0c1fb082;
                  uVar3 = uVar3 | (uint)pbVar7[4] << 0x1c;
                  pbVar5 = pbVar7 + 5;
                }
              }
            }
          }
          *(uint *)(iVar8 + 8) = uVar3;
          if ((int)pbVar5 - (int)pbVar7 < 0) goto LAB_0c1fa364;
          iVar2 = iVar2 + 1;
          pbVar6 = (byte *)(((int)pbVar5 - (int)pbVar7) + unaff_r4[2]);
          unaff_r4[2] = pbVar6;
        } while (iVar2 < *(int *)(unaff_r9 + 0x38));
        unaff_r6 = *(undefined4 *)(unaff_r7 + 0xc);
      }
    }
    uVar11 = FUN_0c1f9b9c();
    *(undefined8 *)(unaff_r9 + 0x48) = uVar11;
    if ((int)((ulonglong)uVar11 >> 0x20) != 6) goto LAB_0c1f9cf4;
  }
  goto LAB_0c1fa372;
LAB_0c1fad88:
  *unaff_r10 = 0;
LAB_0c1fa364:
  if (unaff_r4[7] == 0) {
    FUN_0c1c9e88(*unaff_r4,0x2cb3af00);
  }
  unaff_r4[7] = 0xffffffff;
LAB_0c1fa372:
  FUN_0c1ba660();
  unaff_r6 = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 6;
LAB_0c1f9cf4:
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
}


