// FUN_0c49b0a0 @ 0xc49b0a0  (thumb)

void FUN_0c49b0a0(void)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  char acStack_74 [96];
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbab468,0x2cbab434,0x2cd24c7c);
    return;
  }
  FUN_0c130d20(4,0x2cbab480,0x2cbab434,0x2cd24c7c);
  if (*(char *)(iVar1 + 0x1c) == '\0') {
    if (*(char *)(iVar1 + 0x34) != '\0') {
      cVar2 = '\x01';
      goto LAB_0c49b174;
    }
    if (*(char *)(iVar1 + 0x4c) != '\0') {
      FUN_0c130d20(6,0x2cbab49c,0x2cbab434,0x2cd24c7c,2);
      cVar2 = '\x05';
      cVar3 = '\x02';
      goto LAB_0c49b0f8;
    }
    if (*(char *)(iVar1 + 100) != '\0') {
      cVar2 = '\x03';
      goto LAB_0c49b174;
    }
    if (*(char *)(iVar1 + 0x7c) != '\0') {
      cVar3 = '\x04';
      FUN_0c130d20(6,0x2cbab49c,0x2cbab434,0x2cd24c7c,4);
      cVar2 = '\x03';
      goto LAB_0c49b0f8;
    }
    FUN_0c130d20(6,0x2cbab49c,0x2cbab434,0x2cd24c7c,1);
    cVar2 = '\0';
    cVar3 = '\x01';
  }
  else {
    cVar2 = '\0';
LAB_0c49b174:
    FUN_0c130d20(6,0x2cbab49c,0x2cbab434,0x2cd24c7c,cVar2);
    cVar3 = cVar2;
  }
  cVar2 = cVar2 + '\x01';
LAB_0c49b0f8:
  func_0x0c4c8980(acStack_74,0,0x5c);
  FUN_0c9e0968(acStack_74);
  acStack_74[0] = cVar2;
  FUN_0c9e0954(acStack_74);
  func_0x0c4c8980(auStack_c0,0,0x20);
  FUN_0c12bd34(cVar3,auStack_c0,10);
  FUN_0c31b160(0x2cbab1dc,auStack_c0,0x20);
  func_0x0c4c8980(auStack_a0,0,0x2c);
  uStack_9c = 0x16002d;
  (*pcRam200eb6e4)(auStack_a0);
  FUN_0c981584(0x160018,cVar3,1);
  return;
}


