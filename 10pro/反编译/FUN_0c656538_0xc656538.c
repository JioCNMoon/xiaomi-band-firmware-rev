// FUN_0c656538 @ 0xc656538  (thumb)

int FUN_0c656538(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar2 = 0;
  iVar1 = 0x20126f34;
  do {
    iStack_24 = *(int *)(iVar1 + 4);
    iVar1 = iVar1 + 0x2c;
    if (iStack_24 == 0) {
      iVar1 = iVar2 * 0x2c;
      iStack_2c = iVar1 + 0x20126f34;
      uStack_28 = 0xc716521;
      uStack_30 = 2;
      FUN_0c149a4c(0,&uStack_30,iVar1 + 0x20126f3c);
      if (*(int *)(iVar1 + 0x20126f3c) == 0) {
        return 0xffff;
      }
      *(undefined1 *)(iVar1 + 0x20126f48) = 0;
      *(int *)(iVar1 + 0x20126f38) = iVar2 + 0x65;
      *(undefined1 *)(iVar1 + 0x20126f34) = param_1;
      return iVar2 + 0x65;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x12);
  return 0xffff;
}


