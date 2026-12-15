// FUN_0cb571da @ 0xcb571da  (thumb)

uint FUN_0cb571da(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte abStack_48 [4];
  byte bStack_44;
  byte bStack_43;
  byte abStack_42 [10];
  byte abStack_38 [4];
  byte bStack_34;
  byte bStack_33;
  byte abStack_32 [10];
  byte abStack_28 [4];
  byte bStack_24;
  byte bStack_23;
  byte abStack_22 [14];
  
  uVar1 = 0;
  pbVar4 = abStack_28;
  pbVar5 = abStack_38;
  pbVar6 = abStack_48;
  do {
    *pbVar6 = (byte)(param_2 >> (uVar1 & 0xff)) & 1;
    *pbVar5 = (byte)(param_3 >> (uVar1 & 0xff)) & 1;
    uVar2 = uVar1 & 0xff;
    uVar1 = uVar1 + 1;
    *pbVar4 = (byte)(param_4 >> uVar2) & 1;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (uVar1 != 0x10);
  uVar3 = ((uint)bStack_34 << 1 | (uint)abStack_48[3] << 2 | (uint)bStack_23) + (param_1 >> 2) & 7;
  uVar1 = ((uint)abStack_28[3] << 1 | (uint)bStack_33 << 2 | (uint)bStack_44) + (param_1 >> 5) & 7;
  uVar2 = ((uint)bStack_43 << 1 | (uint)bStack_24 << 2 | (uint)abStack_38[3]) + (param_1 & 3) & 7;
  return ((uint)(byte)(abStack_48[2] ^ abStack_28[0] ^ abStack_38[0] ^ abStack_28[1] ^
                       abStack_42[uVar1] ^ abStack_32[uVar1 + 1] ^ abStack_22[uVar1 + 2]) << 2 |
          (uint)(byte)(abStack_48[1] ^ abStack_48[0] ^ abStack_38[2] ^ abStack_28[0] ^
                       abStack_42[uVar3 + 2] ^ abStack_32[uVar3] ^ abStack_22[uVar3 + 1]) << 1 |
         (uint)(byte)(abStack_38[0] ^ abStack_48[0] ^ abStack_38[1] ^ abStack_28[2] ^
                      abStack_42[uVar2 + 1] ^ abStack_32[uVar2 + 2] ^ abStack_22[uVar2])) & 7;
}


