// FUN_0c306e94 @ 0xc306e94  (thumb)

void FUN_0c306e94(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar2 = 0;
  uVar5 = 8;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003;
  pbVar6 = (byte *)(param_1 + -1);
  do {
    uVar1 = 1;
    pbVar6 = pbVar6 + 1;
    uVar4 = uVar5 - 8;
    do {
      uVar3 = uVar4;
      uVar4 = uVar3 + 1;
      if ((*pbVar6 & uVar1) != 0) {
        uVar2 = uVar2 ^ uVar4;
      }
      uVar1 = uVar1 << 1;
    } while (uVar4 != uVar5);
    uVar5 = uVar3 + 9;
  } while (uVar4 != 0x40);
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003 | (ushort)((uVar2 & 0xfff) << 2);
  return;
}


