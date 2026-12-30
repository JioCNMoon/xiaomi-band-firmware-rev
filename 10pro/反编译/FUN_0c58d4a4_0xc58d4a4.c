// FUN_0c58d4a4 @ 0xc58d4a4  (thumb)

void FUN_0c58d4a4(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iRam2011e720 = func_0x0c4c7a40(0x1c);
  if (iRam2011e720 != 0) {
    func_0x0c4c9520(iRam2011e720,0,0x1c);
    uVar1 = FUN_0c125c38(0x2cbe1870);
    FUN_0c40a6c4(param_1,uVar1,1,0,0);
    iVar4 = iRam2011e720;
    uVar1 = FUN_0c408514(param_1);
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    iVar4 = iRam2011e720;
    uVar1 = FUN_0c408514(param_1);
    *(undefined4 *)(iVar4 + 0x18) = uVar1;
    func_0x0c4c9188(*(undefined4 *)(iRam2011e720 + 0x14),2,0,0x38);
    pcVar2 = (char *)FUN_0c5880f4();
    uVar1 = *(undefined4 *)(iRam2011e720 + 0x14);
    if (*pcVar2 == '\x01') {
      uVar3 = FUN_0c125c38(0x2cbe1888);
      FUN_0c408560(uVar1,0,uVar3,0,0,0,1);
      isArray(*(undefined4 *)(iRam2011e720 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011e720 + 0x18),1);
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbe1888);
      FUN_0c408560(uVar1,0,uVar3,0,0,0,1);
      isArray(*(undefined4 *)(iRam2011e720 + 0x14),0);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e720 + 0x18),1);
    }
    iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011e720 + 0x14));
    if (iVar4 != 0) {
      func_0x0c4c8cb8(iVar4,0x4788ff,1);
      func_0x0c4c83f8(iVar4,0xff,1);
    }
    FUN_0c408ce0(*(undefined4 *)(iRam2011e720 + 0x14),0);
    uVar1 = FUN_0c408c60(*(undefined4 *)(iRam2011e720 + 0x14));
    func_0x0c4c83f0(uVar1,&UNK_0c64d839,7,0);
    iVar4 = iRam2011e720;
    if (pcVar2[1] == '\x01') {
      uVar5 = (uint)(byte)pcVar2[2];
      if (((uVar5 == 0x50) || (uVar5 == 0x55)) || (uVar5 == 0x5a)) {
        *(uint *)(iRam2011e720 + 0x10) = uVar5;
      }
      uVar1 = FUN_0c125c38(0x2cbe1898);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = FUN_0c125c38(0x2cbe18ac);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    uVar3 = *(undefined4 *)(iRam2011e720 + 0x18);
    uVar1 = FUN_0c125c38(0x2cbe18c0);
    FUN_0c408560(uVar3,0,uVar1,*(undefined4 *)(iRam2011e720 + 0xc),0,0,0);
    iVar4 = FUN_0c3fb834();
    if ((iVar4 != 0) && (pcVar2[1] == '\x01')) {
      iVar4 = *(int *)(iRam2011e720 + 0x18);
      func_0x0c4c9160(*(undefined4 *)(iVar4 + 0x40),0,0);
      func_0x0c4c8830(*(undefined4 *)(iVar4 + 0x40),3,0);
    }
    uVar1 = FUN_0c408b30(*(undefined4 *)(iRam2011e720 + 0x18));
    func_0x0c4c8d60(uVar1,*(undefined4 *)(iRam2011e720 + 0xc),*(undefined4 *)(iRam2011e720 + 0x10));
    FUN_0c408ce0(*(undefined4 *)(iRam2011e720 + 0x18),0);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011e720 + 0x18),*(undefined4 *)(iRam2011e720 + 0x14),0xe,0,
                    8);
    func_0x0c4c83f0(*(undefined4 *)(iRam2011e720 + 0x18),&UNK_0c64d839,7,1);
    return;
  }
  FUN_0c130d20(3,0x2cbe1848,0x2cbdac74,0x2cd3bec4);
  return;
}


