// FUN_0c11b2cc @ 0xc11b2cc  (thumb)

byte * FUN_0c11b2cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_0c1186c8();
  if (iVar1 == 0) {
    pbVar2 = (byte *)FUN_0c116d34(uVar3,0xffffffff,3);
    if (pbVar2 == (byte *)0x0) {
      mock_device_basic_info();
    }
    else {
      pbVar2[0x78] = 3;
      pbVar2[0x79] = 0;
      pbVar2[0x7a] = 0;
      pbVar2[0x7b] = 0;
      *pbVar2 = *pbVar2 | 0x80;
      *(undefined4 *)(pbVar2 + 0x34) = param_3;
      pbVar2[0x28] = 0;
      pbVar2[0x29] = 0;
      pbVar2[0x2a] = 0;
      pbVar2[0x2b] = 0;
      FUN_0c1215b4(pbVar2,param_5,param_4,0);
      pbVar2[0x2c] = 0;
      pbVar2[0x2d] = 0;
      pbVar2[0x2e] = 0;
      pbVar2[0x2f] = 0;
      FUN_0c116440(pbVar2,param_2);
      *pbVar2 = *pbVar2 | 0x40;
      FUN_0c116c30(param_1,pbVar2);
      *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(param_1 + 8);
      iVar1 = FUN_0c11a9dc(pbVar2,param_2,0,0,0,0);
      if (-1 < iVar1) {
        FUN_0c11ae6c(param_1);
        return pbVar2;
      }
      q2J(pbVar2);
    }
  }
  return (byte *)0x0;
}


