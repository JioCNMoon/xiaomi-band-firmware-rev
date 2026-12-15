// FUN_0c753294 @ 0xc753294  (thumb)

void FUN_0c753294(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  if (iRam2010d36c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda8c8,0x2cc885c0,0x2cc52434);
    return;
  }
  iVar2 = func_0x0c596998();
  if ((iVar2 == 7) && (*(byte *)(iRam2010d36c + 0x34) != 0)) {
    iVar2 = 0;
    func_0x0c596cf0(*(undefined4 *)(iRam2010d36c + (uint)*(byte *)(iRam2010d36c + 0x34) * 4 + 8),1);
    iVar3 = iRam2010d36c;
    bVar4 = *(char *)(iRam2010d36c + 0x34) - 1;
    *(byte *)(iRam2010d36c + 0x34) = bVar4;
    *(undefined1 *)(bVar4 + 0x2010d364) = 0;
    if (bVar4 == 4) {
      iVar3 = *(int *)(iVar3 + 0xc);
      while( true ) {
        if (iVar3 != 0) {
          func_0x0c5963e8(iVar3,0x2cc885cc);
        }
        iVar2 = iVar2 + 1;
        if (iVar2 == 4) break;
        iVar3 = *(int *)(iRam2010d36c + iVar2 * 4 + 0xc);
      }
    }
    FUN_0c752d5c();
    if (*(char *)(iRam2010d36c + 0x34) == '\0') {
      func_0x0c5964b8(*(undefined4 *)(iRam2010d36c + 0x28),1);
      if (iRam2010d36c != 0) {
        uVar5 = *(undefined4 *)(iRam2010d36c + 0x28);
        uRam2010d360 = 0x2cc88694;
        uVar1 = FUN_0ca41974();
        func_0x0c595c20(uVar5,uVar1);
        uStack_1c = 0xaaaaaa;
        iVar2 = func_0x0c597140(0x2cc88694,uRam2cdc3d74);
        if (iVar2 == 0) {
          uStack_1c = 0xf22424;
        }
        (*(code *)0x2c5bb5)(*(undefined4 *)(iRam2010d36c + 0x28),uStack_1c,0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda808,0x2cc885c0,0x2cc52434);
      return;
    }
  }
  return;
}


