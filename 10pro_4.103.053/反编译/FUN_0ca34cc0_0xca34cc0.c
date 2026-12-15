// FUN_0ca34cc0 @ 0xca34cc0  (thumb)

int FUN_0ca34cc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  if ((param_3 != 0) && (*(int *)(param_3 + 0x78) == 4)) {
    param_3 = *(int *)(param_3 + 0x80);
    FUN_0ca2fd20(param_3);
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_0ca31f34(param_1,param_2);
  if (iVar1 == 0) {
    pbVar2 = (byte *)FUN_0ca30554(uVar3,0xffffffff,4);
    if (pbVar2 == (byte *)0x0) {
      FUN_0ca2d02c();
    }
    else {
      pbVar2[0x78] = 4;
      pbVar2[0x79] = 0;
      pbVar2[0x7a] = 0;
      pbVar2[0x7b] = 0;
      *pbVar2 = *pbVar2 | 0x80;
      pbVar2[0x28] = 0;
      pbVar2[0x29] = 0;
      pbVar2[0x2a] = 0;
      pbVar2[0x2b] = 0;
      pbVar2[0x34] = 0;
      pbVar2[0x35] = 0;
      pbVar2[0x36] = 0;
      pbVar2[0x37] = 0;
      FUN_0ca3ae20(pbVar2,0,0,0);
      pbVar2[0x2c] = 0;
      pbVar2[0x2d] = 0;
      pbVar2[0x2e] = 0;
      pbVar2[0x2f] = 0;
      FUN_0ca2fc48(pbVar2,param_2);
      *pbVar2 = *pbVar2 | 0x40;
      FUN_0ca30448(param_1,pbVar2);
      uVar3 = *(undefined4 *)(param_1 + 8);
      *(int *)(pbVar2 + 0x80) = param_3;
      *(undefined4 *)(pbVar2 + 8) = uVar3;
      *(undefined4 *)(pbVar2 + 0x84) = *(undefined4 *)(param_3 + 0x30);
      iVar1 = *(int *)(param_3 + 0x14);
      *(undefined4 *)(param_3 + 0x14) = pbVar2 + 0x14;
      *(int *)(pbVar2 + 0x14) = iVar1;
      *(undefined4 **)(pbVar2 + 0x18) = (undefined4 *)(param_3 + 0x14);
      *(byte **)(iVar1 + 4) = pbVar2 + 0x14;
      iVar1 = FUN_0ca34258(pbVar2,param_2,0,0,0,0);
      if (-1 < iVar1) {
        FUN_0ca346d0(param_1);
        return param_3;
      }
      FUN_0ca349f0(pbVar2);
    }
  }
  return 0;
}


