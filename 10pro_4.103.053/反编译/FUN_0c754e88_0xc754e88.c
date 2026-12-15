// FUN_0c754e88 @ 0xc754e88  (thumb)

void FUN_0c754e88(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (iRam2010d494 != 0) {
    iRam2010d388 = 1;
    uRam2010d38c = FUN_0ca41974(uRam2010d48c);
    uRam2010d390 = FUN_0ca41974(uRam2010d488);
    uRam2010d394 = 1;
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d494 + 0xc));
    puRam2010d39c = &UNK_0c7555a5;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam2010d3a0 = 0;
    uRam2010d398 = (undefined1)iVar1;
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d494 + 0xc));
    iVar1 = iRam2010d388;
    if (iVar2 != 0) {
      iRam2010d388 = iRam2010d388 + 1;
      uVar3 = FUN_0ca41974(uRam2010d484);
      puVar4 = *(undefined4 **)(iRam2010d494 + 0x10);
      *(undefined4 *)(iVar1 * 0x18 + 0x2010d38c) = uVar3;
      iVar1 = iVar1 * 0x18;
      uVar3 = *puVar4;
      *(undefined4 *)(iVar1 + 0x2010d390) = 0;
      *(undefined4 *)(iVar1 + 0x2010d394) = 1;
      iVar2 = func_0x0c596428(uVar3);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      *(char *)(iVar1 + 0x2010d398) = (char)iVar2;
      uVar3 = uRam2010d480;
      *(undefined1 *)(iVar1 + 0x2010d3a0) = 0;
      *(undefined **)(iVar1 + 0x2010d39c) = &UNK_0c7552e5;
      iVar2 = iRam2010d388;
      iRam2010d388 = iRam2010d388 + 1;
      uVar3 = FUN_0ca41974(uVar3);
      iVar1 = iVar2 * 0x18;
      *(undefined4 *)(iVar1 + 0x2010d390) = 0;
      *(undefined4 *)(iVar1 + 0x2010d394) = 0;
      *(undefined4 *)(iVar2 * 0x18 + 0x2010d38c) = uVar3;
      *(undefined1 *)(iVar1 + 0x2010d398) = 0;
      *(undefined4 *)(iVar1 + 0x2010d39c) = 0;
      *(undefined1 *)(iVar1 + 0x2010d3a0) = 1;
    }
    iVar2 = iRam2010d388;
    iRam2010d388 = iRam2010d388 + 1;
    uVar3 = FUN_0ca41974(uRam2010d47c);
    puVar4 = *(undefined4 **)(iRam2010d494 + 0x14);
    iVar1 = iVar2 * 0x18;
    *(undefined4 *)(iVar2 * 0x18 + 0x2010d38c) = uVar3;
    uVar3 = *puVar4;
    *(undefined4 *)(iVar1 + 0x2010d390) = 0;
    *(undefined4 *)(iVar1 + 0x2010d394) = 1;
    iVar2 = func_0x0c596428(uVar3);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(undefined1 *)(iVar1 + 0x2010d3a0) = 0;
    *(undefined **)(iVar1 + 0x2010d39c) = &UNK_0c75529d;
    *(char *)(iVar1 + 0x2010d398) = (char)iVar2;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddab00,0x2cc89004,0x2cc52434);
  return;
}


