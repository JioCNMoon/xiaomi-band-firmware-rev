//  @ 0xc2cb3ec  (thumb)

void FUN_0c2cb3ec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int aiStack_34 [2];
  
  func_0x0c06b0e8(6,0x2c6db811,0x2c6e44b8,0x2c6dca03);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6d8504,0x2c6e44b8,0x2c6dca03);
  }
  else {
    iRam200d004c = func_0x0c071170(0x28);
    func_0x0c066740(iRam200d004c,0x28);
    iVar1 = iRam200d004c;
    uVar10 = 0;
    uVar3 = func_0x0c0645e0(0x2c6da272);
    uVar3 = func_0x0c1f5500(param_2,uVar3,1,0,0);
    *(undefined4 *)(iVar1 + 4) = uVar3;
    func_0x0c1f01a2(uVar3,0xffffffff);
    uVar3 = func_0x0c2a56ac(param_2);
    *(undefined4 *)(iVar1 + 8) = uVar3;
    func_0x0c1c30aa(uVar3,0,0);
    func_0x0c1bafe2(*(undefined4 *)(iVar1 + 8),2,0,0x56);
    uVar3 = func_0x0c3be4e4(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    func_0x0c1baf58(uVar3,0x118,0x96);
    func_0x0c1f0074(*(undefined4 *)(iVar1 + 0x1c),5,0);
    func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x1c),1,5,0xb);
    func_0x0c1c2f4a(*(undefined4 *)(iVar1 + 0x1c),0,0);
    func_0x0c44f0f4(*(undefined4 *)(iVar1 + 0x1c),0);
    func_0x0c3be51a(*(undefined4 *)(iVar1 + 0x1c),1);
    func_0x0c3be628(*(undefined4 *)(iVar1 + 0x1c),0,5);
    func_0x0c1c2fda(*(undefined4 *)(iVar1 + 0x1c),3,0x50000);
    func_0x0c429ff0(*(undefined4 *)(iVar1 + 0x1c),2);
    func_0x0c459558(*(undefined4 *)(iVar1 + 0x1c),2,3,3,1,100);
    func_0x0c1c1158(*(undefined4 *)(iVar1 + 0x1c),&UNK_0c3255a5,0x1b,0);
    iVar4 = *(int *)(iVar1 + 0x1c);
    *(undefined2 *)(iVar4 + 0x78) = 0x1d;
    *(undefined2 *)(iVar4 + 0x74) = 0;
    func_0x0c3be500();
    func_0x0c3be588(*(undefined4 *)(iVar1 + 0x1c),0x1e);
    uVar11 = *(undefined4 *)(iVar1 + 0x1c);
    uVar3 = func_0x0c2f3b20(0x200c9ca4);
    func_0x0c1c305a(uVar11,uVar3,0x60000);
    func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x1c),0xff999999,0x60000);
    func_0x0c1c2f0a(*(undefined4 *)(iVar1 + 0x1c),0xfffffffe,0x60000);
    aiStack_34[0] = 0;
    iVar4 = func_0x0c4537f0(aiStack_34);
    if (iVar4 < 1) {
      func_0x0c459558(*(undefined4 *)(iVar1 + 0x1c),1,2,2,0,0x40);
      func_0x0c06b0e8(3,0x2c6db833,0x2c6e44b8,0x2c6dc8d4);
    }
    else {
      func_0x0c459558(*(undefined4 *)(iVar1 + 0x1c),1,2,2,1,0x40);
      func_0x0c1c1158(*(undefined4 *)(iVar1 + 0x1c),&UNK_0c344fad,0x1c,0);
      iVar2 = aiStack_34[0];
      uVar3 = *(undefined4 *)(iVar1 + 0x1c);
      iVar5 = func_0x0c3c0f74(uVar3,0xffff2750,1);
      *(byte *)(iVar5 + 0xe) = *(byte *)(iVar5 + 0xe) | 1;
      func_0x0c3be500(uVar3);
      uVar15 = 0xff;
      iVar14 = 0;
      uVar6 = 0;
      do {
        iVar13 = iVar2 + uVar6 * 0x14;
        if (*(char *)(iVar13 + 9) != '\0') {
          func_0x0c3be688(uVar3,iVar5,uVar6 & 0xffff,*(undefined1 *)(iVar13 + 10));
          uVar8 = (uint)*(byte *)(iVar13 + 10);
          iVar14 = iVar14 + 1;
          if (uVar8 <= uVar15) {
            uVar15 = uVar8;
          }
          if (uVar10 < uVar8) {
            uVar10 = uVar8;
          }
        }
        uVar6 = (uint)(short)((short)uVar6 + 1);
      } while ((int)uVar6 < iVar4);
      if (iVar14 == 1) {
        uVar15 = uVar10 - 0x1e;
      }
      if (iVar14 == 1) {
        uVar15 = (uint)(short)uVar15;
      }
      func_0x0c3be5f2(uVar3,1,uVar15,(short)uVar10);
    }
    iVar2 = aiStack_34[0];
    if ((aiStack_34[0] == 0) || (iVar4 < 1)) {
      cVar9 = '\0';
    }
    else {
      iVar4 = iVar4 * 0x14 + aiStack_34[0];
      cVar9 = *(char *)(iVar4 + -0xb);
      if (cVar9 != '\0') {
        cVar9 = *(char *)(iVar4 + -10);
      }
    }
    uVar3 = func_0x0c1f0224(param_2);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    func_0x0c1bafe2(uVar3,5,0,0xffffffb9);
    uVar12 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = func_0x0c2f3b20(0x200cba94);
    uVar11 = func_0x0c1c13ec();
    uRam200d0005 = func_0x0c1f1e9c(uVar12,uVar3,uVar11,0x2c62996e);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = func_0x0c2f3b20(0x200c9c9c);
    uVar11 = func_0x0c1c13ec();
    uVar12 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,cVar9);
    func_0x0c1f1e9c(uVar7,uVar3,uVar11,uVar12);
    if (cVar9 == '\0') {
      func_0x0c1f1f04(*(undefined4 *)(iVar1 + 0xc),uRam200d0005,0x2c65575d);
    }
    else {
      func_0x0c1f1f04(*(undefined4 *)(iVar1 + 0xc),uRam200d0005,0x2c77f1f0,cVar9);
    }
    uVar3 = func_0x0c1debbc(param_2);
    *(undefined4 *)(iVar1 + 0x18) = uVar3;
    uVar11 = func_0x0c2f3b20(0x200cba9c);
    func_0x0c1c305a(uVar3,uVar11,0);
    func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x18),0xff666666,0);
    func_0x0c1baf58(*(undefined4 *)(iVar1 + 0x18),0x27d1);
    func_0x0c1e44d8(*(undefined4 *)(iVar1 + 0x18),1);
    func_0x0c1c308a(*(undefined4 *)(iVar1 + 0x18),2,0);
    uVar11 = *(undefined4 *)(iVar1 + 0x18);
    uVar3 = func_0x0c0645e0(0x2c6da26c);
    func_0x0c1e3e08(uVar11,uVar3);
    func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x18),5,0,0xffffffda);
    func_0x0c07bbb2(iVar2);
  }
  return;
}


