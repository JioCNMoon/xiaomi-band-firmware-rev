// FUN_0c66ed18 @ 0xc66ed18  (thumb)

void FUN_0c66ed18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  iVar2 = 0x2012862c;
  iVar3 = 0x20128638;
  uStack_24 = 4;
  uStack_22 = 1;
  do {
    if (*(char *)(iVar2 + 0x1b) != -1) {
      if (*(code **)(iVar2 + -4) != (code *)0x0) {
        (**(code **)(iVar2 + -4))(*(char *)(iVar2 + 0x1b),0x6002,&uStack_24);
      }
      while (iVar1 = FUN_0c660abc(iVar3), iVar1 != 0) {
        FUN_0c6608d8();
      }
      iVar1 = FUN_0c660abc(iVar2);
      while (iVar1 != 0) {
        FUN_0c6608d8();
        iVar1 = FUN_0c660abc(iVar2);
      }
      *(undefined1 *)(*(byte *)(iVar2 + 0x1b) + 0x201286b8) = 0;
      *(undefined4 *)(iVar2 + -4) = 0;
      *(undefined1 *)(iVar2 + 0x1b) = 0xff;
    }
    iVar2 = iVar2 + 0x24;
    iVar3 = iVar3 + 0x24;
  } while (iVar2 != 0x201286bc);
  return;
}


