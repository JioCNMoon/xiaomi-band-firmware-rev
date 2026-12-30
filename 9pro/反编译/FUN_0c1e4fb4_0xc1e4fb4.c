// FUN_0c1e4fb4 @ 0xc1e4fb4  (thumb)

void FUN_0c1e4fb4(int param_1)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1f) < 0) {
    uVar6 = *(ushort *)(param_1 + 0x24) / 7;
    uVar2 = (short)uVar6 + (short)(uVar6 << 1);
    uVar7 = ((uint)*(ushort *)(param_1 + 0x26) - uVar6 * (*(ushort *)(param_1 + 0x26) / uVar6)) +
            (uint)uVar2;
    sVar1 = (short)uVar7;
    *(short *)(param_1 + 0x26) = sVar1;
    *(ushort *)(param_1 + 0x28) = (sVar1 - (short)uVar6 * (short)((uVar7 & 0xffff) / uVar6)) + uVar2
    ;
    iVar4 = FUN_0c1ba7f6(param_1,0);
    sVar3 = FUN_0c1ba810(param_1,0);
    sVar1 = *(short *)(iVar4 + 8);
    iVar4 = FUN_0c1bb024(param_1);
    uVar5 = FUN_0c1d1eb0(param_1);
    nfc_nfcid_crack_sector_callback
              (uVar5,(int)(short)(((short)(iVar4 / 2) - sVar1 / 2) -
                                 *(short *)(param_1 + 0x26) * (sVar1 + sVar3)));
  }
  return;
}


