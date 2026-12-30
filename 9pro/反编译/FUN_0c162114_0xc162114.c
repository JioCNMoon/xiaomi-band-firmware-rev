// FUN_0c162114 @ 0xc162114  (thumb)

void FUN_0c162114(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + (uint)bVar1) {
    uVar2 = (uint)*(byte *)(param_2 + iVar3);
    if ((param_4 != 0) && (0xb1 < uVar2)) {
      uVar2 = uVar2 + 0xf;
    }
    bVar1 = *(byte *)(uVar2 * 4 + 0x2c662e55);
    if (*(byte *)(uVar2 * 4 + 0x2c662e58) - 0x17 < 5) {
      wakeup_mode(param_1,*(undefined4 *)(param_2 + iVar3 + 1));
    }
  }
  return;
}


