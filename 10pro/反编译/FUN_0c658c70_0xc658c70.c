// FUN_0c658c70 @ 0xc658c70  (thumb)

undefined4 FUN_0c658c70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  ushort uStack_61e;
  undefined1 *puStack_61c;
  byte bStack_618;
  undefined1 auStack_617 [511];
  undefined1 auStack_418 [1028];
  
  puStack_61c = (undefined1 *)0x0;
  uStack_61e = 0;
  func_0x0c4c8980(auStack_418,0,0x400);
  func_0x0c4c8980(&bStack_618,0,0x200);
  iVar1 = FUN_0c673c10(param_1,&puStack_61c,&uStack_61e);
  if ((iVar1 == 1) && (uStack_61e != 0)) {
    if (((param_1 - 1U & 0xff) < 0xe) &&
       ((iVar1 = FUN_0c135784(0x2cbe9c30,0), iVar1 == 0 &&
        (iVar1 = aKz(0x2cbe9c30,0x2cc2fd5c), iVar1 != 0)))) {
      iVar3 = FUN_0c12b198(iVar1,iRam20127560 + (param_1 - 1U),0);
      if (iVar3 != 0) {
        FUN_0c12aea0(iVar1);
        return 0xff;
      }
      iVar3 = FUN_0c12b410(auStack_418,0x400,iVar1);
      if (iVar3 != 0) {
        iVar3 = func_0x0c4c85b0(auStack_418);
        iRam20127560 = iRam20127560 + iVar3 + -1;
        pbVar4 = &bStack_618;
        FUN_0c658bc8(auStack_418,iVar3 + -1,pbVar4,0x200);
        puStack_61c = auStack_617;
        uStack_61e = (ushort)*pbVar4;
      }
      FUN_0c12aea0(iVar1);
    }
    uVar2 = FUN_0c658a5c(uStack_61e,puStack_61c);
    return uVar2;
  }
  return 0x17;
}


