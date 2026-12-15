// FUN_0c752e20 @ 0xc752e20  (thumb)

/* WARNING: Possible PIC construction at 0x0c752e7c: Changing call to branch */

void FUN_0c752e20(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (iRam2010d36c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  iVar2 = func_0x0c596998();
  bVar1 = func_0x0c597408(param_1);
  if (iVar2 == 1) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_28 = 0x2cbe1408;
    uStack_2c = 0;
    uStack_24 = 0;
    FUN_0c8fb0e8(&uStack_34);
  }
  else if ((iVar2 == 8) && (*(byte *)(iRam2010d36c + 0x34) < 6)) {
    func_0x0c596cf0(*(undefined4 *)(iRam2010d36c + 0x28),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010d36c + 0x24),1);
    iVar2 = iRam2010d36c;
    if (*(int *)(iRam2010d36c + 0x2c) != 0) {
      func_0x0c596470();
      uVar3 = *(undefined4 *)(iRam2010d36c + 0x2c);
SUB_0c596148:
      (*(code *)0x1c064fed)(uVar3);
      return;
    }
    uVar3 = func_0x0c596ed8(&UNK_0c75308d,2000,0);
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    iVar2 = iRam2010d36c;
    iVar6 = 0;
    uVar5 = (uint)*(byte *)(iRam2010d36c + 0x34);
    uVar7 = uVar5 + 1;
    *(byte *)(uVar5 + 0x2010d364) = bVar1 + 0x30;
    *(char *)(iVar2 + 0x34) = (char)uVar7;
    *(undefined1 *)((uVar7 & 0xff) + 0x2010d364) = 0;
    func_0x0c5964b8(*(undefined4 *)(iVar2 + (uVar5 + 2) * 4 + 4),1);
    if (*(byte *)(iRam2010d36c + 0x34) < 5) {
      if (uVar5 != 0) {
        func_0x0c5963e8(*(undefined4 *)(iRam2010d36c + uVar7 * 4 + 4),0x2cc885cc);
      }
      iVar2 = 0x2cdda938;
    }
    else {
      iVar2 = iRam2010d36c;
      if (*(byte *)(iRam2010d36c + 0x34) == 5) {
        do {
          iVar4 = *(int *)(iVar2 + iVar6 * 4 + 0xc);
          if (iVar4 != 0) {
            func_0x0c5963e8(iVar4,0x2cc885cc);
            iVar2 = iRam2010d36c;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 4);
        iVar6 = 0;
        do {
          iVar4 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          func_0x0c5963e8(*(undefined4 *)(iVar2 + iVar4 + 0xc),0x2cc885fc);
          iVar2 = iRam2010d36c;
        } while (iVar6 != 4);
      }
      else {
        func_0x0c5963e8(*(undefined4 *)(iRam2010d36c + uVar7 * 4 + 4),0x2cc885fc);
      }
      iVar2 = 0x2cdda910;
    }
    func_0x0c5963e8(*(undefined4 *)(iRam2010d36c + (uVar5 + 2) * 4 + 4),
                    *(undefined4 *)(iVar2 + (uint)bVar1 * 4));
    FUN_0c752d5c();
    if (*(char *)(iRam2010d36c + 0x34) == '\x06') {
      func_0x0c595ea0(*(undefined4 *)(iRam2010d36c + 0x2c));
      iVar2 = iRam2010d36c;
      if (*(int *)(iRam2010d36c + 0x30) != 0) {
        func_0x0c596470();
        uVar3 = *(undefined4 *)(iRam2010d36c + 0x30);
        goto SUB_0c596148;
      }
      uVar3 = func_0x0c596ed8(&UNK_0c753365,200,0);
      *(undefined4 *)(iVar2 + 0x30) = uVar3;
    }
  }
  return;
}


