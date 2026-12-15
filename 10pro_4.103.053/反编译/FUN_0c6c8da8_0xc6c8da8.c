// FUN_0c6c8da8 @ 0xc6c8da8  (thumb)

void FUN_0c6c8da8(undefined4 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_284 [6];
  undefined2 uStack_27e;
  undefined1 uStack_27c;
  undefined *puStack_270;
  undefined1 *puStack_26c;
  undefined *puStack_264;
  undefined1 auStack_258 [12];
  undefined4 uStack_24c;
  int iStack_234;
  int iStack_230;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  int iStack_11c;
  int iStack_118;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6cd54,0x2cc6cf4c,0x2cdd1d8c);
    return;
  }
  iVar1 = func_0x0c596168(param_3,0x2cd871c4);
  func_0x0c596e18(auStack_284,0,0x2c);
  func_0x0c596e18(auStack_140,0,0x118);
  func_0x0c596e18(auStack_258,0,0x118);
  if (iVar1 == 0) {
    iVar2 = func_0x0c596de8(param_3);
    iVar3 = func_0x0c596fa0(param_3);
    uVar7 = 0x9999999a;
    iVar2 = *(int *)(param_3 + 0x1c) + (iVar2 >> 1);
    iVar3 = *(int *)(param_3 + 0x20) + (iVar3 >> 1);
    FUN_0c870834(auStack_140);
    uStack_138 = 0x33;
    puStack_26c = auStack_140;
    puStack_270 = &UNK_0c871e81;
    puStack_264 = &UNK_0c871f11;
    iStack_11c = iVar2;
    iStack_118 = iVar3;
  }
  else {
    FUN_0c9042c0(2,param_3,auStack_284,auStack_140,auStack_258,1);
    func_0x0c595fe0(param_3);
    uVar8 = FUN_0ca9d338();
    uVar7 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3f700000);
    iVar2 = iStack_234;
    iVar3 = iStack_230;
  }
  uStack_27c = 1;
  uStack_27e = param_2;
  iVar4 = FUN_0c20010c();
  if (iVar4 != 0) {
    iVar5 = FUN_0c1ffaf8(0,iVar4,0x2cc2e5bc);
    if (iVar5 != 0) {
      uVar6 = FUN_0ca9d338(iVar2);
      iVar5 = FUN_0c1ffaf8(uVar6,iVar4,0x2cc68284);
      if (iVar5 != 0) {
        uVar6 = FUN_0ca9d338(iVar3);
        iVar5 = FUN_0c1ffaf8(uVar6,iVar4,0x2cc6828c);
        if ((iVar5 != 0) && (iVar5 = FUN_0c1ffaf8(uVar7,iVar4,0x2cbe15cc), iVar5 != 0)) {
          if (iVar1 != 0) {
            uVar8 = FUN_0ca9d338(uStack_24c);
            uVar7 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3f700000);
            iVar1 = FUN_0c1ffaf8(uVar7,iVar4,0x2cc682a0);
            if (iVar1 == 0) goto LAB_0c6c8f22;
          }
          iVar1 = (*pcRam200eae98)(auStack_284);
          if (iVar1 != 0) {
            (**(code **)(iRam200eade4 + 0x50))(0x10000,iVar2,iVar3);
            (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc68270,iVar4);
          }
          goto LAB_0c6c8f46;
        }
      }
    }
LAB_0c6c8f22:
    FUN_0c1feff0(iVar4);
  }
  FUN_0ca4ef40(4,0,0x2cc6cd78,0x2cc6cf4c,0x2cdd1d8c);
  iVar4 = (*pcRam200eae98)(auStack_284);
  if (iVar4 != 0) {
    (**(code **)(iRam200eade4 + 0x50))(0x10000,iVar2,iVar3);
    return;
  }
LAB_0c6c8f46:
  FUN_0c1feff0(iVar4);
  return;
}


