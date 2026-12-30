// FUN_0c11ae6c @ 0xc11ae6c  (thumb)

void FUN_0c11ae6c(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  if (param_1 == (byte *)0x0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  *param_1 = *param_1 | 0x40;
  FUN_0c1215e4(param_1,0,1);
  iVar1 = iRam200c8568;
  if (*(int *)(iVar4 + 0x70) != 0) {
    pbVar3 = param_1 + 0x88;
    if (pbVar3 == *(byte **)(param_1 + 0x88)) {
      iVar2 = *(int *)(iVar4 + 0xe2c);
      *(byte **)(iVar4 + 0xe2c) = pbVar3;
      *(int *)(param_1 + 0x88) = iVar2;
      *(int *)(param_1 + 0x8c) = iVar4 + 0xe2c;
      *(byte **)(iVar2 + 4) = pbVar3;
      if (iVar1 << 10 < 0) {
        FUN_0c130d20(6,0x2cb282b8,*(undefined4 *)(param_1 + 0x30));
      }
    }
    return;
  }
  FUN_0c11a9dc(param_1,0,0,0,0,0);
  return;
}


