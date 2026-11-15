// FUN_0c58d6b0 @ 0xc58d6b0  (FUN_0c3a2658)

void FUN_0c58d6b0(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*param_1 == 0xe0002) && (iRam2011e720 != 0)) {
    pcVar3 = (char *)func_0x0c5880f4();
    if (*pcVar3 == '\x01') {
      func_0x0c408c70(*(undefined4 *)(iRam2011e720 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011e720 + 0x18),1);
    }
    else {
      func_0x0c408c70(*(undefined4 *)(iRam2011e720 + 0x14),0);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e720 + 0x18),1);
    }
    iVar1 = iRam2011e720;
    if (pcVar3[1] == '\x01') {
      uVar5 = (uint)(byte)pcVar3[2];
      if (((uVar5 == 0x50) || (uVar5 == 0x55)) || (uVar5 == 0x5a)) {
        *(uint *)(iRam2011e720 + 0x10) = uVar5;
      }
      uVar4 = func_0x0c125c38(0x2cbe1898);
    }
    else {
      uVar4 = func_0x0c125c38(0x2cbe18ac);
    }
    iVar2 = iRam2011e720;
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    uVar4 = func_0x0c408b30(*(undefined4 *)(iVar2 + 0x18));
    func_0x0c4c8d60(uVar4,*(undefined4 *)(iRam2011e720 + 0xc),*(undefined4 *)(iRam2011e720 + 0x10));
  }
  return;
}


