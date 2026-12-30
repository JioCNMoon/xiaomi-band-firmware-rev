// FUN_0c25bd1c @ 0xc25bd1c  (thumb)

int FUN_0c25bd1c(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puStack_44;
  uint uStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  
  puStack_44 = param_2;
  if (param_3 != 1) {
    if (param_1 == 0) {
      puVar3 = param_2;
      do {
        do {
          iVar1 = khDF(0,&uStack_3c,4);
          if (iVar1 == 4) {
            if (cRam201033ec == '\0') {
              iVar1 = FUN_0c110a98(0x2cb24088,1);
              if (-1 < iVar1) {
                iVar2 = FUN_0c11129c(iVar1,0x201033e8,4);
                if (iVar2 == 4) {
                  cRam201033ec = '\x01';
                }
                FUN_0c0f9e48(iVar1);
              }
              if (cRam201033ec == '\0') {
                wxpay_bind_success(aiStack_38);
                cRam201033ec = '\x01';
                uRam201033e8 = (aiStack_38[0] + iStack_30 + uRam201033e8) * -0x7f82434b + 0xa70427df
                ;
              }
            }
            uRam201033e8 = uRam201033e8 * 0x41c64e6d + 0x3039;
            uStack_3c = uRam201033e8 >> 0x10 | uRam201033e8 * 0x10000;
          }
          else if (iVar1 != 0) {
            return iVar1;
          }
        } while (0xfffffffb < uStack_3c);
        puStack_44 = puVar3 + 1;
        *puVar3 = *(undefined1 *)(uStack_3c % 0x3e + 0x2ccf6544);
        puVar3 = puStack_44;
      } while (puStack_44 != param_2 + param_3 + -1);
    }
    else {
      puVar3 = param_2;
      do {
        do {
          iVar1 = khDF(param_1,&uStack_3c,4);
          if (iVar1 == 4) {
            if (cRam201033ec == '\0') {
              iVar1 = FUN_0c110a98(0x2cb24088,1);
              if (-1 < iVar1) {
                iVar2 = FUN_0c11129c(iVar1,0x201033e8);
                if (iVar2 == 4) {
                  cRam201033ec = '\x01';
                }
                FUN_0c0f9e48(iVar1);
              }
              if (cRam201033ec == '\0') {
                wxpay_bind_success(aiStack_38);
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb446b8);
                }
                cRam201033ec = '\x01';
                uRam201033e8 = (aiStack_38[0] + iStack_30 + uRam201033e8) * -0x7f82434b + 0xa70427df
                ;
              }
            }
            uRam201033e8 = uRam201033e8 * 0x41c64e6d + 0x3039;
            uStack_3c = uRam201033e8 >> 0x10 | uRam201033e8 * 0x10000;
          }
          else if (iVar1 != 0) {
            return iVar1;
          }
        } while (0xfffffffb < uStack_3c);
        puStack_44 = puVar3 + 1;
        *puVar3 = *(undefined1 *)(uStack_3c % 0x3e + 0x2ccf6544);
        puVar3 = puStack_44;
      } while (puStack_44 != param_2 + param_3 + -1);
    }
  }
  *puStack_44 = 0;
  return 0;
}


