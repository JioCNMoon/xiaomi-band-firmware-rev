// FUN_0c64dd6c @ 0xc64dd6c  (thumb)

undefined4 FUN_0c64dd6c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = FUN_0c2e8f5c(*(undefined4 *)(iVar7 + 0x30),param_1);
      if (iVar2 == 0) {
        iVar7 = *(int *)(iVar7 + 0x30);
        if (*(byte *)(iVar7 + 0x58) != 0) {
          iVar2 = *(int *)(iVar7 + 0x5c);
          uVar4 = 0;
          do {
            if (*(byte *)(iVar2 + 0x14) != 0) {
              uVar5 = 0;
              iVar6 = *(int *)(iVar2 + 0x18);
              do {
                uVar5 = uVar5 + 1;
                if (*(ushort *)(iVar6 + 0x1a) == param_2) {
                  if (-1 < *(int *)(iVar6 + 0x30) << 0x1d) {
                    uVar3 = CURLPROXY_SOCKS5_HOSTNAME
                                      (*(undefined4 *)(iVar7 + 0xc),param_2,param_3,param_4);
                    return uVar3;
                  }
                  uVar3 = CURLPROXY_HTTP(*(undefined4 *)(iVar7 + 0xc),param_2,param_3,param_4);
                  return uVar3;
                }
                iVar6 = iVar6 + 0x44;
              } while (uVar5 != *(byte *)(iVar2 + 0x14));
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x1c;
          } while (uVar4 != *(byte *)(iVar7 + 0x58));
        }
        FUN_0c130d20(3,0x2cc15174,0x2cb9da58,0x2cd4ac28);
        return 1;
      }
      piVar1 = (int *)(iVar7 + 4);
      iVar7 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return 1;
}


