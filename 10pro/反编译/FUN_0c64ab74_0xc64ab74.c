// FUN_0c64ab74 @ 0xc64ab74  (thumb)

undefined4 FUN_0c64ab74(uint param_1,undefined4 param_2)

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
  *(undefined4 *)(iVar1 + 0x60) = param_2;
  FUN_0c649a04();
  return 1;
}


