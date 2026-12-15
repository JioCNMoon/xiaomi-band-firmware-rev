// FUN_0c95c3f6 @ 0xc95c3f6  (thumb)

int FUN_0c95c3f6(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  byte abStack_1d [5];
  uint uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  uStack_18 = CONCAT31(uStack_18._1_3_,param_4);
  abStack_1d[0] = param_4;
  iVar1 = FUN_0c95bf5c(param_1,9);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cceb678);
    uVar2 = (uint)*(byte *)(param_1 + 0x74);
  }
  else {
    uVar3 = uStack_18 & 0xff;
    if ((int)(uVar3 << 0x1a) < 0) {
      *(undefined1 *)(param_1 + 0x71) = 1;
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      *(undefined1 *)(param_1 + 0x72) = 1;
    }
    iVar1 = uVar3 << 0x1c;
    bVar4 = iVar1 < 0;
    if (bVar4) {
      iVar1 = 1;
    }
    if (bVar4) {
      *(char *)(param_1 + 0x73) = (char)iVar1;
    }
    uVar2 = (uVar3 << 0x1d) >> 0x1f;
    *(byte *)(param_1 + 0x74) = (byte)((uVar3 << 0x1d) >> 0x1f);
    *(byte *)(param_1 + 0x75) = (byte)((uVar3 << 0x1e) >> 0x1f);
    *(byte *)(param_1 + 0x76) = (byte)uStack_18 & 1;
  }
  if (uVar2 == 0) {
    iVar1 = FUN_0c95bf5c(param_1,1,abStack_1d);
    if (-1 < iVar1) {
      abStack_1d[0] = abStack_1d[0] & 0xf7;
      if (param_2 == 0) {
        abStack_1d[0] = abStack_1d[0] | 8;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      uStack_18 = *(uint *)(iVar1 + 0xc);
      uStack_14 = *(undefined2 *)(iVar1 + 8);
      uStack_12 = 7;
      abStack_1d[1] = 1;
      abStack_1d[2] = abStack_1d[0];
      iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_18,abStack_1d + 1,2);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cceb72c);
    iVar1 = -0xe;
  }
  return iVar1;
}


