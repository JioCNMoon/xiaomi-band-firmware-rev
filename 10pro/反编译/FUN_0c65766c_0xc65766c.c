// FUN_0c65766c @ 0xc65766c  (thumb)

int FUN_0c65766c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uStack_24;
  undefined1 uStack_22;
  byte *pbStack_20;
  undefined1 uStack_1c;
  
  pbVar1 = (byte *)FUN_0c6560d4(0xf);
  uStack_1c = 0xf;
  uStack_24 = 0x601;
  uStack_22 = 2;
  pbStack_20 = pbVar1;
  iVar2 = FUN_0c658e58(&uStack_24);
  uVar3 = FUN_0c6592e4(pbVar1 + 1,0xe);
  if (iVar2 == 0) {
    if ((uVar3 == 0) || (*pbVar1 != uVar3)) {
      FUN_0c6560fc(pbVar1,0,0xf);
      pbVar1[1] = 3;
      uStack_24 = 0x602;
      uStack_22 = 2;
      iVar4 = FUN_0c658e58(&uStack_24);
      if (iVar4 != 0) goto LAB_0c6576cc;
    }
    *param_2 = pbVar1[1];
    *param_1 = pbVar1[2] & 7;
    param_1[1] = (byte)(((uint)pbVar1[2] << 0x1c) >> 0x1f);
    param_1[3] = (byte)(((uint)pbVar1[2] << 0x1b) >> 0x1f);
    param_1[2] = pbVar1[3];
    iVar4 = iVar2;
  }
  else {
    iVar4 = iVar2;
    if (pbVar1 == (byte *)0x0) {
      return iVar2;
    }
  }
LAB_0c6576cc:
  FUN_0c6560e0(pbVar1);
  return iVar4;
}


