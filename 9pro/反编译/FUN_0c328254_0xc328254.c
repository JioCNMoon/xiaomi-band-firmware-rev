// FUN_0c328254 @ 0xc328254  (thumb)

void FUN_0c328254(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  uVar3 = *param_3;
  iVar1 = FUN_0c3273ac(uVar3);
  if (iVar1 != 0) {
    pbVar4 = *(byte **)(iVar1 + 8);
    uVar2 = *pbVar4 - 1 & 0xff;
    if (uVar2 < 3) {
      FUN_0c3235b4(0,*(undefined4 *)(uVar2 * 4 + 0x2c6f80f8),uVar3,6,0);
    }
    else {
      FUN_0c46a160(uVar3);
    }
    if (*(int *)(iVar1 + 4) == 0) {
      uVar3 = FUN_0c4288ec(uRam200d5138,1000,1,&UNK_0c3a75fd,param_3,0);
      *(undefined4 *)(pbVar4 + 4) = uVar3;
      return;
    }
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
  }
  FUN_0c070790(param_3);
  return;
}


