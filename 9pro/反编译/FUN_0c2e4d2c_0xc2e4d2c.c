//  @ 0xc2e4d2c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c2e4d2c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [3];
  
  uVar4 = uRam200d0b04;
  uVar1 = func_0x0c0645e0(0x2c6e583b);
  func_0x0c1e3e08(uVar4,uVar1);
  func_0x0c1bbaba(uRam200d0b08,1);
  func_0x0c1bba44(uRam200d07dc,1);
  uRam200d0d6c = 1000;
  if (cRam200d0b55 == '\0') {
    func_0x0c0d2228(0x2c6e75a2);
    if (cRam200d0b55 == '\0') {
      func_0x0c1bbaba(uRam200d07b4,1);
      func_0x0c1bbaba(uRam200d07c0,1);
      return;
    }
    goto LAB_0c2e4d80;
  }
  func_0x0c498f08(uRam200d0b50);
  func_0x0c498e6c(uRam200d0b50);
  if (cRam200ac880 != '\0') {
    iVar2 = func_0x0c064ea8(0x200ba0ac,0x2c65c1cc);
    if (iVar2 == 0) {
      func_0x0c0d2228(0x2c6e9170,0x200ba0ac);
    }
    else {
      func_0x0c068350(0x200d090c,0x80,0x2c6e75cf,uRam200d0d84);
      iVar3 = func_0x0c064ea8(0x200d090c,0x2c65c164);
      if (iVar3 != 0) {
        iStack_3c = 0;
        iStack_38 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        aiStack_2c[0] = 0;
        func_0x0c06b6bc(iVar2,0,2);
        iStack_3c = func_0x0c06b5f2(iVar2);
        func_0x0c06b6bc(iVar2,0,0);
        iStack_38 = iStack_3c + 0x2c;
        iStack_34 = 48000;
        iStack_30 = 1;
        aiStack_2c[0] = 0x10;
        func_0x0c06b7aa(0x2c6e75ee,1,4,iVar3);
        func_0x0c06b7aa(&iStack_38,4,1,iVar3);
        func_0x0c06b7aa(0x2c6e75f3,1,4,iVar3);
        func_0x0c06b7aa(0x2c6e75f8,1,4,iVar3);
        aiStack_2c[1] = 0x10;
        func_0x0c06b7aa(aiStack_2c + 1,4,1,iVar3);
        uStack_40 = 1;
        func_0x0c06b7aa(&uStack_40,2,1,iVar3);
        func_0x0c06b7aa(&iStack_30,2,1,iVar3);
        func_0x0c06b7aa(&iStack_34,4,1,iVar3);
        aiStack_2c[2] = iStack_30 * iStack_34 * aiStack_2c[0];
        if (aiStack_2c[2] < 0) {
          aiStack_2c[2] = aiStack_2c[2] + 7;
        }
        aiStack_2c[2] = aiStack_2c[2] >> 3;
        func_0x0c06b7aa(aiStack_2c + 2,4,1,iVar3);
        iVar5 = iStack_30 * aiStack_2c[0];
        if (iVar5 < 0) {
          iVar5 = iVar5 + 7;
        }
        uStack_3e = (undefined2)(iVar5 >> 3);
        func_0x0c06b7aa(&uStack_3e,2,1,iVar3);
        func_0x0c06b7aa(aiStack_2c,2,1,iVar3);
        func_0x0c06b7aa(0x2c67de8d,1,4,iVar3);
        func_0x0c06b7aa(&iStack_3c,4,1,iVar3);
        uVar4 = func_0x0c071170(iStack_3c);
        func_0x0c069f18(uVar4,1,iStack_3c,iVar2);
        func_0x0c06b7aa(uVar4,1,iStack_3c,iVar3);
        func_0x0c070790(uVar4);
        func_0x0c06a1e0(iVar2);
        func_0x0c06a1e0(iVar3);
        goto LAB_0c2e4f46;
      }
      func_0x0c0d2228(0x2c6e9170,0x200d090c);
      func_0x0c06a1e0(iVar2);
    }
    func_0x0c0d2228(0x2c6e75fd);
  }
LAB_0c2e4f46:
  cRam200d0b55 = '\0';
  func_0x0c0d2228(0x2c6e761e);
LAB_0c2e4d80:
  iVar2 = func_0x0c4544f0();
  if (iVar2 != 0) {
    func_0x0c06b0e8(6,0x2c6e762f,0x2c6e6851,0x2c6e8afc);
    uRam200d0d28 = 1;
    func_0x0c1e3e08(uRam200d0b08,0x2c74e79d);
  }
  return;
}


