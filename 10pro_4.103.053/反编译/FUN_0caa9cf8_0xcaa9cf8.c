// FUN_0caa9cf8 @ 0xcaa9cf8  (thumb)

undefined4 FUN_0caa9cf8(undefined4 *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  byte abStack_24 [16];
  
  switch(*(undefined2 *)(param_2 + 7)) {
  case 1:
    uVar4 = (uint)(char)*param_3;
    uVar2 = (int)uVar4 >> 0x1f;
    break;
  case 2:
    uVar4 = (uint)(short)*param_3;
    uVar2 = (int)uVar4 >> 0x1f;
    break;
  default:
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      iVar3 = 0x2cd0592c;
    }
    param_1[4] = iVar3;
    return 0;
  case 4:
    uVar4 = *param_3;
    uVar2 = (int)uVar4 >> 0x1f;
    break;
  case 8:
    uVar4 = *param_3;
    uVar2 = param_3[1];
  }
  uVar5 = uVar4 * 2 ^ (int)uVar2 >> 0x1f;
  uVar2 = uVar2 * 2 + (uint)CARRY4(uVar4,uVar4) ^ (int)uVar2 >> 0x1f;
  pcVar7 = (code *)*param_1;
  uVar4 = param_1[3];
  abStack_24[0] = (byte)uVar5;
  if (uVar2 == 0 && (0x7f < uVar5) <= uVar2) {
    if (pcVar7 != (code *)0x0) {
      if ((uVar4 == 0xffffffff) || ((uint)param_1[2] < uVar4 + 1)) goto code_r0x0caa9e4c;
      iVar3 = (*pcVar7)(param_1,abStack_24,1);
      if (iVar3 == 0) goto code_r0x0caa9e7c;
      uVar4 = param_1[3];
    }
    uVar1 = 1;
    param_1[3] = uVar4 + 1;
  }
  else {
    abStack_24[0] = abStack_24[0] | 0x80;
    bVar8 = (byte)((uVar5 << 0x11) >> 0x18);
    abStack_24[1] = bVar8 | 0x80;
    if ((uVar5 >> 0xe == 0 && (uVar2 & 0x3fff) == 0) && uVar2 >> 0xe == 0) {
      iVar3 = 1;
      uVar2 = 2;
    }
    else {
      bVar8 = (byte)(uVar5 >> 0xe);
      abStack_24[2] = bVar8 | 0x80;
      if ((uVar5 >> 0x15 == 0 && (uVar2 & 0x1fffff) == 0) && uVar2 >> 0x15 == 0) {
        iVar3 = 2;
        uVar2 = 3;
      }
      else {
        bVar8 = (byte)(uVar5 >> 0x15);
        abStack_24[3] = bVar8 | 0x80;
        uVar6 = uVar5 >> 0x1c | uVar2 << 4;
        if (uVar6 == 0 && uVar2 >> 0x1c == 0) {
          iVar3 = 3;
          uVar2 = 4;
        }
        else {
          abStack_24[4] = (byte)uVar6 | 0x80;
          bVar8 = (byte)(uVar5 >> 0x1c) | (byte)(uVar2 << 4);
          if (uVar2 >> 3 == 0) {
            iVar3 = 4;
            uVar2 = 5;
          }
          else {
            bVar8 = (byte)(uVar2 >> 3);
            abStack_24[5] = bVar8 | 0x80;
            if (uVar2 >> 10 == 0) {
              iVar3 = 5;
              uVar2 = 6;
            }
            else {
              bVar8 = (byte)(uVar2 >> 10);
              abStack_24[6] = bVar8 | 0x80;
              if (uVar2 >> 0x11 == 0) {
                iVar3 = 6;
                uVar2 = 7;
              }
              else {
                bVar8 = (byte)(uVar2 >> 0x11);
                abStack_24[7] = bVar8 | 0x80;
                if (uVar2 >> 0x18 == 0) {
                  iVar3 = 7;
                  uVar2 = 8;
                }
                else {
                  bVar8 = (byte)(uVar2 >> 0x18);
                  abStack_24[8] = bVar8 | 0x80;
                  if ((int)uVar2 < 0) {
                    iVar3 = 9;
                    uVar2 = 10;
                    bVar8 = 1;
                    abStack_24[9] = 0x81;
                  }
                  else {
                    iVar3 = 8;
                    uVar2 = 9;
                  }
                }
              }
            }
          }
        }
      }
    }
    abStack_24[iVar3] = bVar8;
    if (pcVar7 == (code *)0x0) {
code_r0x0caa9e1a:
      param_1[3] = uVar2 + uVar4;
      return 1;
    }
    if ((CARRY4(uVar2,uVar4)) || ((uint)param_1[2] < uVar2 + uVar4)) {
code_r0x0caa9e4c:
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cd05a48;
      }
    }
    else {
      iVar3 = (*pcVar7)(param_1,abStack_24,uVar2);
      if (iVar3 != 0) {
        uVar4 = param_1[3];
        goto code_r0x0caa9e1a;
      }
code_r0x0caa9e7c:
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cd0589c;
      }
    }
    uVar1 = 0;
    param_1[4] = iVar3;
  }
  return uVar1;
}


