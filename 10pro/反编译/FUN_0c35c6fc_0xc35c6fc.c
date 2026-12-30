// FUN_0c35c6fc @ 0xc35c6fc  (thumb)

char FUN_0c35c6fc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  char acStack_14 [4];
  
  iVar5 = 5;
  cVar4 = '\0';
  acStack_14[0] = '\0';
  do {
    iVar1 = FUN_0c358284(0,acStack_14,1);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb70320);
    }
    else {
      cVar4 = acStack_14[0];
      if (acStack_14[0] == 's') goto LAB_0c35c74e;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (cVar4 != 's') {
    if (cVar4 == 't') {
      FUN_0c130d20(6,0x2cb70370,0x74);
      return 't';
    }
    if (cVar4 == 'u') {
      uVar2 = 6;
      uVar3 = 0x2cb7039c;
    }
    else {
      uVar2 = 3;
      uVar3 = 0x2cb703c8;
    }
    FUN_0c130d20(uVar2,uVar3,cVar4);
    return cVar4;
  }
LAB_0c35c74e:
  FUN_0c130d20(6,0x2cb7033c,0x73);
  return 's';
}


