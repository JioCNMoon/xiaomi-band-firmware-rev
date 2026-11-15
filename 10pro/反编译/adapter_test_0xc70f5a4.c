// adapter_test @ 0xc70f5a4  (FUN_0c3a2658)

undefined4 adapter_test(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  byte bVar6;
  byte abStack_24 [16];
  
  pcVar4 = (code *)*param_1;
  uVar5 = param_1[3];
  abStack_24[0] = (byte)param_3;
  if (param_4 == 0 && (0x7f < param_3) <= param_4) {
    if (pcVar4 == (code *)0x0) {
LAB_0c70f6c0:
      param_1[3] = uVar5 + 1;
      return 1;
    }
    if ((uVar5 == 0xffffffff) || ((uint)param_1[2] < uVar5 + 1)) goto LAB_0c70f694;
    iVar2 = (*pcVar4)(param_1,abStack_24,1);
    if (iVar2 != 0) {
      uVar5 = param_1[3];
      goto LAB_0c70f6c0;
    }
LAB_0c70f6d0:
    iVar2 = param_1[4];
    if (iVar2 == 0) {
      iVar2 = 0x2cc205e4;
    }
LAB_0c70f69e:
    uVar1 = 0;
    param_1[4] = iVar2;
  }
  else {
    abStack_24[0] = abStack_24[0] | 0x80;
    bVar6 = (byte)((param_3 << 0x11) >> 0x18);
    abStack_24[1] = bVar6 | 0x80;
    if ((param_3 >> 0xe == 0 && (param_4 & 0x3fff) == 0) && param_4 >> 0xe == 0) {
      uVar3 = 2;
      iVar2 = 1;
    }
    else {
      bVar6 = (byte)(param_3 >> 0xe);
      abStack_24[2] = bVar6 | 0x80;
      if ((param_3 >> 0x15 == 0 && (param_4 & 0x1fffff) == 0) && param_4 >> 0x15 == 0) {
        uVar3 = 3;
        iVar2 = 2;
      }
      else {
        bVar6 = (byte)(param_3 >> 0x15);
        abStack_24[3] = bVar6 | 0x80;
        uVar3 = param_3 >> 0x1c | param_4 << 4;
        if (uVar3 == 0 && param_4 >> 0x1c == 0) {
          uVar3 = 4;
          iVar2 = 3;
        }
        else {
          abStack_24[4] = (byte)uVar3 | 0x80;
          bVar6 = (byte)(param_3 >> 0x1c) | (byte)(param_4 << 4);
          if (param_4 >> 3 == 0) {
            uVar3 = 5;
            iVar2 = 4;
          }
          else {
            bVar6 = (byte)(param_4 >> 3);
            abStack_24[5] = bVar6 | 0x80;
            if (param_4 >> 10 == 0) {
              uVar3 = 6;
              iVar2 = 5;
            }
            else {
              bVar6 = (byte)(param_4 >> 10);
              abStack_24[6] = bVar6 | 0x80;
              if (param_4 >> 0x11 == 0) {
                uVar3 = 7;
                iVar2 = 6;
              }
              else {
                bVar6 = (byte)(param_4 >> 0x11);
                abStack_24[7] = bVar6 | 0x80;
                if (param_4 >> 0x18 == 0) {
                  uVar3 = 8;
                  iVar2 = 7;
                }
                else {
                  bVar6 = (byte)(param_4 >> 0x18);
                  abStack_24[8] = bVar6 | 0x80;
                  if ((int)param_4 < 0) {
                    uVar3 = 10;
                    iVar2 = 9;
                    bVar6 = 1;
                    abStack_24[9] = 0x81;
                  }
                  else {
                    uVar3 = 9;
                    iVar2 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    abStack_24[iVar2] = bVar6;
    if (pcVar4 != (code *)0x0) {
      if ((CARRY4(uVar3,uVar5)) || ((uint)param_1[2] < uVar3 + uVar5)) {
LAB_0c70f694:
        iVar2 = param_1[4];
        if (iVar2 == 0) {
          iVar2 = 0x2cc20790;
        }
        goto LAB_0c70f69e;
      }
      iVar2 = (*pcVar4)(param_1,abStack_24,uVar3);
      if (iVar2 == 0) goto LAB_0c70f6d0;
      uVar5 = param_1[3];
    }
    uVar1 = 1;
    param_1[3] = uVar3 + uVar5;
  }
  return uVar1;
}


