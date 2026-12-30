// FUN_0c658d54 @ 0xc658d54  (thumb)

undefined4 FUN_0c658d54(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *puStack_620;
  uint uStack_61c;
  byte bStack_618;
  undefined1 auStack_617 [511];
  undefined1 auStack_418 [1024];
  
  puStack_620 = (undefined1 *)0x0;
  uStack_61c = 0;
  func_0x0c4c8980(auStack_418,0,0x400);
  func_0x0c4c8980(&bStack_618,0,0x200);
  iVar1 = FUN_0c31c614();
  iVar2 = FUN_0c65a964(param_1,&puStack_620,&uStack_61c);
  if ((iVar2 == 1) && (0 < (int)uStack_61c)) {
    if (iVar1 - 0x17U < 2) {
      iVar1 = 0x21;
      iVar2 = 0x2e;
    }
    else {
      iVar1 = 0x13;
      iVar2 = 0x20;
    }
    if ((((iVar1 <= param_1) && (param_1 <= iVar2)) &&
        (iVar2 = FUN_0c135784(0x2cbe9c30,0), iVar2 == 0)) &&
       (iVar2 = aKz(0x2cbe9c30,0x2cc2fd5c), iVar2 != 0)) {
      iVar1 = FUN_0c12b198(iVar2,iRam2012755c + (param_1 - iVar1),0);
      if (iVar1 != 0) {
        FUN_0c12aea0(iVar2);
        return 0xff;
      }
      iVar1 = FUN_0c12b410(auStack_418,0x400,iVar2);
      if (iVar1 != 0) {
        iVar1 = func_0x0c4c85b0(auStack_418);
        iRam2012755c = iRam2012755c + iVar1 + -1;
        pbVar4 = &bStack_618;
        FUN_0c658bc8(auStack_418,iVar1 + -1,pbVar4,0x200);
        uStack_61c = (uint)*pbVar4;
        puStack_620 = auStack_617;
      }
      FUN_0c12aea0(iVar2);
    }
    uVar3 = FUN_0c658a5c(uStack_61c & 0xffff,puStack_620);
    return uVar3;
  }
  return 0x17;
}


