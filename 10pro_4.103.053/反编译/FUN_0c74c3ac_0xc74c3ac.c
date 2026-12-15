// FUN_0c74c3ac @ 0xc74c3ac  (thumb)

void FUN_0c74c3ac(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (iRam2010d244 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda194,0x2cc878a8,0x2cc52434);
    return;
  }
  if ((*(int *)(iRam2010d244 + 0x70) == 0) || (*(int *)(iRam2010d244 + 0x74) == 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    (**(code **)(*(int *)(iRam2010d244 + 0x70) + 0x48))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d244 + 0x74));
    uVar5 = iVar1 - 1;
  }
  iVar1 = iRam2010d244;
  *(undefined4 *)(iRam2010d244 + 8) = 0;
  uVar2 = FUN_0ca41974(0x2cc49254);
  iVar3 = iRam2010d244;
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  iVar1 = iVar3 + *(int *)(iVar3 + 8) * 0x14;
  iVar4 = *(int *)(iVar3 + 8) + 1;
  *(undefined **)(iVar1 + 0x1c) = &UNK_0c74cc31;
  *(undefined4 *)(iVar1 + 0x14) = 5;
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(int *)(iVar3 + 8) = iVar4;
  uVar2 = FUN_0ca41974(0x2cc878c4);
  *(undefined4 *)(iVar3 + iVar4 * 0x14 + 0xc) = uVar2;
  iVar1 = iRam2010d244;
  iVar3 = iRam2010d244 + *(int *)(iRam2010d244 + 8) * 0x14;
  iVar4 = *(int *)(iRam2010d244 + 8) + 1;
  *(undefined **)(iVar3 + 0x1c) = &UNK_0c74cb05;
  *(undefined4 *)(iVar3 + 0x14) = 5;
  *(undefined1 *)(iVar3 + 0x18) = 0;
  uVar2 = uRam2cdc3ee0;
  *(int *)(iVar1 + 8) = iVar4;
  uVar2 = FUN_0ca41974(uVar2);
  *(undefined4 *)(iVar1 + iVar4 * 0x14 + 0xc) = uVar2;
  iVar1 = iRam2010d244;
  iVar3 = iRam2010d244 + *(int *)(iRam2010d244 + 8) * 0x14;
  iVar4 = *(int *)(iRam2010d244 + 8) + 1;
  *(undefined **)(iVar3 + 0x1c) = &UNK_0c74c855;
  *(undefined4 *)(iVar3 + 0x14) = 5;
  *(undefined1 *)(iVar3 + 0x18) = 0;
  uVar2 = uRam2cdc3ee4;
  *(int *)(iVar1 + 8) = iVar4;
  uVar2 = FUN_0ca41974(uVar2);
  *(undefined4 *)(iVar1 + iVar4 * 0x14 + 0xc) = uVar2;
  iVar1 = iRam2010d244;
  iVar3 = iRam2010d244 + *(int *)(iRam2010d244 + 8) * 0x14;
  iVar4 = *(int *)(iRam2010d244 + 8) + 1;
  *(undefined **)(iVar3 + 0x1c) = &UNK_0c74cb95;
  *(undefined4 *)(iVar3 + 0x14) = 5;
  *(undefined1 *)(iVar3 + 0x18) = 0;
  uVar2 = uRam2cdc3e20;
  *(int *)(iVar1 + 8) = iVar4;
  uVar2 = FUN_0ca41974(uVar2);
  *(undefined4 *)(iVar1 + iVar4 * 0x14 + 0xc) = uVar2;
  iVar1 = iRam2010d244;
  iVar4 = *(int *)(iRam2010d244 + 8);
  iVar3 = iRam2010d244 + iVar4 * 0x14;
  *(undefined **)(iVar3 + 0x1c) = &UNK_0c74c7ed;
  *(undefined4 *)(iVar3 + 0x14) = 0xc;
  *(undefined1 *)(iVar3 + 0x18) = 0;
  *(int *)(iVar1 + 8) = iVar4 + 1;
  if (uVar5 < 5) {
    iVar3 = *(int *)(uVar5 * 4 + 0x2cdda0d8);
  }
  else {
    iVar3 = 1;
  }
  *(undefined1 *)(iVar1 + iVar3 * 0x14 + 0x18) = 1;
  return;
}


