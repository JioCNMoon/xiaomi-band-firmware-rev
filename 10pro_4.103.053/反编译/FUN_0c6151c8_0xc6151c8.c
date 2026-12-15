// FUN_0c6151c8 @ 0xc6151c8  (thumb)

void FUN_0c6151c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c5976f0();
  iVar2 = func_0x0c597408(param_1);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    if (*(int *)(iVar2 + 4) == iVar1) {
      iVar3 = 0;
    }
    else if (*(int *)(iVar2 + 8) == iVar1) {
      iVar3 = 1;
    }
    else {
      if (*(int *)(iVar2 + 0x10) != iVar1) {
        return;
      }
      iVar3 = 2;
    }
    iVar1 = FUN_0c8a1674(iVar1);
    if (-1 < iVar1) {
      if (*(char *)(iVar2 + iVar3 + 0x44) == '\0') {
        *(undefined1 *)(iVar2 + iVar3 + 0x44) = 1;
        *(int *)(iVar2 + (iVar3 + 0xe) * 4) = iVar1;
        return;
      }
      iVar2 = iVar2 + iVar3 * 4;
      if (*(int *)(iVar2 + 0x38) != iVar1) {
        *(int *)(iVar2 + 0x38) = iVar1;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_20 = 0x2cc4a034;
        uStack_24 = 0;
        uStack_1c = 0;
        iVar1 = FUN_0c8fb0e8(&uStack_2c);
        if (iVar1 < 0) {
          FUN_0ca4ef40(4,0,0x2cc4a048,0x2cc49d08,0x2cdc66a4);
        }
      }
    }
  }
  return;
}


