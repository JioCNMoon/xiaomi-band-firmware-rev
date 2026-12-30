// FUN_0c70f1dc @ 0xc70f1dc  (thumb)

undefined4 FUN_0c70f1dc(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_r4;
  uint uVar7;
  code *pcVar8;
  byte abStack_10 [16];
  
  switch(param_4) {
  case 1:
    uVar5 = (uint)(char)*param_3;
    uVar3 = (int)uVar5 >> 0x1f;
    break;
  case 2:
    uVar5 = (uint)(short)*param_3;
    uVar3 = (int)uVar5 >> 0x1f;
    break;
  default:
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 == 0) {
      iVar4 = 0x2cc20674;
    }
    unaff_r4[4] = iVar4;
    return 0;
  case 4:
    uVar5 = *param_3;
    pcVar8 = (code *)*unaff_r4;
    uVar3 = (int)uVar5 >> 0x1f;
    uVar7 = unaff_r4[3];
    if (-1 < (int)uVar5 && (0x7f < uVar5) <= uVar3) goto code_r0x0c70f2f2;
    goto code_r0x0c70f212;
  case 8:
    uVar5 = *param_3;
    uVar3 = param_3[1];
  }
  pcVar8 = (code *)*unaff_r4;
  uVar7 = unaff_r4[3];
  if (uVar3 == 0 && (0x7f < uVar5) <= uVar3) {
code_r0x0c70f2f2:
    abStack_10[0] = (byte)uVar5;
    if (pcVar8 != (code *)0x0) {
      if ((uVar7 == 0xffffffff) || ((uint)unaff_r4[2] < uVar7 + 1)) goto code_r0x0c70f328;
      iVar4 = (*pcVar8)();
      if (iVar4 == 0) goto code_r0x0c70f344;
      uVar7 = unaff_r4[3];
    }
    uVar1 = 1;
    unaff_r4[3] = uVar7 + 1;
  }
  else {
code_r0x0c70f212:
    abStack_10[0] = (byte)uVar5 | 0x80;
    bVar2 = (byte)((uVar5 << 0x11) >> 0x18);
    abStack_10[1] = bVar2 | 0x80;
    if ((uVar5 >> 0xe == 0 && (uVar3 & 0x3fff) == 0) && uVar3 >> 0xe == 0) {
      iVar4 = 1;
      uVar3 = 2;
    }
    else {
      bVar2 = (byte)(uVar5 >> 0xe);
      abStack_10[2] = bVar2 | 0x80;
      if ((uVar5 >> 0x15 == 0 && (uVar3 & 0x1fffff) == 0) && uVar3 >> 0x15 == 0) {
        iVar4 = 2;
        uVar3 = 3;
      }
      else {
        uVar6 = uVar5 >> 0x1c | uVar3 << 4;
        bVar2 = (byte)(uVar5 >> 0x15);
        abStack_10[3] = bVar2 | 0x80;
        if (uVar6 == 0 && uVar3 >> 0x1c == 0) {
          iVar4 = 3;
          uVar3 = 4;
        }
        else {
          abStack_10[4] = (byte)uVar6 | 0x80;
          bVar2 = (byte)(uVar5 >> 0x1c) | (byte)(uVar3 << 4);
          if (uVar3 >> 3 == 0) {
            iVar4 = 4;
            uVar3 = 5;
          }
          else {
            bVar2 = (byte)(uVar3 >> 3);
            abStack_10[5] = bVar2 | 0x80;
            if (uVar3 >> 10 == 0) {
              iVar4 = 5;
              uVar3 = 6;
            }
            else {
              bVar2 = (byte)(uVar3 >> 10);
              abStack_10[6] = bVar2 | 0x80;
              if (uVar3 >> 0x11 == 0) {
                iVar4 = 6;
                uVar3 = 7;
              }
              else {
                bVar2 = (byte)(uVar3 >> 0x11);
                abStack_10[7] = bVar2 | 0x80;
                if (uVar3 >> 0x18 == 0) {
                  iVar4 = 7;
                  uVar3 = 8;
                }
                else {
                  bVar2 = (byte)(uVar3 >> 0x18);
                  abStack_10[8] = bVar2 | 0x80;
                  if ((int)uVar3 < 0) {
                    iVar4 = 9;
                    uVar3 = 10;
                    bVar2 = 1;
                    abStack_10[9] = 0x81;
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
    abStack_10[iVar4] = bVar2;
    if (pcVar8 == (code *)0x0) {
code_r0x0c70f2d8:
      unaff_r4[3] = uVar7 + uVar3;
      return 1;
    }
    if ((CARRY4(uVar7,uVar3)) || ((uint)unaff_r4[2] < uVar7 + uVar3)) {
code_r0x0c70f328:
      iVar4 = unaff_r4[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc20790;
      }
    }
    else {
      iVar4 = (*pcVar8)();
      if (iVar4 != 0) {
        uVar7 = unaff_r4[3];
        goto code_r0x0c70f2d8;
      }
code_r0x0c70f344:
      iVar4 = unaff_r4[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc205e4;
      }
    }
    uVar1 = 0;
    unaff_r4[4] = iVar4;
  }
  return uVar1;
}


