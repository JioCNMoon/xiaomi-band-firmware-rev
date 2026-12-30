// FUN_0c1c1a40 @ 0xc1c1a40  (thumb)

int FUN_0c1c1a40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar1 = iRam200bf410;
    if (iRam200bf410 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(iVar1 * 8 + 0x200bf410);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 4) != '\x02') {
          return 1;
        }
        iVar3 = (uint)*(byte *)(iVar2 + 0x12) << 0x1f;
        if (iVar3 < 0) {
          iVar2 = FUN_0c1d7c66();
        }
        else {
          iVar2 = FUN_0c1d7bd4(param_1,iVar2 + 8,(int)*(short *)(iVar2 + 0x10),iVar3,param_4);
        }
        if (iVar2 == 0) {
          return 1;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x10);
    iVar1 = 0;
  }
  return iVar1;
}


