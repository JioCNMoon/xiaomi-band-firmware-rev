// FUN_0c2b8f34 @ 0xc2b8f34  (thumb)

int FUN_0c2b8f34(int param_1,undefined1 *param_2,int param_3)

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
          iVar1 = FUN_0c2c9e48(0,&uStack_3c,4);
          if (iVar1 == 4) {
            if (cRam201015b0 == '\0') {
              iVar1 = FUN_0ca284b8(0x2cbebd44,1);
              if (-1 < iVar1) {
                iVar2 = FUN_0ca28e80(iVar1,0x201015ac,4);
                if (iVar2 == 4) {
                  cRam201015b0 = '\x01';
                }
                FUN_0ca2661c(iVar1);
              }
              if (cRam201015b0 == '\0') {
                FUN_0c2be79c(aiStack_38);
                cRam201015b0 = '\x01';
                uRam201015ac = (aiStack_38[0] + iStack_30 + uRam201015ac) * -0x7f82434b + 0xa70427df
                ;
              }
            }
            uRam201015ac = uRam201015ac * 0x41c64e6d + 0x3039;
            uStack_3c = uRam201015ac >> 0x10 | uRam201015ac * 0x10000;
          }
          else if (iVar1 != 0) {
            return iVar1;
          }
        } while (0xfffffffb < uStack_3c);
        puStack_44 = puVar3 + 1;
        *puVar3 = *(undefined1 *)(uStack_3c % 0x3e + 0x2cd97524);
        puVar3 = puStack_44;
      } while (puStack_44 != param_2 + param_3 + -1);
    }
    else {
      puVar3 = param_2;
      do {
        do {
          iVar1 = FUN_0c2c9e48(param_1,&uStack_3c,4);
          if (iVar1 == 4) {
            if (cRam201015b0 == '\0') {
              iVar1 = FUN_0ca284b8(0x2cbebd44,1);
              if (-1 < iVar1) {
                iVar2 = FUN_0ca28e80(iVar1,0x201015ac);
                if (iVar2 == 4) {
                  cRam201015b0 = '\x01';
                }
                FUN_0ca2661c(iVar1);
              }
              if (cRam201015b0 == '\0') {
                FUN_0c2be79c(aiStack_38);
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_1,0x2cbebd54);
                }
                cRam201015b0 = '\x01';
                uRam201015ac = (aiStack_38[0] + iStack_30 + uRam201015ac) * -0x7f82434b + 0xa70427df
                ;
              }
            }
            uRam201015ac = uRam201015ac * 0x41c64e6d + 0x3039;
            uStack_3c = uRam201015ac >> 0x10 | uRam201015ac * 0x10000;
          }
          else if (iVar1 != 0) {
            return iVar1;
          }
        } while (0xfffffffb < uStack_3c);
        puStack_44 = puVar3 + 1;
        *puVar3 = *(undefined1 *)(uStack_3c % 0x3e + 0x2cd97524);
        puVar3 = puStack_44;
      } while (puStack_44 != param_2 + param_3 + -1);
    }
  }
  *puStack_44 = 0;
  return 0;
}


