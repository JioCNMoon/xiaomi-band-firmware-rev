// FUN_0c577524 @ 0xc577524  (thumb)

void FUN_0c577524(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_4;
  
  if (param_2 == 0x2ce0a778) {
    puVar6 = (undefined4 *)(uint)*param_4;
    if (puVar6 == (undefined4 *)0x3) {
      iVar4 = FUN_0c578928(param_1 + 0x18);
      if (iVar4 < 0) {
        puVar3 = (uint *)FUN_0ca40254();
        puStack_20 = (undefined4 *)*puVar3;
        FUN_0ca4ef40(3,0,0x2cc332f4,0x2cc331a8);
      }
      FUN_0c57734c(param_1);
      iVar4 = FUN_0c5791d0();
      if (iVar4 < 0) {
        puStack_20 = (undefined4 *)FUN_0ca40254();
        puStack_20 = (undefined4 *)*puStack_20;
        FUN_0ca4ef40(3,0,0x2cc33308,0x2cc331a8);
      }
      return;
    }
    if ((int)puVar6 - 1U < 2) {
      puStack_20 = puVar6;
      FUN_0ca4ef40(6,0,0x2cc3331c,0x2cc331a8);
      iVar4 = FUN_0c578878(param_1 + 0x18,param_4);
      if (iVar4 < 0) {
        puVar3 = (uint *)FUN_0ca40254();
        puStack_20 = (undefined4 *)*puVar3;
        FUN_0ca4ef40(3,0,0x2cc33330,0x2cc331a8);
      }
      iVar4 = FUN_0c5795b0(param_1 + 0x18);
      if (iVar4 < 0) {
        puVar3 = (uint *)FUN_0ca40254();
        puStack_20 = (undefined4 *)*puVar3;
        FUN_0ca4ef40(3,0,0x2cc3327c,0x2cc331a8);
      }
    }
    else {
      if (puVar6 != (undefined4 *)0x9) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc33348,0x2cc331a8);
      FUN_0c576ff8(param_1 + 0x18);
      func_0x0c596e18(param_1 + 0x208,0,0x120);
      *(undefined2 *)(param_1 + 0x328) = 0;
      FUN_0ca2a488(uRam2ce07f10);
      FUN_0ca2a488(uRam2ce07f0c);
      if (iRam200eb898 != 0) {
        FUN_0ca2a488();
      }
      if (iRam200eb89c != 0) {
        FUN_0ca2a488();
      }
    }
  }
  else if (param_2 == 0x2cdbc244) {
    puVar6 = (undefined4 *)(uint)*param_4;
    if (puVar6 != (undefined4 *)0x1) {
      if (puVar6 == (undefined4 *)0x0) {
        uVar1 = (uint)*(ushort *)(param_1 + 0x328);
        if (0x8f < uVar1) {
          uVar2 = 4;
          uVar5 = 0x2cc332b0;
          goto code_r0x0ca4ef40;
        }
        uStack_1c = (uint)*(ushort *)(param_4 + 8);
        puStack_20 = (undefined4 *)((uVar1 + 1 & 0xffff) - 1);
        *(ushort *)(param_1 + (uVar1 + 0x104) * 2) = *(ushort *)(param_4 + 8);
        *(short *)(param_1 + 0x328) = (short)(uVar1 + 1);
        FUN_0ca4ef40(6,0,0x2cc33290,0x2cc331a8);
      }
      return;
    }
    uVar2 = 6;
    if (param_4[8] == 0) {
      uVar5 = 0x2cc33234;
      goto code_r0x0ca4ef40;
    }
    puStack_20 = puVar6;
    FUN_0ca4ef40(6,0,0x2cc33254,0x2cc331a8);
    iVar4 = FUN_0c5788bc(param_1 + 0x18,param_4,param_1 + 0x208);
    if (iVar4 < 0) {
      puVar3 = (uint *)FUN_0ca40254();
      puStack_20 = (undefined4 *)*puVar3;
      FUN_0ca4ef40(3,0,0x2cc33264,0x2cc331a8);
    }
    iVar4 = FUN_0c5795b0(param_1 + 0x18);
    if (iVar4 < 0) {
      puVar3 = (uint *)FUN_0ca40254();
      puStack_20 = (undefined4 *)*puVar3;
      FUN_0ca4ef40(3,0,0x2cc3327c,0x2cc331a8);
    }
  }
  else if (param_2 == 0x2ce0a7e0) {
    if (param_4[8] != 4) {
      return;
    }
    iVar4 = FUN_0c5791d0();
    if (iVar4 < 0) {
      FUN_0ca40254();
      uVar2 = 3;
      uVar5 = 0x2cc332c8;
      goto code_r0x0ca4ef40;
    }
  }
  else if ((param_2 != 0x2cdbc2ec) || (param_4[0xd] != 3)) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    puStack_24 = (undefined4 *)0x0;
    puStack_20 = (undefined4 *)0x0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_28 = 0x15;
    uStack_14 = 0;
    FUN_0ca61a5c(1,&puStack_20);
    uVar7 = (uint)uRam2ce0a79c;
    puStack_24 = puStack_20;
    uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_28,uVar7);
    if (uVar1 == uVar7) {
      FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
    FUN_0ca4ef40(3,0,0x2cc331d0,0x2cc331a8,0xffffffff);
    return;
  }
  uVar2 = 3;
  uVar5 = 0x2cc331b0;
code_r0x0ca4ef40:
  uStack_4 = 0x2cc331a8;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar2,0,uVar5,&puStack_24);
  }
  return;
}


