// FUN_0c283eac @ 0xc283eac  (thumb)

uint FUN_0c283eac(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_3 * param_2;
  iVar2 = norflash_calib_magic_word_valid_3
                    (*(undefined4 *)(param_4 + 0x30),uVar3 + 1 + *(int *)(param_4 + 0x34));
  *(int *)(param_4 + 0x30) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    func_0x0c595e30(iVar2 + *(int *)(param_4 + 0x34),param_1,uVar3);
    iVar2 = *(int *)(param_4 + 0x34) + uVar3;
    *(int *)(param_4 + 0x34) = iVar2;
    *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x30);
    *(undefined1 *)(*(int *)(param_4 + 0x30) + iVar2) = 0;
    if (((*(int *)(param_4 + 0x58) == 0) && (0xc < uVar3)) &&
       (iVar2 = FUN_0ca4e8ec(param_1,0x2cbe6224,0xd), iVar2 == 0)) {
      pcVar1 = (char *)(param_1 + 0xd);
      for (uVar4 = uVar3 - 0xd; uVar4 != 0; uVar4 = uVar4 - 1) {
        if ((*pcVar1 != ' ') && (*pcVar1 != '\t')) {
          if (4 < uVar4) {
            iVar2 = FUN_0ca4e8ec(pcVar1,0x2cbe6234,5);
            if (iVar2 == 0) {
              return uVar3;
            }
            if (7 < uVar4) {
              iVar2 = FUN_0ca4e8ec(pcVar1,0x2cbe623c,8);
              if (iVar2 == 0) {
                return uVar3;
              }
              if (0xe < uVar4) {
                iVar2 = FUN_0ca4e8ec(pcVar1,0x2cbe6248,0xf);
                if (iVar2 == 0) {
                  return uVar3;
                }
                if (uVar4 != 0xf) {
                  iVar2 = FUN_0ca4e8ec(pcVar1,0x2cbf36fc,0x10);
                  if (iVar2 == 0) {
                    return uVar3;
                  }
                  if (0x15 < uVar4) {
                    iVar2 = FUN_0ca4e8ec(pcVar1,0x2cbe6258,0x16);
                    if (iVar2 == 0) {
                      return uVar3;
                    }
                    if ((0x17 < uVar4) && (iVar2 = FUN_0ca4e8ec(pcVar1,0x2cbe6270,0x18), iVar2 == 0)
                       ) {
                      return uVar3;
                    }
                  }
                }
              }
            }
          }
          break;
        }
        pcVar1 = pcVar1 + 1;
      }
      *(undefined4 *)(param_4 + 0x58) = 1;
    }
  }
  return uVar3;
}


