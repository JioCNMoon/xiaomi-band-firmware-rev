//  @ 0xc293678  (thumb)

void FUN_0c293678(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  
  if (param_1 == 0) {
    uVar7 = 0x2c6d85bb;
  }
  else if (param_2 == 0) {
    uVar7 = 0x2c77eb99;
  }
  else {
    func_0x0c06b0e8(6,0x2c6c6941,0x2c6c66a1,0x2c6ca192);
    piRam200cec74 = (int *)func_0x0c071170(0x7c);
    if (piRam200cec74 == (int *)0x0) {
      uVar7 = 0x2c6c6956;
    }
    else {
      func_0x0c066740(piRam200cec74,0x7c);
      func_0x0c1bbaba(param_2,0x10);
      piVar9 = piRam200cec74;
      *piRam200cec74 = param_1;
      piVar9[1] = param_2;
      iVar5 = func_0x0c3bdbdc(param_2);
      if (iVar5 != 0) {
        func_0x0c3bdbf8(iVar5,0x200a9f84);
        uVar7 = func_0x0c0645e0(0x2c6c695b);
        func_0x0c4340b0(iVar5,uVar7,1,0);
        func_0x0c1c2eea(iVar5,0x44,0);
        func_0x0c1c2efa(iVar5,0);
        func_0x0c434f40(iVar5,8);
        func_0x0c3be6bc(iVar5,1);
        func_0x0c1bea14(iVar5,0xc);
        func_0x0c1bafe2(iVar5,2,0);
        piVar9 = piRam200cec74 + 4;
        piRam200cec74[2] = iVar5;
        if (*piVar9 != 0) {
          func_0x0c1c2784();
          piRam200cec74[4] = 0;
        }
        iVar5 = 0;
        *(undefined1 *)(piRam200cec74 + 0x1d) = 0;
        piVar9 = (int *)0x2c6ca500;
        do {
          iVar8 = *piVar9;
          iVar4 = *(int *)(iRam200cee74 + 4);
          iVar6 = iRam200cee74;
          while (iVar2 = iVar4, iVar6 != 0x200cee70) {
            iVar6 = func_0x0c434c78(iVar8);
            if (iVar6 == 0) goto LAB_0c29379c;
            iVar4 = *(int *)(iVar2 + 4);
            iVar6 = iVar2;
          }
          func_0x0c06b0e8(6,0x2c6c696f,0x2c6c66a1,0x2c6c9caf,iVar8,iVar5,(char)piRam200cec74[0x1d]);
          piVar3 = piRam200cec74;
          bVar1 = *(byte *)(piRam200cec74 + 0x1d);
          *(byte *)(piRam200cec74 + 0x1d) = bVar1 + 1;
          piVar3[bVar1 + 5] = iVar8;
LAB_0c29379c:
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 1;
          if (iVar5 == 0x18) {
            piVar9 = piRam200cec74 + 2;
            *(char *)(piRam200cec74 + 0x1d) = (char)piRam200cec74[0x1d] + '\x01';
            func_0x0c3c1ff2(*piVar9);
            return;
          }
        } while( true );
      }
      uVar7 = 0x2c625a16;
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca192,uVar7);
  return;
}


