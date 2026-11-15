//  @ 0xc23bde4  (thumb)

void FUN_0c23bde4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  iVar9 = *(int *)(param_1 + 0x68);
  iVar4 = *(int *)(iVar9 + 0x14);
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x144);
    uVar1 = 0x2c6a35d8;
  }
  else if (iVar4 == 0x7f) {
    uVar5 = *(undefined4 *)(param_1 + 0x144);
    uVar1 = 0x2c6a35e3;
  }
  else if (iVar4 == 0x100) {
    uVar5 = *(undefined4 *)(param_1 + 0x144);
    uVar1 = 0x2c6a35f3;
  }
  else {
    if (iVar4 != 0x200) {
      uStack_68 = 0;
      func_0x0c4349c0(auStack_64,0,0x3c);
      iVar4 = func_0x0c2381b4();
      iVar6 = param_1 + 0x6c;
      func_0x0c066740(iVar6,0xd2);
      if (iVar4 != 0) {
        iVar2 = func_0x0c434888(&uStack_68);
        iVar3 = func_0x0c434888(&uStack_68);
        uVar1 = func_0x0c0645e0(0x2c6a4ffb);
        func_0x0c068350(auStack_64 + iVar2 + -4,0x40 - iVar3,0x2c6a6ff5,uVar1);
      }
      uVar7 = 0;
      cVar8 = '\0';
      iStack_70 = 0x2c696d84;
      iStack_6c = 0x2c694f94;
      do {
        if ((*(int *)(iVar9 + 0x14) >> (uVar7 & 0xff)) << 0x1f < 0) {
          if (iVar4 == 0) {
            if (uVar7 == 6) {
              uVar1 = func_0x0c0645e0(0x2c6965b8);
              iVar2 = param_1 + 0x120;
            }
            else {
              uVar1 = func_0x0c0645e0(*(undefined4 *)(iStack_70 + 4));
              iVar2 = iVar6;
            }
            func_0x0c068350(iVar2,0x1e,0x2c64bb12,uVar1);
          }
          else {
            if (uVar7 == 6) {
              uVar1 = func_0x0c0645e0(0x2c693fed);
              iVar2 = param_1 + 0x120;
            }
            else {
              uVar1 = func_0x0c0645e0(*(undefined4 *)(iStack_6c + 4));
              iVar2 = iVar6;
            }
            func_0x0c068350(iVar2,0x1e,0x2c64bb12,uVar1);
            if (cVar8 != '\0') {
              iVar2 = func_0x0c434888(&uStack_68);
              iVar3 = func_0x0c434888(&uStack_68);
              func_0x0c068350(auStack_64 + iVar2 + -4,0x40 - iVar3,0x2c64bb12,0x2c63a471);
            }
            cVar8 = cVar8 + '\x01';
          }
          iVar2 = func_0x0c434888(&uStack_68);
          iVar3 = func_0x0c434888(&uStack_68);
          func_0x0c068350(auStack_64 + iVar2 + -4,0x40 - iVar3,0x2c64bb12,iVar6);
        }
        uVar7 = uVar7 + 1;
        iStack_70 = iStack_70 + 4;
        iStack_6c = iStack_6c + 4;
        iVar6 = iVar6 + 0x1e;
      } while (uVar7 != 7);
      if (iVar4 != 0) {
        iVar4 = func_0x0c434888(&uStack_68);
        iVar9 = func_0x0c434888(&uStack_68);
        func_0x0c068350(auStack_64 + iVar4 + -4,0x40 - iVar9,0x2c64bb12,0x2c6dfa30);
      }
      if (*(int *)(param_1 + 0x144) == 0) {
        return;
      }
      func_0x0c1e3e08(*(int *)(param_1 + 0x144),&uStack_68);
      return;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x144);
    uVar1 = 0x2c6a3601;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  func_0x0c1e4450(uVar5,0x2c64bb12,uVar1);
  return;
}


