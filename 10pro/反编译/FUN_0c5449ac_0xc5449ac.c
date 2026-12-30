// FUN_0c5449ac @ 0xc5449ac  (thumb)

undefined4 FUN_0c5449ac(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbcf4d0,0x2cbd229c,0x2cd35768);
  }
  else {
    iVar3 = FUN_0c543448();
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 != 0) {
      if ((ushort)(*(short *)(iVar3 + 0x17c) - 1U) < 0x18) {
        uVar1 = *(undefined2 *)(iVar3 + 0x180);
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uVar2 = *(undefined2 *)(iVar3 + 0x17e);
        ROW_REVERSE(&uStack_28);
        iVar3 = func_0x0c4c9518(&uStack_28,0x2cb86344);
        if (iVar3 == 0) {
          uVar4 = FUN_0c543fd0(uVar1);
          uVar5 = FUN_0c543fd0(uVar2);
          iVar3 = func_0x0c4c9518(uVar4,uVar5);
          if (iVar3 != 0) {
            uVar4 = FUN_0c543fd0(uVar2);
            uVar5 = FUN_0c125c38(0x2cbcf4e8);
            uVar6 = FUN_0c543fd0(uVar1);
            FUN_0c12a83c(param_1,0x2cb43480,uVar4,uVar5,uVar6);
            return 0;
          }
        }
        uVar4 = FUN_0c543fd0(uVar1);
        func_0x0c4c7f10(param_1,uVar4);
      }
      else {
        uVar4 = FUN_0c543fd0(*(undefined2 *)(iVar3 + 200));
        func_0x0c4c7f10(param_1,uVar4);
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cbcf4b4,0x2cbd229c,0x2cd35768);
  }
  return 0xffffffff;
}


