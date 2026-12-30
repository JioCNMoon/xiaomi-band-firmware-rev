// FUN_0c556344 @ 0xc556344  (thumb)

void FUN_0c556344(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_100 [220];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd4ef0,0x2cbd4ddc,0x2cd367e0);
    return;
  }
  iVar1 = aKz(0x2cbd5030,0x2cbd5028);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbd504c,0x2cbd4ddc,0x2cd367e0);
    return;
  }
  FUN_0c12ba30();
  iVar5 = 0;
  while( true ) {
    iVar2 = FUN_0c555f58(auStack_100,iVar1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbd50f8,0x2cbd4ddc,0x2cd367e0);
      FUN_0c12aea0(iVar1);
      return;
    }
    iVar2 = func_0x0c4c9518(param_1,auStack_100);
    if (iVar2 == 0) break;
    iVar5 = iVar5 + 1;
  }
  iVar2 = aKz(0x2cbd50a0,0x2cbd510c);
  if (iVar2 != 0) {
    FUN_0c12ba30(iVar1);
    if (iVar5 != 0) {
      iVar4 = 0;
      do {
        iVar3 = FUN_0c555f58(auStack_100,iVar1);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cbd4ef0,0x2cbd4ddc,0x2cd367d0);
        }
        else {
          FUN_0c5560dc(iVar3,iVar2);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar5);
    }
    FUN_0c555f58(auStack_100,iVar1);
    while (iVar5 = FUN_0c555f58(auStack_100,iVar1), iVar5 != 0) {
      FUN_0c5560dc(auStack_100,iVar2);
    }
    FUN_0c12aea0(iVar1);
    FUN_0c12aea0(iVar2);
    iVar1 = hostname(0x2cbd5030);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1112e8(0x2cbd50a0,0x2cbd5030);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cbd50c0,0x2cbd4ddc,0x2cd367e0);
        return;
      }
      FUN_0c130d20(6,0x2cbd50dc,0x2cbd4ddc,0x2cd367e0);
      return;
    }
    FUN_0c130d20(3,0x2cbd5088,0x2cbd4ddc,0x2cd367e0);
    return;
  }
  FUN_0c130d20(3,0x2cbd5064,0x2cbd4ddc,0x2cd367e0);
  FUN_0c12aea0(iVar1);
  return;
}


