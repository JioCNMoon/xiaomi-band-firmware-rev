// FUN_0c5bdc30 @ 0xc5bdc30  (thumb)

void FUN_0c5bdc30(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 auStack_18 [4];
  
  uVar7 = *(undefined4 *)(param_1 + 0x28);
  iVar5 = 0x2cc39474;
  puVar8 = auStack_18;
  uVar9 = uVar7;
  FUN_0ca4ef40(6,0,0x2cc39474,0x2cc39260,param_3,uVar7);
  if (4 < param_3) {
    iVar3 = FUN_0ca47fd4();
    if (iVar3 == 0) {
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 4) = param_1;
      *(uint *)(iVar5 + 8) = param_3;
    }
    uVar4 = *(uint *)(iVar3 + 0x2c);
    if ((int)(uVar4 << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar3 + 0x30);
      if ((uVar6 & 1) == 0) {
        FUN_0c54f124(iVar3,uRam2cdbc548,0,0);
        FUN_0c54f124(iVar3,uRam2cdbc544,0,0);
        uVar4 = *(uint *)(iVar3 + 0x2c) & 0xfffffffe;
        uVar6 = *(uint *)(iVar3 + 0x30) | 1;
        *(uint *)(iVar3 + 0x2c) = uVar4;
        *(uint *)(iVar3 + 0x30) = uVar6;
        *(undefined4 *)(iVar3 + 0x48) = 0xffffffff;
        *(undefined1 *)(iVar3 + 0x4c) = 1;
      }
      FUN_0ca4ef40(6,0,0x2cc39488,0x2cc39260,uVar4,uVar6,param_1,param_3,uVar7,puVar8);
    }
    return;
  }
  uVar6 = 1 << (param_3 & 0xff);
  uVar4 = *(uint *)(param_1 + 0x28) & ~uVar6;
  *(uint *)(param_1 + 0x28) = uVar4;
  if ((uVar6 & 5) == 0) {
    if (param_3 == 1) {
      FUN_0c54f124(param_1,0x2cdbc234,0);
      uVar4 = *(uint *)(param_1 + 0x2c) & 0xfffffffb;
      *(uint *)(param_1 + 0x2c) = uVar4;
      FUN_0ca4ef40(6,0,0x2cc3944c,0x2cc39260,uVar4,uVar9);
      uVar4 = *(uint *)(param_1 + 0x28);
    }
    else if (param_3 != 4) {
      FUN_0ca4ef40(4,0,0x2cc39414,0x2cc39260,param_3,uVar9);
      uVar4 = *(uint *)(param_1 + 0x28);
    }
  }
  else if ((uVar4 & 5) == 0) {
    FUN_0c5bdba0(param_1);
    uVar4 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar4 & 0x1f) == 0) {
    iVar5 = FUN_0c54c84c(0x2cc39250);
    if (iVar5 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3926c,0x2cc39260,iVar5,*puVar2);
    }
    FUN_0c5613e4(*(undefined4 *)(param_1 + 0x50));
    FUN_0c5bd1cc(param_1 + 0x58);
    *(undefined1 *)(param_1 + 0x58) = 3;
    iVar5 = FUN_0c54c948(0x2cbcb918,0xffffffff);
    if (iVar5 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = iVar5 == 1;
    }
    *(undefined1 *)(param_1 + 0x59) = uVar1;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    func_0x0c596e18(param_1 + 0x70,0,0xa0);
    *(undefined1 *)(param_1 + 0x110) = 0;
    func_0x0c596e18(param_1 + 0x118,0,0x50);
    func_0x0c596e18(param_1 + 0x168,0,0x28);
    *(undefined1 *)(param_1 + 0x1ac) = 0;
    *(undefined1 *)(param_1 + 0x1d0) = 0;
    return;
  }
  return;
}


