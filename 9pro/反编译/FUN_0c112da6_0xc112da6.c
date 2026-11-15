//  @ 0xc112da6  (thumb)

undefined4 FUN_0c112da6(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char cVar5;
  undefined4 uStack_620;
  undefined1 auStack_61c [508];
  undefined4 uStack_420;
  undefined1 auStack_41c [1020];
  
  uStack_420 = param_2;
  func_0x0c4349c0(auStack_41c,param_2,0x3fc);
  uStack_620 = 0;
  func_0x0c4349c0(auStack_61c,0,0x1fc);
  iVar1 = watchface_replace_to_view(param_1);
  if ((((iVar1 == 0) || (*(char *)(iVar1 + 1) != '\x01')) ||
      (pcVar4 = *(char **)(iVar1 + 4), pcVar4 == (char *)0x0)) || (cVar5 = *pcVar4, cVar5 == '\0'))
  {
    uVar3 = 0x17;
  }
  else {
    pcVar4 = pcVar4 + 1;
    if ((((param_1 - 0x13U & 0xff) < 0xe) && (iVar1 = func_0x0c06e7a6(0x2c64d8ef,0), iVar1 == 0)) &&
       (iVar1 = func_0x0c064ea8(0x2c64d8ef,0x2c6a4d40), iVar1 != 0)) {
      iVar2 = func_0x0c06b6bc(iVar1,iRam200bbd10 + (param_1 - 0x13U),0);
      if (iVar2 != 0) {
        func_0x0c06a1e0(iVar1);
        return 0xff;
      }
      iVar2 = func_0x0c069f94(&uStack_420,0x400,iVar1);
      if (iVar2 != 0) {
        iVar2 = func_0x0c434888(&uStack_420);
        iRam200bbd10 = iRam200bbd10 + iVar2 + -1;
        func_0x0c45ca14(&uStack_420,iVar2 + -1,&uStack_620);
        pcVar4 = (char *)((int)&uStack_620 + 1);
        cVar5 = (char)uStack_620;
      }
      func_0x0c06a1e0(iVar1);
    }
    uVar3 = FUN_0c111fec(cVar5,pcVar4);
  }
  return uVar3;
}


