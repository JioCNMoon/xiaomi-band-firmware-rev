//  @ 0xc19a734  (thumb)

void FUN_0c19a734(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uStack_1d8;
  undefined1 auStack_1cc [12];
  undefined4 uStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [124];
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  
  iVar1 = func_0x0c064138(0x2c63aea9);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c675251,0x2c674d24,0x2c63aea9,*puVar2);
  }
  else {
    func_0x0c4349c0(auStack_1cc,0,0x2c);
    uStack_1d8 = func_0x0c06b470(0);
    uStack_1a0 = 0;
    func_0x0c4349c0(auStack_19c,0,0x7c);
    FUN_0c187214(&uStack_1d8,auStack_1cc);
    func_0x0c068350(&uStack_1a0,0x7f,0x2c67526f,iStack_1b8 + 0x76c,iStack_1bc + 1,uStack_1c0);
    while (pcVar3 = (char *)func_0x0c064198(iVar1), pcVar3 != (char *)0x0) {
      pcVar5 = pcVar3 + 1;
      if (*pcVar3 == '\x04') {
        iVar4 = func_0x0c434c78(pcVar5,0x2c62b00f);
        if (iVar4 != 0) {
          func_0x0c434c78(pcVar5,0x2c6f6a08);
        }
      }
      else {
        uStack_120 = 0;
        func_0x0c4349c0(auStack_11c,0,0xfc);
        func_0x0c068300(&uStack_120,0x2c70ab86,0x2c63aea9,pcVar5);
        iVar4 = func_0x0c066608(pcVar5,&uStack_1a0,8);
        if ((iVar4 != 0) && (iVar4 = func_0x0c06683a(pcVar5,0x2c67cf4d), iVar4 != 0)) {
          func_0x0c06b0e8(6,0x2c67527c,0x2c674d24,&uStack_120);
          func_0x0c064a70(&uStack_120);
        }
      }
    }
    func_0x0c064170(iVar1);
    iVar1 = func_0x0c06e7a6(0x2c67528c,0);
    if (iVar1 != -1) {
      func_0x0c064a70(0x2c67528c);
    }
  }
  return;
}


