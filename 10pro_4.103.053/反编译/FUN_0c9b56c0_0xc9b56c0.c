// FUN_0c9b56c0 @ 0xc9b56c0  (thumb)

int FUN_0c9b56c0(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,
                undefined4 *param_5,uint *param_6,uint *param_7,undefined4 *param_8)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  if ((param_3 < param_4) && (puVar5 = param_6, param_6 < param_7)) {
    do {
      uVar4 = (uint)*param_3;
      if ((char)*param_3 < '\0') {
        if (0xc1 < uVar4) {
          if (uVar4 < 0xe0) {
            iVar2 = (int)param_4 - (int)param_3;
            if (iVar2 == 1) goto LAB_0c9b5722;
            pbVar1 = param_3 + 1;
            if ((*pbVar1 & 0xc0) == 0x80) {
              param_3 = param_3 + 2;
              param_6 = puVar5 + 1;
              *puVar5 = (uVar4 & 0x1f) << 6 | *pbVar1 & 0x3f;
              if (param_3 < param_4) goto LAB_0c9b56dc;
              break;
            }
          }
          else if (uVar4 < 0xf0) {
            if ((int)param_4 - (int)param_3 < 3) {
LAB_0c9b57fa:
              iVar2 = 1;
              goto LAB_0c9b5722;
            }
            uVar3 = (uint)param_3[1];
            if (uVar4 == 0xe0) {
              if ((uVar3 & 0xe0) == 0xa0) goto LAB_0c9b574c;
            }
            else {
              if (uVar4 == 0xed) {
                uVar6 = uVar3 & 0xe0;
              }
              else {
                uVar6 = uVar3 & 0xc0;
              }
              if (uVar6 == 0x80) {
LAB_0c9b574c:
                if ((param_3[2] & 0xc0) == 0x80) {
                  uVar4 = (uVar4 & 0xf) << 0xc | (uVar3 & 0x3f) << 6 | param_3[2] & 0x3f;
                  param_3 = param_3 + 3;
                  goto LAB_0c9b56d4;
                }
              }
            }
          }
          else {
            if (0xf4 < uVar4) goto LAB_0c9b57d6;
            if ((int)param_4 - (int)param_3 < 4) goto LAB_0c9b57fa;
            uVar3 = (uint)param_3[1];
            if (uVar4 == 0xf0) {
              if ((uVar3 + 0x70 & 0xff) < 0x30) goto LAB_0c9b5792;
            }
            else {
              if (uVar4 == 0xf4) {
                uVar6 = uVar3 & 0xf0;
              }
              else {
                uVar6 = uVar3 & 0xc0;
              }
              if (uVar6 == 0x80) {
LAB_0c9b5792:
                if ((((param_3[2] & 0xc0) == 0x80) && ((param_3[3] & 0xc0) == 0x80)) &&
                   (uVar4 = (uVar4 & 7) << 0x12 | (uVar3 & 0x3f) << 0xc | param_3[3] & 0x3f |
                            (param_3[2] & 0x3f) << 6, uVar4 < 0x110000)) {
                  param_3 = param_3 + 4;
                  goto LAB_0c9b56d4;
                }
              }
            }
          }
        }
LAB_0c9b57d6:
        iVar2 = 2;
        goto LAB_0c9b5722;
      }
      param_3 = param_3 + 1;
LAB_0c9b56d4:
      param_6 = puVar5 + 1;
      *puVar5 = uVar4;
      if (param_4 <= param_3) break;
LAB_0c9b56dc:
      param_6 = puVar5 + 1;
      puVar5 = param_6;
    } while (param_6 < param_7);
  }
  puVar5 = param_6;
  if (param_3 < param_4) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
LAB_0c9b5722:
  *param_5 = param_3;
  *param_8 = puVar5;
  return iVar2;
}


