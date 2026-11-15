// home_main_page @ 0xc338ec0  (FUN_0c3a2658)

undefined4 home_main_page(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = '\n';
  do {
    while ((iVar1 = func_0x0c338dd4(1,0x77c,iRam20106e3c + 8), iVar1 != 0 ||
           (iVar1 = func_0x0c338dd4(0,0x7fc0,iRam20106e3c + 0xc), iVar1 != 0))) {
      func_0x0c0ee804(1);
      cVar2 = cVar2 + -1;
      if (cVar2 == '\0') goto LAB_0c338f14;
    }
    if (*(uint *)(iRam20106e3c + 8) >> 0x10 == 0xcaca) {
      uVar3 = *(uint *)(iRam20106e3c + 8) & 0xffff;
      *(uint *)(iRam20106e3c + 8) = uVar3;
      goto LAB_0c338f18;
    }
    func_0x0c0ee804(2);
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
LAB_0c338f14:
  uVar3 = *(uint *)(iRam20106e3c + 8);
LAB_0c338f18:
  func_0x0c130d20(7,0x2cb6578c,0x2cd061b4,uVar3);
  func_0x0c130d20(7,0x2cb657bc,0x2cd061b4,*(undefined4 *)(iRam20106e3c + 0xc));
  if ((*(int *)(iRam20106e3c + 8) != 0x9217) && (*(int *)(iRam20106e3c + 8) != 0x9220)) {
    func_0x0c130d20(3,0x2cb657e4,0x2cd061b4);
    return 0xffffffff;
  }
  return 0;
}


