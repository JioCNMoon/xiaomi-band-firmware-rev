// FUN_0c1e5148 @ 0xc1e5148  (thumb)

void FUN_0c1e5148(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iStack_74;
  undefined *puStack_70;
  undefined *puStack_68;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  
  iVar4 = FUN_0c1d1eb0();
  if (iVar4 == 0) {
    return;
  }
  iVar5 = FUN_0c44f1bc();
  if (iVar5 == 2) {
    iVar5 = watch_sleep(param_1);
    iVar5 = iVar5 - (short)((*(short *)(iVar4 + 0x18) + 1) - *(short *)(iVar4 + 0x14));
    iVar5 = (iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10;
  }
  else if (iVar5 == 3) {
    sVar3 = watch_sleep(param_1);
    iVar5 = (int)(short)(((*(short *)(iVar4 + 0x14) + -1) - *(short *)(iVar4 + 0x18)) + sVar3);
  }
  else {
    if (iVar5 != 1) goto LAB_0c1e5192;
    iVar5 = 0;
  }
  nfccard_add_more_byd_key_success(iVar4,iVar5);
LAB_0c1e5192:
  iVar5 = FUN_0c1ba7f6(param_1,0);
  sVar1 = FUN_0c1ba810(param_1,0);
  sVar3 = *(short *)(iVar5 + 8);
  iVar5 = FUN_0c1bb024(param_1);
  uVar2 = FUN_0c1c427c(param_1,0,100);
  if ((param_2 == 0) || (uVar2 == 0)) {
    FUN_0c1e4fb4(param_1);
  }
  iVar5 = (int)(short)(((short)(iVar5 / 2) - sVar3 / 2) -
                      *(short *)(param_1 + 0x26) * (sVar3 + sVar1));
  if ((param_2 == 0) || (uVar2 == 0)) {
    FUN_0c1d8710(iVar4,&UNK_0c25f191);
    nfc_nfcid_crack_sector_callback(iVar4,iVar5);
  }
  else {
    FUN_0c1d9218(&iStack_74);
    puStack_70 = &UNK_0c25f191;
    iStack_74 = iVar4;
    uStack_54 = FUN_0c1bc44c(iVar4);
    uStack_48 = (uint)uVar2;
    puStack_68 = &UNK_0c2652bf;
    puStack_58 = &UNK_0c25831f;
    uStack_50 = uStack_54;
    iStack_4c = iVar5;
    FUN_0c1dbb58(&iStack_74);
  }
  return;
}


