// FUN_0c6c5ef8 @ 0xc6c5ef8  (thumb)

undefined4 FUN_0c6c5ef8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  iVar2 = func_0x0c597140(param_1,0x2cc6c288,param_3,param_4,param_4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c6c884c();
    iVar4 = (**(code **)(iRam200eade4 + 0x68))(1);
    if ((iVar4 == 0) || (*(byte *)(iVar4 + 0x2d) < 5)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(byte *)(iVar4 + 0x2d) - 6;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iVar2 + 0x60))();
    }
    uVar7 = FUN_0c20010c();
    FUN_0c1ffa50(uVar7,0x2cc40378,iVar4);
    FUN_0c1ffa50(uVar7,0x2cc6c298,uVar3);
    return uVar7;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc6c2a4);
  if (iVar2 == 0) {
    uVar3 = FUN_0c20010c();
    iVar2 = FUN_0c6c884c();
    if (iVar2 == 0) {
      uVar7 = 0;
    }
    else {
      (**(code **)(iVar2 + 0x1c))();
      uVar7 = FUN_0ca9d318();
    }
    FUN_0c1ffaf8(uVar7,uVar3,0x2cbf9a58);
    return uVar3;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc67b4c);
  if (iVar2 == 0) {
    uVar3 = FUN_0c2000e8();
    iVar2 = FUN_0c6c884c();
    if (iVar2 == 0) {
      return uVar3;
    }
    iVar2 = (**(code **)(iVar2 + 0x24))(0);
    if (iVar2 == 0) {
      return uVar3;
    }
    for (puVar5 = (undefined2 *)func_0x0c597308(); puVar5 != (undefined2 *)0x0;
        puVar5 = (undefined2 *)func_0x0c597628(iVar2,puVar5)) {
      uVar7 = FUN_0c20010c();
      uVar6 = FUN_0ca9d318(*puVar5);
      FUN_0c1ffaf8(uVar6,uVar7,0x2cc3c42c);
      uVar6 = FUN_0ca9d338(*(undefined4 *)(puVar5 + 2));
      FUN_0c1ffaf8(uVar6,uVar7,0x2cc7d87c);
      uVar6 = FUN_0ca9d338(*(undefined4 *)(puVar5 + 4));
      FUN_0c1ffaf8(uVar6,uVar7,0x2cc1b6f0);
      uVar6 = FUN_0ca9d338(*(undefined4 *)(puVar5 + 6));
      FUN_0c1ffaf8(uVar6,uVar7,0x2cc68390);
      uVar6 = FUN_0ca9d338(*(undefined4 *)(puVar5 + 8));
      FUN_0c1ffaf8(uVar6,uVar7,0x2cc6c2b0);
      FUN_0c1ffa50(uVar7,0x2cbf9550,*(byte *)(puVar5 + 10) & 1);
      FUN_0c1ffa50(uVar7,0x2cc6c2c0,((uint)*(byte *)(puVar5 + 10) << 0x1e) >> 0x1f);
      FUN_0c1ff860(uVar3,uVar7);
    }
    return uVar3;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc6c2d4);
  if (iVar2 != 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar3 = FUN_0c20010c();
  }
  else {
    iVar2 = FUN_0c1ff808(param_2,0x2cd15bb4);
    uVar3 = FUN_0c20010c();
    if ((iVar2 != 0) && (iVar4 = FUN_0c200298(iVar2), iVar4 != 0)) {
      uVar9 = FUN_0c1fefc0(iVar2);
      if ((iRam20108e98 != 0) &&
         (((*(code **)(iRam20108e98 + 0x2c) != (code *)0x0 &&
           (iVar2 = (**(code **)(iRam20108e98 + 0x2c))(), iVar2 != 0)) &&
          (pcVar8 = *(code **)(iRam20108e98 + 0x34), pcVar8 != (code *)0x0)))) {
        uVar1 = FUN_0ca9d9bc((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        (*pcVar8)(iVar2,uVar1);
        uVar7 = FUN_0ca9d338();
        goto LAB_0c6c5f58;
      }
    }
  }
  uVar7 = 0;
LAB_0c6c5f58:
  FUN_0c1ffaf8(uVar7,uVar3,0x2cc93418);
  return uVar3;
}


