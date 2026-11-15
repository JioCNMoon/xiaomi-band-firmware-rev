//  @ 0xc23cbf4  (thumb)

void FUN_0c23cbf4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_50;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  uStack_44 = 0;
  func_0x0c4349c0(auStack_40,0,0x3c);
  iVar1 = func_0x0c237528(param_3);
  iVar8 = *(int *)(iVar1 + 0x14);
  if (iVar8 == 0) {
    uVar2 = 0x2c6a35d8;
LAB_0c23cc1a:
    uVar2 = func_0x0c0645e0(uVar2);
    iVar8 = 0x40;
    puVar3 = &uStack_44;
  }
  else {
    if (iVar8 == 0x7f) {
      uVar2 = 0x2c6a35e3;
      goto LAB_0c23cc1a;
    }
    if (iVar8 == 0x100) {
      uVar2 = 0x2c6a35f3;
      goto LAB_0c23cc1a;
    }
    if (iVar8 == 0x200) {
      uVar2 = 0x2c6a3601;
      goto LAB_0c23cc1a;
    }
    iVar9 = param_2 + 0x1d;
    func_0x0c066740(iVar9,0xd2);
    iVar8 = func_0x0c2381b4();
    if (iVar8 != 0) {
      iVar4 = func_0x0c434888(&uStack_44);
      iVar5 = func_0x0c434888(&uStack_44);
      uVar2 = func_0x0c0645e0(0x2c6a4ffb);
      func_0x0c068350(auStack_40 + iVar4 + -4,0x40 - iVar5,0x2c6a6ff5,uVar2);
    }
    uVar10 = 0;
    iVar4 = 0x2c694f94;
    iStack_50 = 0x2c696d84;
    cVar7 = '\0';
    do {
      if ((*(int *)(iVar1 + 0x14) >> (uVar10 & 0xff)) << 0x1f < 0) {
        if (iVar8 == 0) {
          if (uVar10 == 6) {
            uVar2 = func_0x0c0645e0(0x2c6965b8);
            iVar5 = param_2 + 0xd1;
          }
          else {
            uVar2 = func_0x0c0645e0(*(undefined4 *)(iStack_50 + 4));
            iVar5 = iVar9;
          }
          func_0x0c068350(iVar5,0x1e,0x2c64bb12,uVar2);
        }
        else {
          if (uVar10 == 6) {
            uVar2 = func_0x0c0645e0(0x2c693fed);
            iVar5 = param_2 + 0xd1;
          }
          else {
            uVar2 = func_0x0c0645e0(*(undefined4 *)(iVar4 + 4));
            iVar5 = iVar9;
          }
          func_0x0c068350(iVar5,0x1e,0x2c64bb12,uVar2);
          if (cVar7 != '\0') {
            iVar5 = func_0x0c434888(&uStack_44);
            iVar6 = func_0x0c434888(&uStack_44);
            func_0x0c068350(auStack_40 + iVar5 + -4,0x40 - iVar6,0x2c64bb12,0x2c63a471);
          }
          cVar7 = cVar7 + '\x01';
        }
        iVar5 = func_0x0c434888(&uStack_44);
        iVar6 = func_0x0c434888(&uStack_44);
        func_0x0c068350(auStack_40 + iVar5 + -4,0x40 - iVar6,0x2c64bb12,iVar9);
      }
      uVar10 = uVar10 + 1;
      iStack_50 = iStack_50 + 4;
      iVar9 = iVar9 + 0x1e;
      iVar4 = iVar4 + 4;
    } while (uVar10 != 7);
    if (iVar8 == 0) goto LAB_0c23cc2c;
    iVar1 = func_0x0c434888(&uStack_44);
    iVar8 = func_0x0c434888(&uStack_44);
    iVar8 = 0x40 - iVar8;
    uVar2 = 0x2c6dfa30;
    puVar3 = (undefined4 *)(auStack_40 + iVar1 + -4);
  }
  func_0x0c068350(puVar3,iVar8,0x2c64bb12,uVar2);
LAB_0c23cc2c:
  if (param_1 != 0) {
    func_0x0c1e3e08(param_1,&uStack_44);
  }
  func_0x0c43a9d4(&uStack_44,199);
  return;
}


