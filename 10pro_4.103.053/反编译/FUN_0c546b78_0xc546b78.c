// FUN_0c546b78 @ 0xc546b78  (thumb)

uint FUN_0c546b78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x45) == '\0')) {
    uVar2 = 0xffea0000;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x48);
    iVar1 = FUN_0c5488ac(iVar3);
    if (iVar1 == 0) {
      uVar2 = 0xffe40000;
    }
    else {
      iVar4 = iVar3 + 0x1c;
      FUN_0ca4584c(iVar4);
      iVar1 = FUN_0c54927c(iVar3);
      if (iVar1 < 0) {
        FUN_0ca458a8(iVar4);
        return iVar1 * 0x10000;
      }
      uVar2 = FUN_0c545d24(iVar3,iVar3 + 0x80,*(int *)(iVar3 + 0x18c8) + 0x18,0,param_4);
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 << 0x10;
      }
      else {
        uVar2 = uVar2 & 0xffff;
      }
      FUN_0ca458a8(iVar4);
      FUN_0c54bb78(iVar3);
    }
  }
  return uVar2;
}


