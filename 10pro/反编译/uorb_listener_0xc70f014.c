// uorb_listener @ 0xc70f014  (thumb)

undefined4 uorb_listener(undefined4 *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  byte abStack_24 [16];
  
  switch(*(undefined2 *)(param_2 + 7)) {
  case 1:
    abStack_24[0] = (byte)*param_3;
    pcVar8 = (code *)*param_1;
    uVar7 = param_1[3];
    if ((char)*param_3 < '\0') {
      uVar1 = 1;
      uVar6 = 2;
      abStack_24[1] = 0x81;
      uVar3 = uVar1;
      goto code_r0x0c70f0f8;
    }
    goto code_r0x0c70f142;
  case 2:
    uVar3 = (uint)(ushort)*param_3;
    uVar6 = 0;
    abStack_24[0] = (byte)(ushort)*param_3;
    break;
  default:
    iVar5 = param_1[4];
    if (iVar5 == 0) {
      iVar5 = 0x2cc20674;
    }
    param_1[4] = iVar5;
    return 0;
  case 4:
    uVar3 = *param_3;
    uVar6 = 0;
    abStack_24[0] = (byte)uVar3;
    break;
  case 8:
    uVar3 = *param_3;
    uVar6 = param_3[1];
    abStack_24[0] = (byte)uVar3;
  }
  pcVar8 = (code *)*param_1;
  uVar7 = param_1[3];
  if (uVar6 == 0 && (0x7f < uVar3) <= uVar6) {
code_r0x0c70f142:
    if (pcVar8 != (code *)0x0) {
      if ((uVar7 == 0xffffffff) || ((uint)param_1[2] < uVar7 + 1)) {
code_r0x0c70f168:
        iVar5 = param_1[4];
        if (iVar5 == 0) {
          iVar5 = 0x2cc20790;
        }
        goto code_r0x0c70f172;
      }
      iVar5 = (*pcVar8)(param_1,abStack_24,1);
      if (iVar5 == 0) goto code_r0x0c70f190;
      uVar7 = param_1[3];
    }
    uVar2 = 1;
    param_1[3] = uVar7 + 1;
  }
  else {
    abStack_24[0] = (byte)uVar3 | 0x80;
    uVar1 = (uVar3 << 0x11) >> 0x18;
    uVar4 = uVar3 >> 0xe;
    abStack_24[1] = (byte)((uVar3 << 0x11) >> 0x18) | 0x80;
    if ((uVar4 == 0 && (uVar6 & 0x3fff) == 0) && uVar6 >> 0xe == 0) {
      uVar6 = 2;
      uVar3 = 1;
    }
    else {
      uVar9 = uVar3 >> 0x15;
      abStack_24[2] = (byte)uVar4 | 0x80;
      uVar1 = uVar4 & 0xff;
      if ((uVar9 == 0 && (uVar6 & 0x1fffff) == 0) && uVar6 >> 0x15 == 0) {
        uVar6 = 3;
        uVar3 = 2;
      }
      else {
        abStack_24[3] = (byte)uVar9 | 0x80;
        uVar4 = uVar3 >> 0x1c | uVar6 << 4;
        uVar1 = uVar9 & 0xff;
        if (uVar4 == 0 && uVar6 >> 0x1c == 0) {
          uVar6 = 4;
          uVar3 = 3;
        }
        else {
          abStack_24[4] = (byte)uVar4 | 0x80;
          uVar4 = uVar6 >> 3;
          uVar1 = uVar3 >> 0x1c | uVar6 << 4 & 0xff;
          if (uVar4 == 0) {
            uVar6 = 5;
            uVar3 = 4;
          }
          else {
            abStack_24[5] = (byte)uVar4 | 0x80;
            uVar1 = uVar4 & 0xff;
            uVar3 = uVar6 >> 10;
            if (uVar3 == 0) {
              uVar6 = 6;
              uVar3 = 5;
            }
            else {
              abStack_24[6] = (byte)uVar3 | 0x80;
              uVar1 = uVar3 & 0xff;
              uVar3 = uVar6 >> 0x11;
              if (uVar3 == 0) {
                uVar6 = 7;
                uVar3 = 6;
              }
              else {
                abStack_24[7] = (byte)uVar3 | 0x80;
                uVar1 = uVar3 & 0xff;
                if (uVar6 >> 0x18 == 0) {
                  uVar6 = 8;
                  uVar3 = 7;
                }
                else {
                  abStack_24[8] = (byte)(uVar6 >> 0x18) | 0x80;
                  uVar1 = uVar6 >> 0x18;
                  if ((int)uVar6 < 0) {
                    uVar6 = 10;
                    uVar1 = 1;
                    abStack_24[9] = 0x81;
                    uVar3 = 9;
                  }
                  else {
                    uVar6 = 9;
                    uVar3 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
code_r0x0c70f0f8:
    abStack_24[uVar3] = (byte)uVar1;
    if (pcVar8 == (code *)0x0) {
code_r0x0c70f11a:
      param_1[3] = uVar6 + uVar7;
      return 1;
    }
    if ((CARRY4(uVar6,uVar7)) || ((uint)param_1[2] < uVar6 + uVar7)) goto code_r0x0c70f168;
    iVar5 = (*pcVar8)(param_1,abStack_24,uVar6);
    if (iVar5 != 0) {
      uVar7 = param_1[3];
      goto code_r0x0c70f11a;
    }
code_r0x0c70f190:
    iVar5 = param_1[4];
    if (iVar5 == 0) {
      iVar5 = 0x2cc205e4;
    }
code_r0x0c70f172:
    uVar2 = 0;
    param_1[4] = iVar5;
  }
  return uVar2;
}


