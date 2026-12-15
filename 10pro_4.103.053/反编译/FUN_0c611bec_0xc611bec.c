// FUN_0c611bec @ 0xc611bec  (thumb)

undefined4 FUN_0c611bec(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    bVar1 = *(byte *)(*(int *)(param_2 + 0xc) + 3);
    iVar2 = FUN_0c8a99e4(0x280000);
    if (bVar1 - 1 < 2) {
      if (*(char *)(iVar2 + 0x18) == '\0') {
        FUN_0ca4ef40(6,0,0x2cc498dc,0x2cc49d08,0x2cdc6490);
        *(undefined1 *)(iVar2 + 0x18) = 1;
        FUN_0c611a7c(iVar2);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}


