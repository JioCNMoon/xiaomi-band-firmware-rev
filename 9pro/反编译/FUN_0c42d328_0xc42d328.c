//  @ 0xc42d328  (thumb)

void FUN_0c42d328(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined1 auStack_34 [32];
  
  uStack_38 = 0;
  func_0x0c4349c0(auStack_34,0,0x1c);
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 0x10) {
    uVar2 = func_0x0c2606ac(0xf);
    uVar3 = func_0x0c2606ac(0x10);
    func_0x0c068350(&uStack_38,0x20,0x2c76e49c,uVar2,uVar3);
  }
  else if (sVar1 == 0x11) {
    lVar7 = func_0x0c2606ac(2);
    if (lVar7 != 0) {
      uVar8 = func_0x0c2606ac(2);
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar4 = (uint)uVar8;
      if (uVar6 == 0 && (10 < uVar4) <= uVar6) {
        iVar5 = func_0x0c26bfb4(uVar4,uVar6 - (10 >= uVar4));
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c76c30c,0x2c6bf31a,0x2c76da29);
          return;
        }
        func_0x0c1c303a(param_1,*(uint *)(iVar5 + 4) | 0xff000000,0);
        func_0x0c068350(&uStack_38,0x20,0x2c64bb12,*(undefined4 *)(iVar5 + 0xc));
        if (cRam200c9008 == '\t') {
          iVar5 = func_0x0c1ba7f6(param_1,0);
          func_0x0c1b916c(param_1,(int)(short)(*(short *)(iVar5 + 8) - (short)*(char *)(iVar5 + 0xd)
                                              ));
        }
      }
    }
  }
  else {
    if (sVar1 != 0xb) {
      return;
    }
    uVar2 = func_0x0c2606ac(0xd);
    uVar3 = func_0x0c0645fa(0x2c76c2f7,0x2c76c2e1,uVar2);
    func_0x0c068350(&uStack_38,0x20,uVar3,uVar2);
  }
  func_0x0c1e3e08(param_1,&uStack_38);
  return;
}


