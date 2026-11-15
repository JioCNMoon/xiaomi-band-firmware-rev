//  @ 0xc215490  (thumb)

void FUN_0c215490(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (iRam200cac90 != 0) {
    uVar6 = 0;
    pcVar4 = (char *)(iRam200cac90 + 0xd);
    do {
      uVar5 = *(undefined4 *)(pcVar4 + -0xd);
      uVar1 = func_0x0c1c073c(uVar5,1);
      uVar2 = func_0x0c1c073c(uVar5,2);
      func_0x0c1c073c(uVar5,0);
      if (param_1 == 0) {
        func_0x0c1bba44(uVar1,1);
        if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
          func_0x0c1bba44(uVar2,1);
        }
      }
      else {
        func_0x0c20eca4();
        if (*pcVar4 == '\0') {
          uVar5 = 0x2c697b0f;
        }
        else {
          uVar5 = 0x2c6986ea;
        }
        func_0x0c1e17d8(uVar1,uVar5);
        iVar3 = FUN_0c2102c4();
        if ((iVar3 == 0) || (5 < uVar6)) {
          func_0x0c1bbaba(uVar1,1);
        }
        else {
          func_0x0c1bba44(uVar1,1);
        }
        if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
          func_0x0c1bbaba(uVar2,1);
        }
      }
      uVar6 = uVar6 + 1;
      pcVar4 = pcVar4 + 0x38;
    } while (uVar6 != 8);
    if (param_1 == 0) {
      func_0x0c215378();
    }
  }
  return;
}


