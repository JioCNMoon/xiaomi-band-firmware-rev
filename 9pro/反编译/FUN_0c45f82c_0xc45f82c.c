//  @ 0xc45f82c  (thumb)

int FUN_0c45f82c(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if (iRam200afb14 == 0) {
    pcVar2 = (char *)func_0x0c071170(0x400);
    if (pcVar2 == (char *)0x0) {
      func_0x0c06b0e8(3,0x2c77edd8,0x400);
      return 0;
    }
    func_0x0c480584();
    func_0x0c0bca08();
    iVar4 = 0;
    iVar6 = -1;
    do {
      iVar7 = param_1 + iVar4;
      *pcVar2 = '\0';
      iVar3 = func_0x0c0bcab0(iVar7,pcVar2,1);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c77ee02);
        iVar7 = iVar6;
        break;
      }
      if ((*pcVar2 != -0x5b) && (iVar7 = iVar6, iVar6 != -1)) goto LAB_0c45f8ac;
      iVar4 = iVar4 + 0x400;
      iVar6 = iVar7;
    } while (iVar4 != 0x2000);
    iVar6 = iVar7;
    if (iVar7 != -1) {
LAB_0c45f8ac:
      func_0x0c4349c0(pcVar2,0,0x400);
      iVar4 = func_0x0c0bcab0(iVar6,pcVar2,0x400);
      if (iVar4 != 0) {
        func_0x0c4349f0(param_2,pcVar2,0x400);
        cVar1 = func_0x0c0b4ed2(pcVar2,0x3fe);
        if (cVar1 != pcVar2[0x3fe]) {
          func_0x0c06b0e8(3,0x2c77ee69);
        }
        func_0x0c0bc978();
        func_0x0c070790(pcVar2);
        return iVar4;
      }
      func_0x0c0bc978();
      func_0x0c070790(pcVar2);
      func_0x0c06b0e8(3,0x2c77ee4e);
      return 0;
    }
    func_0x0c0bc978();
    func_0x0c070790(pcVar2);
    uVar5 = 0x2c77ee27;
  }
  else {
    uVar5 = 0x2c77edb5;
  }
  func_0x0c06b0e8(3,uVar5);
  return 0;
}


