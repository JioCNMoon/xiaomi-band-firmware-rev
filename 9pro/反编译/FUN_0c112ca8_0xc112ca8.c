//  @ 0xc112ca8  (thumb)

undefined4 FUN_0c112ca8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  undefined4 uStack_620;
  undefined1 auStack_61c [508];
  undefined4 uStack_420;
  undefined1 auStack_41c [1020];
  
  iVar3 = 0;
  uStack_420 = 0;
  func_0x0c4349c0(auStack_41c,0,0x3fc);
  uStack_620 = 0;
  func_0x0c4349c0(auStack_61c,0,0x1fc);
  while (*(byte *)(iVar3 * 8 + 0x200a1848) != param_1) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x15) {
      return 0x17;
    }
  }
  if (*(char *)(iVar3 * 8 + 0x200a1849) != '\x01') {
    return 0x17;
  }
  pcVar4 = *(char **)(iVar3 * 8 + 0x200a184c);
  if (pcVar4 == (char *)0x0) {
    return 0x17;
  }
  cVar5 = *pcVar4;
  if (cVar5 == '\0') {
    return 0x17;
  }
  pcVar4 = pcVar4 + 1;
  if ((((param_1 - 1 & 0xff) < 0xe) && (iVar3 = func_0x0c06e7a6(0x2c64d8ef,0), iVar3 == 0)) &&
     (iVar3 = func_0x0c064ea8(0x2c64d8ef,0x2c6a4d40), iVar3 != 0)) {
    iVar1 = func_0x0c06b6bc(iVar3,iRam200bbd14 + (param_1 - 1),0);
    if (iVar1 != 0) {
      func_0x0c06a1e0(iVar3);
      return 0xff;
    }
    iVar1 = func_0x0c069f94(&uStack_420,0x400,iVar3);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434888(&uStack_420);
      iRam200bbd14 = iRam200bbd14 + iVar1 + -1;
      func_0x0c45ca14(&uStack_420,iVar1 + -1,&uStack_620);
      pcVar4 = (char *)((int)&uStack_620 + 1);
      cVar5 = (char)uStack_620;
    }
    func_0x0c06a1e0(iVar3);
  }
  uVar2 = FUN_0c111fec(cVar5,pcVar4);
  return uVar2;
}


