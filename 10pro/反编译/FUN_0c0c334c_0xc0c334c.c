// FUN_0c0c334c @ 0xc0c334c  (thumb)

void FUN_0c0c334c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int aiStack_78 [4];
  undefined4 uStack_68;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  
  iVar1 = func_0x0c0c7a00(0x2cce6cc0);
  if (iVar1 == 1) {
    iVar1 = func_0x0c0c8048(param_2);
    iVar2 = func_0x0c0c7db8(param_2);
    if (iVar1 == 0x16) {
      iVar1 = func_0x0c0c7f18(iVar2,0x30000,0x12);
      aiStack_78[0] = iVar1;
      iVar6 = func_0x0c0c7f18(iVar2,0x30000,0x13);
      aiStack_78[0] = iVar6;
      iVar3 = func_0x0c0c7f18(iVar2,0x30000,0x10);
      aiStack_78[0] = iVar3;
      aiStack_78[0] = func_0x0c0c7f18(iVar2,0x30000,0x11);
      if (iVar1 < iVar6) {
        iVar1 = iVar6;
      }
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
      if (iVar1 < aiStack_78[0]) {
        iVar1 = aiStack_78[0];
      }
      iVar6 = FUN_0c077214(iVar2,0x30000);
      iVar6 = iVar1 + 2 + iVar6;
      piVar4 = (int *)func_0x0c0c7ff0(param_2);
      if (iVar6 < *piVar4) {
        iVar6 = *piVar4;
      }
      *piVar4 = iVar6;
      iVar1 = FUN_0c077214(iVar2,0x20000);
      if (iVar1 < iVar6) {
        iVar1 = *piVar4;
      }
      else {
        iVar1 = FUN_0c077214(iVar2,0x20000);
      }
      *piVar4 = iVar1;
    }
    else if (iVar1 == 0x1e) {
      iVar1 = func_0x0c0c7f18(iVar2,0,100);
      aiStack_78[0] = iVar1;
      if (iVar1 != 0) {
        uVar5 = FUN_0c076204(iVar2);
        iStack_54 = *(int *)(iVar2 + 0x34);
        uVar5 = uVar5 & 1;
        if (iStack_54 == -1) {
          iVar6 = 0x100;
          if (uVar5 == 0) {
            iStack_54 = 0x100;
            iVar3 = 0;
          }
          else {
            iStack_54 = 0;
            iVar3 = iVar6;
            iVar6 = 0x100;
          }
        }
        else {
          iVar6 = iStack_54 + uVar5 * -0x100;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar3 = uVar5 << 8;
        }
        FUN_0c0a7210(iVar2,0);
        FUN_0c0a7118(aiStack_78);
        uStack_48 = (uint)(iVar6 * iVar1) >> 8;
        uStack_68 = 0x1c075d6d;
        aiStack_78[1] = 0x1c075d81;
        uStack_50 = 0x80000000;
        aiStack_78[0] = iVar2;
        iStack_4c = iVar3;
        hYh(aiStack_78);
      }
      FUN_0c078744(iVar2);
    }
    else if (iVar1 == 0x18) {
      FUN_0c0c31dc(param_2);
    }
  }
  return;
}


