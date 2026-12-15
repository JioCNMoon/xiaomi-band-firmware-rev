// FUN_0c9caf2c @ 0xc9caf2c  (thumb)

uint FUN_0c9caf2c(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char in_CY;
  
  if (in_CY == '\0') {
    if (param_1 == 0) {
      uVar4 = 0xfffffffc;
    }
    else {
      piVar8 = *(int **)(param_1 + 0xc);
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getCurrentExceptionNumber();
        uVar4 = uVar4 & 0x1f;
      }
      if (uVar4 == 0) {
        FUN_0ca4584c(uVar7);
        uVar2 = func_0x0cbbb2f8();
      }
      else {
        uVar2 = 0;
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x14);
      uVar5 = param_2 & 0xffff | uVar4;
      *(short *)(param_1 + 0x14) = (short)uVar5;
      if (((*(ushort *)(param_1 + 0x16) == 0xffff) ||
          (((uint)*(ushort *)(param_1 + 0x16) & ~uVar5) == 0)) && (*piVar8 < 1)) {
        iVar6 = FUN_0ca46318(piVar8);
      }
      else {
        iVar6 = 0;
      }
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getCurrentExceptionNumber();
        uVar5 = uVar5 & 0x1f;
      }
      if (uVar5 == 0) {
        func_0x0cbbae18(uVar2);
        FUN_0ca458a8(uVar7);
      }
      if (iVar6 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d187,iVar6,*puVar3,param_3);
      }
    }
  }
  else {
    uVar4 = 0x80000000;
  }
  return uVar4;
}


