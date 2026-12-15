// FUN_0c5bd9b0 @ 0xc5bd9b0  (thumb)

void FUN_0c5bd9b0(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(param_1 + 0x28);
  if ((uVar5 & 0x1f) == 0) {
    FUN_0c561320(*(undefined4 *)(param_1 + 0x50));
    *(undefined1 *)(param_1 + 0x58) = 3;
    iVar6 = FUN_0c54c948(0x2cbcb918,0xffffffff);
    if (iVar6 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = iVar6 == 1;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x59) = uVar1;
    *(undefined1 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    func_0x0c596e18(param_1 + 0x70,0,0xa0);
    *(undefined1 *)(param_1 + 0x110) = 0;
    func_0x0c596e18(param_1 + 0x118,0,0x50);
    func_0x0c596e18(param_1 + 0x168,0,0x28);
    *(undefined1 *)(param_1 + 0x1ac) = 1;
    *(undefined1 *)(param_1 + 0x1d0) = 1;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(1,&uStack_28);
    *(undefined4 *)(param_1 + 0x1b0) = uStack_28;
    *(undefined4 *)(param_1 + 0x1b4) = uStack_24;
    *(undefined4 *)(param_1 + 0x1c0) = 1;
    unaff_r6 = FUN_0c54c84c(0x2cc39250,1);
    if (unaff_r6 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc39428,0x2cc39260,unaff_r6,*puVar2);
    }
    uVar5 = *(uint *)(param_1 + 0x28);
  }
  iVar7 = 0x2cc39260;
  iVar6 = 0x2cc393c0;
  FUN_0ca4ef40(6,0,0x2cc393c0,0x2cc39260,param_3,uVar5);
  if (param_3 < (int *)0x5) {
    uVar9 = 1 << ((uint)param_3 & 0xff);
    if ((uVar9 & 5) == 0) {
      if (param_3 == (int *)0x1) {
        FUN_0ca4ef40(6,0,0x2cc39400,0x2cc39260,*(undefined4 *)(param_1 + 0x2c),uVar5);
        FUN_0c54f0a8(param_1,0x2cdbc234,0,0,0);
        uVar8 = *(uint *)(param_1 + 0x28);
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
      }
      else {
        if (param_3 != (int *)0x4) {
          FUN_0ca4ef40(4,0,0x2cc39414,0x2cc39260,param_3,uVar5);
          return;
        }
        uVar8 = *(uint *)(param_1 + 0x28);
      }
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x28);
      if ((uVar8 & 5) == 0) {
        if ((-1 < *(int *)(param_1 + 0x30) << 0x1f) && ((*(uint *)(param_1 + 0x2c) & 1) == 0)) {
          FUN_0c54f0a8(param_1,uRam2cdbc544,0,0,0);
          iVar6 = FUN_0c54f0a8(param_1,uRam2cdbc548,0,0,0);
          if (iVar6 < 0) {
            puVar3 = (uint *)FUN_0ca40254();
            uVar5 = *puVar3;
            FUN_0ca4ef40(3,0,0x2cc393d4,0x2cc39260,iVar6,uVar5);
          }
          *(int *)(param_1 + 0x48) = iVar6;
          *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
          *(undefined1 *)(param_1 + 0x4c) = 1;
        }
        FUN_0c5bd920(param_1);
        FUN_0ca4ef40(6,0,0x2cc393ec,0x2cc39260,*(undefined4 *)(param_1 + 0x2c),uVar5);
        uVar8 = *(uint *)(param_1 + 0x28);
      }
    }
    *(uint *)(param_1 + 0x28) = uVar8 | uVar9;
    return;
  }
  iVar4 = FUN_0ca47fd4();
  if (iVar4 == 0) {
    *param_3 = iVar6;
    param_3[1] = unaff_r6;
    param_3 = param_3 + 2;
  }
  *param_3 = iVar7;
  param_3[1] = unaff_r6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = param_1;
  *(int **)(iVar6 + 8) = param_3 + 2;
  if (*(int *)(iVar4 + 0x2c) << 0x1f < 0) {
    FUN_0c54f124(iVar4,uRam2cdbc548,0);
    FUN_0c54f124(iVar4,uRam2cdbc544,0);
    *(undefined4 *)(iVar4 + 0x48) = 0xffffffff;
    *(undefined1 *)(iVar4 + 0x4c) = 1;
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffffe;
  }
  *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) & 0xfffffffe;
  FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260);
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffffd;
  FUN_0c54f124(iVar4,0x2cdbc30c,0);
  FUN_0ca4ef40(6,0,0x2cc39460,0x2cc39260,*(undefined4 *)(iVar4 + 0x2c));
  return;
}


