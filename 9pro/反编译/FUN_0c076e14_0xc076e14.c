// FUN_0c076e14 @ 0xc076e14  (thumb)

undefined4 FUN_0c076e14(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    iVar9 = *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 0x1c);
    if (iVar7 == *(int *)(param_1 + 0x18)) {
      if (-1 < *(int *)(param_1 + 0x30) << 0x1b) {
        return 0xffffffff;
      }
      iVar5 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0x2c);
      FUN_0c076dba(param_1 + 0x20,0);
      if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
        iVar2 = 10;
      }
      else {
        iVar2 = (*(uint *)(param_1 + 0x20) & 0xfffffffe) - 1;
      }
      FUN_0c45d914(param_1 + 0x20,iVar2);
      if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
        uVar4 = *(uint *)(param_1 + 0x24);
        iVar2 = *(int *)(param_1 + 0x28);
      }
      else {
        iVar2 = param_1 + 0x21;
        uVar4 = (uint)(*(byte *)(param_1 + 0x20) >> 1);
      }
      *(int *)(param_1 + 0x14) = iVar2;
      *(uint *)(param_1 + 0x1c) = uVar4 + iVar2;
      *(int *)(param_1 + 0x18) = (iVar7 - iVar5) + iVar2;
      *(int *)(param_1 + 0x2c) = iVar2 + (iVar3 - iVar5);
    }
    uVar6 = *(int *)(param_1 + 0x18) + 1;
    uVar4 = *(uint *)(param_1 + 0x2c);
    if (*(uint *)(param_1 + 0x2c) < uVar6) {
      uVar4 = uVar6;
    }
    *(uint *)(param_1 + 0x2c) = uVar4;
    if (*(int *)(param_1 + 0x30) << 0x1c < 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
        iVar7 = *(int *)(param_1 + 0x28);
      }
      else {
        iVar7 = param_1 + 0x21;
      }
      *(int *)(param_1 + 8) = iVar7;
      *(int *)(param_1 + 0xc) = iVar7 + (iVar8 - iVar9);
      *(uint *)(param_1 + 0x10) = uVar4;
    }
    uVar1 = FUN_0c076b42(param_1,param_2 & 0xff);
  }
  return uVar1;
}


