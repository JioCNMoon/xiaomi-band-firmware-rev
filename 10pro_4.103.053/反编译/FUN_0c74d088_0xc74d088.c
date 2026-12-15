// FUN_0c74d088 @ 0xc74d088  (thumb)

void FUN_0c74d088(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_80 [4];
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  if (iRam2010d248 == 0) {
    puVar3 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar3 = *(undefined4 **)(iRam2010d248 + 0x30);
    if ((puVar3 == (undefined4 *)0x0) ||
       (puVar3 = (undefined4 *)func_0x0c596428(*puVar3), iRam2010d248 != 0)) {
      puVar2 = *(undefined4 **)(iRam2010d248 + 0x3c);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)func_0x0c596428(*puVar2);
      }
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  iVar4 = iRam2010d248;
  *(undefined4 **)(iRam2010d248 + 0x1ec) = puVar3;
  *(undefined4 **)(iVar4 + 0x1f0) = puVar2;
  FUN_0c74d004(auStack_80,1);
  FUN_0ca468b8(iRam2010d248 + 0x4c,0x2cc651a8,iStack_78,iStack_7c);
  FUN_0c74d004(auStack_54,0);
  FUN_0ca468b8(iRam2010d248 + 0x8c,0x2cc651a8,iStack_4c,iStack_50);
  iVar4 = iRam2010d248;
  iVar5 = iRam2010d248 + 0xcc;
  func_0x0c595e00(iVar5,0,0x40);
  FUN_0c74cf40(iVar5,iVar4 + 0x4c);
  iVar4 = iRam2010d248;
  iVar5 = iRam2010d248 + 0x10c;
  func_0x0c595e00(iVar5,0,0x40);
  FUN_0c74cf40(iVar5,iVar4 + 0x8c);
  if ((iStack_78 == iStack_4c || iStack_78 < iStack_4c) &&
     ((iStack_78 != iStack_4c || (iStack_7c < iStack_50)))) {
    return;
  }
  iVar4 = iRam2010d248 + 0x8c;
  uVar1 = FUN_0ca41974(0x2cc870ec);
  FUN_0ca46938(iVar4,0x40,uVar1,iStack_4c,iStack_50);
  iVar4 = iRam2010d248;
  if (0xb < iStack_4c) {
    uVar1 = FUN_0ca41974(0x2cc870d4);
    if (iStack_4c != 0xc) {
      iStack_4c = iStack_4c + -0xc;
    }
    FUN_0ca46938(iVar4 + 0x10c,0x40,uVar1,iStack_4c,iStack_50);
    return;
  }
  uVar1 = FUN_0ca41974(0x2cc870bc);
  FUN_0ca46938(iVar4 + 0x10c,0x40,uVar1);
  return;
}


