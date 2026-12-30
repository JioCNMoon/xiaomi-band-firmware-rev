// uorb_unit_test @ 0xc70f1d4  (thumb)

undefined4 uorb_unit_test(undefined4 *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  byte abStack_24 [16];
  
  switch(*(undefined2 *)(param_2 + 7)) {
  case 1:
    uVar5 = (uint)(char)*param_3;
    uVar3 = (int)uVar5 >> 0x1f;
    break;
  case 2:
    uVar5 = (uint)(short)*param_3;
    uVar3 = (int)uVar5 >> 0x1f;
    break;
  default:
    iVar4 = param_1[4];
    if (iVar4 == 0) {
      iVar4 = 0x2cc20674;
    }
    param_1[4] = iVar4;
    return 0;
  case 4:
    uVar5 = *param_3;
    pcVar8 = (code *)*param_1;
    uVar3 = (int)uVar5 >> 0x1f;
    uVar7 = param_1[3];
    if (-1 < (int)uVar5 && (0x7f < uVar5) <= uVar3) goto code_r0x0c70f2f2;
    goto code_r0x0c70f212;
  case 8:
    uVar5 = *param_3;
    uVar3 = param_3[1];
  }
  pcVar8 = (code *)*param_1;
  uVar7 = param_1[3];
  if (uVar3 == 0 && (0x7f < uVar5) <= uVar3) {
code_r0x0c70f2f2:
    abStack_24[0] = (byte)uVar5;
    if (pcVar8 != (code *)0x0) {
      if ((uVar7 == 0xffffffff) || ((uint)param_1[2] < uVar7 + 1)) goto code_r0x0c70f328;
      iVar4 = (*pcVar8)(param_1,abStack_24,1);
      if (iVar4 == 0) goto code_r0x0c70f344;
      uVar7 = param_1[3];
    }
    uVar1 = 1;
    param_1[3] = uVar7 + 1;
  }
  else {
code_r0x0c70f212:
    abStack_24[0] = (byte)uVar5 | 0x80;
    bVar2 = (byte)((uVar5 << 0x11) >> 0x18);
    abStack_24[1] = bVar2 | 0x80;
    if ((uVar5 >> 0xe == 0 && (uVar3 & 0x3fff) == 0) && uVar3 >> 0xe == 0) {
      iVar4 = 1;
      uVar3 = 2;
    }
    else {
      bVar2 = (byte)(uVar5 >> 0xe);
      abStack_24[2] = bVar2 | 0x80;
      if ((uVar5 >> 0x15 == 0 && (uVar3 & 0x1fffff) == 0) && uVar3 >> 0x15 == 0) {
        iVar4 = 2;
        uVar3 = 3;
      }
      else {
        uVar6 = uVar5 >> 0x1c | uVar3 << 4;
        bVar2 = (byte)(uVar5 >> 0x15);
        abStack_24[3] = bVar2 | 0x80;
        if (uVar6 == 0 && uVar3 >> 0x1c == 0) {
          iVar4 = 3;
          uVar3 = 4;
        }
        else {
          abStack_24[4] = (byte)uVar6 | 0x80;
          bVar2 = (byte)(uVar5 >> 0x1c) | (byte)(uVar3 << 4);
          if (uVar3 >> 3 == 0) {
            iVar4 = 4;
            uVar3 = 5;
          }
          else {
            bVar2 = (byte)(uVar3 >> 3);
            abStack_24[5] = bVar2 | 0x80;
            if (uVar3 >> 10 == 0) {
              iVar4 = 5;
              uVar3 = 6;
            }
            else {
              bVar2 = (byte)(uVar3 >> 10);
              abStack_24[6] = bVar2 | 0x80;
              if (uVar3 >> 0x11 == 0) {
                iVar4 = 6;
                uVar3 = 7;
              }
              else {
                bVar2 = (byte)(uVar3 >> 0x11);
                abStack_24[7] = bVar2 | 0x80;
                if (uVar3 >> 0x18 == 0) {
                  iVar4 = 7;
                  uVar3 = 8;
                }
                else {
                  bVar2 = (byte)(uVar3 >> 0x18);
                  abStack_24[8] = bVar2 | 0x80;
                  if ((int)uVar3 < 0) {
                    iVar4 = 9;
                    uVar3 = 10;
                    bVar2 = 1;
                    abStack_24[9] = 0x81;
                  }
                  else {
                    iVar4 = 8;
                    uVar3 = 9;
                  }
                }
              }
            }
          }
        }
      }
    }
    abStack_24[iVar4] = bVar2;
    if (pcVar8 == (code *)0x0) {
code_r0x0c70f2d8:
      param_1[3] = uVar7 + uVar3;
      return 1;
    }
    if ((CARRY4(uVar7,uVar3)) || ((uint)param_1[2] < uVar7 + uVar3)) {
code_r0x0c70f328:
      iVar4 = param_1[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc20790;
      }
    }
    else {
      iVar4 = (*pcVar8)(param_1,abStack_24,uVar3);
      if (iVar4 != 0) {
        uVar7 = param_1[3];
        goto code_r0x0c70f2d8;
      }
code_r0x0c70f344:
      iVar4 = param_1[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc205e4;
      }
    }
    uVar1 = 0;
    param_1[4] = iVar4;
  }
  return uVar1;
}


