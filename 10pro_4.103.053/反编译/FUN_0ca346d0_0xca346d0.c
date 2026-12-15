// FUN_0ca346d0 @ 0xca346d0  (thumb)

void FUN_0ca346d0(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *apuStack_24 [3];
  int iStack_18;
  undefined4 uStack_4;
  
  if (param_1 == (byte *)0x0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  *param_1 = *param_1 | 0x40;
  FUN_0ca3ae50(param_1,0,1);
  iVar1 = iRam200ee68c;
  iStack_18 = *(int *)(iVar4 + 0x78);
  if (iStack_18 != 0) {
    pbVar3 = param_1 + 0x88;
    if (pbVar3 == *(byte **)(param_1 + 0x88)) {
      iVar2 = *(int *)(iVar4 + 0xe38);
      *(byte **)(iVar4 + 0xe38) = pbVar3;
      *(int *)(param_1 + 0x88) = iVar2;
      *(int *)(param_1 + 0x8c) = iVar4 + 0xe38;
      *(byte **)(iVar2 + 4) = pbVar3;
      if (iVar1 << 10 < 0) {
        uStack_4 = *(undefined4 *)(param_1 + 0x30);
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apuStack_24[0] = &uStack_4;
          FUN_0c9fbb04(6,0,0x2ccfb108,apuStack_24);
        }
        return;
      }
    }
    return;
  }
  FUN_0ca34258(param_1,0,0);
  return;
}


