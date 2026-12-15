// FUN_0c992bf8 @ 0xc992bf8  (thumb)

int FUN_0c992bf8(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uStack_24;
  undefined1 uStack_22;
  byte *pbStack_20;
  undefined1 uStack_1c;
  
  pbVar1 = (byte *)FUN_0c9917ac(0xf);
  uStack_1c = 0xf;
  uStack_24 = 0x601;
  uStack_22 = 2;
  pbStack_20 = pbVar1;
  iVar2 = FUN_0c993ff4(&uStack_24);
  uVar3 = FUN_0c994450(pbVar1 + 1,0xe);
  iVar4 = iVar2;
  if (iVar2 == 0) {
    if ((uVar3 == 0) || (*pbVar1 != uVar3)) {
      FUN_0c9917e4(pbVar1,0,0xf);
      pbVar1[1] = 3;
      uStack_24 = 0x602;
      uStack_22 = 2;
      iVar4 = FUN_0c993ff4(&uStack_24);
      if (iVar4 != 0) goto LAB_0c992c58;
    }
    *param_2 = pbVar1[1];
    *param_1 = pbVar1[2] & 7;
    param_1[1] = (byte)(((uint)pbVar1[2] << 0x1c) >> 0x1f);
    param_1[3] = (byte)(((uint)pbVar1[2] << 0x1b) >> 0x1f);
    param_1[2] = pbVar1[3];
    iVar4 = iVar2;
  }
LAB_0c992c58:
  FUN_0c9917bc(pbVar1);
  return iVar4;
}


