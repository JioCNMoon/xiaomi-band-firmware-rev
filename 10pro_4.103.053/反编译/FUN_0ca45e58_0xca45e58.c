// FUN_0ca45e58 @ 0xca45e58  (thumb)

undefined4 FUN_0ca45e58(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(iRam200b8060 + 0x74);
  if (param_2 != (uint *)0x0) {
    uVar2 = *(byte *)(iVar1 + 0x35) & 2;
    if ((*(byte *)(iVar1 + 0x35) & 2) != 0) {
      uVar2 = 1;
    }
    *param_2 = uVar2;
  }
  if (param_1 != 1) {
    return 0x16;
  }
  *(byte *)(iVar1 + 0x35) = *(byte *)(iVar1 + 0x35) | 2;
  return 0;
}


