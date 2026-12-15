// FUN_0c80974c @ 0xc80974c  (thumb)

undefined4 FUN_0c80974c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_54 [44];
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x48) == 0 && *(int *)(param_1 + 0x4c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 5;
      *(undefined4 *)(param_1 + 0x44) = 0;
      uVar3 = 0xffffffff;
    }
    else {
      FUN_0ca4fa14(&uStack_68);
      if (*(uint *)(param_1 + 0x44) == 0 &&
          (uint)(5 < *(uint *)(param_1 + 0x40)) <= *(uint *)(param_1 + 0x44)) {
        uVar1 = FUN_0c80b4e0();
      }
      else {
        FUN_0c8edbd8();
        *(undefined4 *)(param_1 + 0x40) = 5;
        *(undefined4 *)(param_1 + 0x44) = 0;
        uVar1 = FUN_0c80b4e0();
      }
      uVar5 = uVar1;
      if (uVar1 != 0) {
        iVar6 = uVar1 + 0x68;
        iVar2 = func_0x0c595b18(iVar6);
        if ((iVar2 == 0) || (iVar2 = func_0x0c5961e0(iVar6), iVar2 == 0)) {
          uVar1 = 0xffffffe2;
          uVar5 = 0xffffffff;
        }
        else {
          iVar7 = 0;
          do {
            if (*(int *)(iVar2 + 0x4c) == *(int *)(param_1 + 0x4c) &&
                *(int *)(iVar2 + 0x48) == *(int *)(param_1 + 0x48)) {
              iVar7 = iVar7 + 1;
            }
            iVar2 = func_0x0c596278(iVar6);
          } while (iVar2 != 0);
          uVar1 = (iVar7 + -1) * 0x1e;
          uVar5 = (iVar7 + -1) * 0x1e >> 0x1f;
        }
      }
      uVar4 = uVar1 + *(uint *)(param_1 + 0x48);
      iVar2 = uVar5 + *(int *)(param_1 + 0x4c) + (uint)CARRY4(uVar1,*(uint *)(param_1 + 0x48));
      if ((int)((iVar2 - iStack_64) - (uint)(uVar4 < uStack_68)) < 0 ==
          (SBORROW4(iVar2,iStack_64) != SBORROW4(iVar2 - iStack_64,(uint)(uVar4 < uStack_68)))) {
        func_0x0c596e18(auStack_54,0,0x34);
        uStack_60 = uVar4;
        iStack_5c = iVar2;
        FUN_0ca52f8c(&uStack_60,auStack_54);
        uStack_24 = 0xc809691;
        iStack_28 = param_1;
        uVar8 = FUN_0c8ed618(auStack_54);
        uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
        *(uint *)(param_1 + 0x40) = (uint)uVar8;
        if (uVar1 == 0 && (5 < (uint)uVar8) <= uVar1) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = 0;
        }
        *(uint *)(param_1 + 0x44) = uVar1;
      }
      else {
        FUN_0ca4ef40(4,0,0x2ccab6fc,0x2ccab48c,0x2cdeabf0);
        uVar3 = 0xfffffffe;
      }
    }
    return uVar3;
  }
  return 0xffffffff;
}


