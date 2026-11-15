/* Btn3 @ 0xc15090c */

int Btn3(uint param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *unaff_r5;
  uint uVar5;
  int unaff_r7;
  uint in_r12;
  uint in_lr;
  
  while (uVar4 = param_2 | in_r12 & 0x3f000 | in_lr & 0x3f | (param_1 & 0x3f) << 6,
        (int)uVar4 < 0x110000) {
    param_3 = param_3 + 4;
code_r0x0c150834:
    *unaff_r4 = uVar4;
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if ((param_4 <= param_3) || (unaff_r5 <= unaff_r4)) {
        if (param_3 < param_4) {
          iVar2 = 1;
        }
        else {
          iVar2 = 0;
        }
        goto code_r0x0c150882;
      }
      uVar4 = (uint)*param_3;
      if (-1 < (char)*param_3) {
        param_3 = param_3 + 1;
        goto code_r0x0c150834;
      }
      if (uVar4 < 0xc2) goto code_r0x0c150936;
      if (0xdf < uVar4) break;
      iVar2 = (int)param_4 - (int)param_3;
      if (iVar2 == 1) goto code_r0x0c150882;
      pbVar1 = param_3 + 1;
      if ((*pbVar1 & 0xc0) != 0x80) goto code_r0x0c150936;
      param_3 = param_3 + 2;
      *unaff_r4 = (uVar4 & 0x1f) << 6 | *pbVar1 & 0x3f;
    }
    if (uVar4 < 0xf0) {
      if ((int)param_4 - (int)param_3 < 3) goto code_r0x0c15095a;
      uVar3 = (uint)param_3[1];
      if (uVar4 == 0xe0) {
        if ((uVar3 & 0xe0) != 0xa0) break;
      }
      else {
        if (uVar4 == 0xed) {
          uVar5 = uVar3 & 0xe0;
        }
        else {
          uVar5 = uVar3 & 0xc0;
        }
        if (uVar5 != 0x80) break;
      }
      if ((param_3[2] & 0xc0) != 0x80) break;
      uVar4 = (uVar4 & 0xf) << 0xc | (uVar3 & 0x3f) << 6 | param_3[2] & 0x3f;
      param_3 = param_3 + 3;
      goto code_r0x0c150834;
    }
    if (0xf4 < uVar4) break;
    if ((int)param_4 - (int)param_3 < 4) {
code_r0x0c15095a:
      iVar2 = 1;
      goto code_r0x0c150882;
    }
    uVar3 = (uint)param_3[1];
    param_1 = (uint)param_3[2];
    in_lr = (uint)param_3[3];
    if (uVar4 == 0xf0) {
      if (0x2f < (uVar3 + 0x70 & 0xff)) break;
    }
    else {
      if (uVar4 == 0xf4) {
        uVar5 = uVar3 & 0xf0;
      }
      else {
        uVar5 = uVar3 & 0xc0;
      }
      if (uVar5 != 0x80) break;
    }
    if (((param_1 & 0xc0) != 0x80) || ((in_lr & 0xc0) != 0x80)) break;
    in_r12 = uVar3 << 0xc;
    param_2 = (uVar4 & 7) << 0x12;
  }
code_r0x0c150936:
  iVar2 = 2;
code_r0x0c150882:
  **(undefined4 **)(unaff_r7 + 0x14) = param_3;
  **(uint **)(unaff_r7 + 0x20) = (uint)unaff_r4;
  return iVar2;
}

