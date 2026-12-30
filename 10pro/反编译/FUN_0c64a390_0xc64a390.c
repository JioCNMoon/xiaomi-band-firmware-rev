// FUN_0c64a390 @ 0xc64a390  (thumb)

undefined4 FUN_0c64a390(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (iRam200df400 == 0x200df3fc) {
    return 0;
  }
  iVar1 = 0;
  iVar2 = iRam200df400;
  do {
    if (*(ushort *)(iVar2 + 0x54) == param_1) {
      iVar1 = iVar2;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != 0x200df3fc);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c2e9048(param_2,iVar1 + 8,iVar1,0x200df3fc,param_4);
  return 1;
}


