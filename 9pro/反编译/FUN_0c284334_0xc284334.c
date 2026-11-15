//  @ 0xc284334  (thumb)

void FUN_0c284334(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char acStack_80 [8];
  undefined1 auStack_78 [4];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_44;
  
  func_0x0c06b0e8(6,0x2c6c1b61,0x2c6c197c,0x2c6c3b10);
  uRam200ce170 = param_2;
  if (cRam200ce74c != '\0') {
    FUN_0c28401c();
    return;
  }
  func_0x0c28b398(auStack_78);
  func_0x0c1f0074(param_2,0);
  uRam200ce6b0 = func_0x0c3c83e0(param_2);
  func_0x0c3c83fc(uRam200ce6b0,0x2c6c19c2);
  func_0x0c1bafe2(uRam200ce6b0,2,0,0x29);
  uRam200ce6b8 = func_0x0c1debbc(param_2);
  func_0x0c2ea340(acStack_80,9);
  uVar6 = uRam200ce6b8;
  if (acStack_80[0] != '\x01') {
    func_0x0c1e4450(uRam200ce6b8,0x2c6bc2c8,iStack_70,iStack_74);
    goto LAB_0c284400;
  }
  if (iStack_70 < 0xc) {
    if (iStack_70 == 0) {
      iStack_70 = 0xc;
    }
    if (((cRam200c9008 != '\0') && (cRam200c9008 != '$')) && (cRam200c9008 != '\x1d')) {
      uVar3 = 0x2c6a35cd;
      goto LAB_0c2843ee;
    }
    uVar3 = 0x2c6a35cd;
LAB_0c2843d4:
    iVar4 = func_0x0c0645e0(uVar3);
    uVar3 = 0x2c6c1b8a;
    iVar7 = iStack_70;
    iVar5 = iStack_74;
  }
  else {
    if (iStack_70 != 0xc) {
      iStack_70 = iStack_70 + -0xc;
    }
    if (((cRam200c9008 == '\0') || (cRam200c9008 == '$')) || (cRam200c9008 == '\x1d')) {
      uVar3 = 0x2c6a35c2;
      goto LAB_0c2843d4;
    }
    uVar3 = 0x2c6a35c2;
LAB_0c2843ee:
    iVar4 = iStack_70;
    iVar5 = func_0x0c0645e0(uVar3);
    uVar3 = 0x2c6c1b95;
    iVar7 = iStack_74;
  }
  func_0x0c1e4450(uVar6,uVar3,iVar4,iVar7,iVar5);
LAB_0c284400:
  uVar6 = func_0x0c1c13ec();
  func_0x0c1c303a(uRam200ce6b8,uVar6,0);
  func_0x0c2eee14(uRam200ce6b8,0x200c90a8,0xff,0);
  func_0x0c1c308a(uRam200ce6b8,2,0);
  func_0x0c1b913a(uRam200ce6b8,0x130);
  func_0x0c1e44d8(uRam200ce6b8,3);
  func_0x0c1bc8b8(uRam200ce6b8,uRam200ce6b0,0xe,0,8);
  uVar6 = func_0x0c1debbc(param_2);
  uRam200ce6ac = uVar6;
  uVar3 = func_0x0c0645e0(0x2c6c1ba0);
  func_0x0c1e3e08(uVar6,uVar3);
  func_0x0c1b913a(uRam200ce6ac,0x130);
  uVar6 = func_0x0c1c13ec();
  func_0x0c1c303a(uRam200ce6ac,uVar6,0);
  func_0x0c2eee14(uRam200ce6ac,0x200c90a8,0xff,0);
  func_0x0c1c308a(uRam200ce6ac,2,0);
  func_0x0c1e44d8(uRam200ce6ac,0);
  func_0x0c1bc8b8(uRam200ce6ac,uRam200ce6b8,0xe,0,0x14);
  func_0x0c3dbc30(0,auStack_4c);
  iRam200ce6b4 = func_0x0c1debbc(param_2);
  func_0x0c1b913a(iRam200ce6b4,0x130);
  func_0x0c1e44d8(iRam200ce6b4,0);
  func_0x0c1c308a(iRam200ce6b4,2,0);
  iVar4 = iRam200ce6b4;
  if (acStack_80[0] == '\x01') {
    if (iStack_44 < 0xc) {
      if (iStack_44 == 0) {
        iStack_44 = 0xc;
      }
      uVar6 = 0x2c6c1bd9;
    }
    else {
      iVar7 = iStack_44;
      if (iStack_44 != 0xc) {
        iVar7 = iStack_44 + -0xc;
      }
      uVar6 = 0x2c6c1bb7;
      if (iStack_44 != 0xc) {
        iStack_44 = iVar7;
      }
    }
  }
  else {
    uVar6 = 0x2c6c1bfb;
  }
  uVar6 = func_0x0c0645e0(uVar6);
  func_0x0c1e4450(iVar4,uVar6,iStack_44,uStack_48);
  uVar6 = func_0x0c1c13ec();
  iVar4 = iRam200ce6b4;
  func_0x0c1c303a(iRam200ce6b4,uVar6,0);
  func_0x0c2eee14(iVar4,0x200ba28c,0x99,0);
  func_0x0c1bc8b8(iRam200ce6b4,uRam200ce6ac,0xe,0,4);
  func_0x0c1bc880(iRam200ce6b4);
  sVar1 = *(short *)(iRam200ce6b4 + 0x1a);
  sVar2 = *(short *)(iRam200ce6b4 + 0x16);
  uRam200ce6a8 = func_0x0c3bda64(param_2);
  func_0x0c1baf58(uRam200ce6a8,0xa0,0x50);
  func_0x0c1c309a(uRam200ce6a8,0x28,0);
  func_0x0c1c2f3a(uRam200ce6a8,0xff277af7,0);
  func_0x0c1c2f4a(uRam200ce6a8,0xff,0);
  iVar4 = (int)(short)((sVar1 + 1) - sVar2);
  func_0x0c3bda96(uRam200ce6a8,0x2c689de2);
  func_0x0c06b0e8(6,0x2c6c1c28,0x2c6c1c1d,0x2c6c3b10,iVar4);
  if (iVar4 < 0x7e) {
    func_0x0c1bafe2(uRam200ce6a8,5,0,0xfffffffc);
  }
  else {
    func_0x0c1bc8b8(uRam200ce6a8,iRam200ce6b4,0xe,0,8);
  }
  func_0x0c1c1158(uRam200ce6a8,&UNK_0c304279,7,0);
  uRam200a9df8 = func_0x0c28b810(&UNK_0c304201,5,0x2c6c33b9);
  return;
}


