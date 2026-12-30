// FUN_0c2b3e6c @ 0xc2b3e6c  (thumb)

void FUN_0c2b3e6c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((*param_1 == 0xe0002) && (iRam200cf748 != 0)) {
    if (cRam200c9315 == '\x01') {
      FUN_0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14));
      FUN_0c1bbaba(*(undefined4 *)(iRam200cf748 + 0x18),1);
    }
    else {
      FUN_0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14),0);
      FUN_0c1bba44(*(undefined4 *)(iRam200cf748 + 0x18),1);
    }
    iVar1 = iRam200cf748;
    if (cRam200c9316 == '\x01') {
      uVar4 = (uint)bRam200c9317;
      if (((uVar4 == 0x50) || (uVar4 == 0x55)) || (uVar4 == 0x5a)) {
        *(uint *)(iRam200cf748 + 0x10) = uVar4;
      }
      uVar3 = 0x2c6d5248;
    }
    else {
      uVar3 = 0x2c6d5237;
    }
    uVar3 = FUN_0c0645e0(uVar3);
    iVar2 = iRam200cf748;
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    check_support_language
              (*(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x54),*(undefined4 *)(iVar2 + 0xc),
               *(undefined4 *)(iVar2 + 0x10));
  }
  return;
}


