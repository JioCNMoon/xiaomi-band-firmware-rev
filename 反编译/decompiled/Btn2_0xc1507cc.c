/* Btn2 @ 0xc1507cc */

int Btn2(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 *param_5,
        uint *param_6,uint *param_7,undefined4 *param_8)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte unaff_r4;
  uint *puVar6;
  uint uVar7;
  
  bVar2 = func_0x0bc9e70c();
  param_3[2] = bVar2;
  param_3[2] = unaff_r4;
  param_4[2] = 0xf;
  param_4[2] = unaff_r4;
  if ((param_3 < param_4) && (puVar6 = param_6, param_6 < param_7)) {
    do {
      uVar5 = (uint)*param_3;
      if ((char)*param_3 < '\0') {
        if (0xc1 < uVar5) {
          if (uVar5 < 0xe0) {
            iVar3 = (int)param_4 - (int)param_3;
            if (iVar3 == 1) goto code_r0x0c150882;
            pbVar1 = param_3 + 1;
            if ((*pbVar1 & 0xc0) == 0x80) {
              param_3 = param_3 + 2;
              param_6 = puVar6 + 1;
              *puVar6 = (uVar5 & 0x1f) << 6 | *pbVar1 & 0x3f;
              if (param_3 < param_4) goto code_r0x0c15083c;
              break;
            }
          }
          else if (uVar5 < 0xf0) {
            if ((int)param_4 - (int)param_3 < 3) {
code_r0x0c15095a:
              iVar3 = 1;
              goto code_r0x0c150882;
            }
            uVar4 = (uint)param_3[1];
            if (uVar5 == 0xe0) {
              if ((uVar4 & 0xe0) == 0xa0) goto code_r0x0c1508ac;
            }
            else {
              if (uVar5 == 0xed) {
                uVar7 = uVar4 & 0xe0;
              }
              else {
                uVar7 = uVar4 & 0xc0;
              }
              if (uVar7 == 0x80) {
code_r0x0c1508ac:
                if ((param_3[2] & 0xc0) == 0x80) {
                  uVar5 = (uVar5 & 0xf) << 0xc | (uVar4 & 0x3f) << 6 | param_3[2] & 0x3f;
                  param_3 = param_3 + 3;
                  goto code_r0x0c150834;
                }
              }
            }
          }
          else {
            if (0xf4 < uVar5) goto code_r0x0c150936;
            if ((int)param_4 - (int)param_3 < 4) goto code_r0x0c15095a;
            uVar4 = (uint)param_3[1];
            if (uVar5 == 0xf0) {
              if ((uVar4 + 0x70 & 0xff) < 0x30) goto code_r0x0c1508f2;
            }
            else {
              if (uVar5 == 0xf4) {
                uVar7 = uVar4 & 0xf0;
              }
              else {
                uVar7 = uVar4 & 0xc0;
              }
              if (uVar7 == 0x80) {
code_r0x0c1508f2:
                if ((((param_3[2] & 0xc0) == 0x80) && ((param_3[3] & 0xc0) == 0x80)) &&
                   (uVar5 = (uVar5 & 7) << 0x12 | (uVar4 & 0x3f) << 0xc | param_3[3] & 0x3f |
                            (param_3[2] & 0x3f) << 6, uVar5 < 0x110000)) {
                  param_3 = param_3 + 4;
                  goto code_r0x0c150834;
                }
              }
            }
          }
        }
code_r0x0c150936:
        iVar3 = 2;
        goto code_r0x0c150882;
      }
      param_3 = param_3 + 1;
code_r0x0c150834:
      param_6 = puVar6 + 1;
      *puVar6 = uVar5;
      if (param_4 <= param_3) break;
code_r0x0c15083c:
      param_6 = puVar6 + 1;
      puVar6 = param_6;
    } while (param_6 < param_7);
  }
  puVar6 = param_6;
  if (param_3 < param_4) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
code_r0x0c150882:
  *param_5 = param_3;
  *param_8 = puVar6;
  return iVar3;
}

