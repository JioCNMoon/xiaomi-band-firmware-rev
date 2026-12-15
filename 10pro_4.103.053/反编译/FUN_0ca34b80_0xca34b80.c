// FUN_0ca34b80 @ 0xca34b80  (thumb)

byte * FUN_0ca34b80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_0ca31f34();
  if (iVar1 == 0) {
    pbVar2 = (byte *)FUN_0ca30554(uVar3,0xffffffff,1);
    if (pbVar2 == (byte *)0x0) {
      FUN_0ca2d02c();
    }
    else {
      pbVar2[0x78] = 1;
      pbVar2[0x79] = 0;
      pbVar2[0x7a] = 0;
      pbVar2[0x7b] = 0;
      *pbVar2 = *pbVar2 | 0x80;
      *(undefined4 *)(pbVar2 + 0x34) = param_3;
      pbVar2[0x28] = 0;
      pbVar2[0x29] = 0;
      pbVar2[0x2a] = 0;
      pbVar2[0x2b] = 0;
      FUN_0ca3ae20(pbVar2,param_5,param_4,0);
      pbVar2[0x2c] = 0;
      pbVar2[0x2d] = 0;
      pbVar2[0x2e] = 0;
      pbVar2[0x2f] = 0;
      FUN_0ca2fc48(pbVar2,param_2);
      *pbVar2 = *pbVar2 | 0x40;
      FUN_0ca30448(param_1,pbVar2);
      *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(param_1 + 8);
      iVar1 = FUN_0ca34258(pbVar2,param_2,0,0,0,0);
      if (-1 < iVar1) {
        FUN_0ca346d0(param_1);
        return pbVar2;
      }
      FUN_0ca349f0(pbVar2);
    }
  }
  return (byte *)0x0;
}


