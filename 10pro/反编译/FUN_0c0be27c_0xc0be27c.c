// FUN_0c0be27c @ 0xc0be27c  (thumb)

void FUN_0c0be27c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int aiStack_8c [4];
  int iStack_7c;
  undefined4 uStack_70;
  byte bStack_31;
  
  iVar1 = func_0x0c0c8048(param_2);
  if (iVar1 == 0x18) {
    func_0x0c0c7db8(param_2);
    iVar1 = func_0x0c0c7db8(param_2);
    iVar2 = FUN_0c07c538();
    iVar6 = func_0x0c0c7be0(param_2);
    FUN_0c080280(aiStack_8c);
    iStack_7c = iVar6;
    FUN_0c076d5c(iVar2,0,aiStack_8c);
    iVar7 = FUN_0c0bcdb4(iVar1);
    if (iVar7 != 0) {
      bStack_31 = bStack_31 | 8;
    }
    puVar10 = (undefined4 *)(iVar6 + 0x18);
    uVar3 = *puVar10;
    uVar5 = *(undefined4 *)(iVar6 + 0x1c);
    uVar8 = *(undefined4 *)(iVar6 + 0x20);
    uVar9 = *(undefined4 *)(iVar6 + 0x24);
    iVar7 = FUN_0c0a7814(&uStack_cc,puVar10,iVar2 + 0x1c);
    if (iVar7 != 0) {
      *puVar10 = uStack_cc;
      *(undefined4 *)(iVar6 + 0x1c) = uStack_c8;
      *(undefined4 *)(iVar6 + 0x20) = uStack_c4;
      *(undefined4 *)(iVar6 + 0x24) = uStack_c0;
      FUN_0c0bdd84(iVar2,auStack_bc);
      uStack_a8 = *(undefined4 *)(iVar1 + 0x20);
      uStack_a4 = *(undefined4 *)(iVar1 + 0x24);
      uStack_ac = *(undefined4 *)(iVar1 + 0x1c);
      uStack_a0 = uStack_b8;
      iVar2 = FUN_0c0a7814(&uStack_ac,puVar10,&uStack_ac);
      if (iVar2 != 0) {
        uStack_9c = *puVar10;
        uStack_98 = *(undefined4 *)(iVar6 + 0x1c);
        uStack_94 = *(undefined4 *)(iVar6 + 0x20);
        uStack_90 = *(undefined4 *)(iVar6 + 0x24);
        *puVar10 = uStack_ac;
        *(undefined4 *)(iVar6 + 0x1c) = uStack_a8;
        *(undefined4 *)(iVar6 + 0x20) = uStack_a4;
        *(undefined4 *)(iVar6 + 0x24) = uStack_a0;
        uStack_70 = FUN_0c0bb6f0(iVar1);
        FUN_0c0802fc(iVar6,aiStack_8c,iVar1 + 0x1c);
        *puVar10 = uStack_9c;
        *(undefined4 *)(iVar6 + 0x1c) = uStack_98;
        *(undefined4 *)(iVar6 + 0x20) = uStack_94;
        *(undefined4 *)(iVar6 + 0x24) = uStack_90;
      }
      uStack_ac = *(undefined4 *)(iVar1 + 0x1c);
      uStack_a8 = uStack_b0;
      uStack_a4 = *(undefined4 *)(iVar1 + 0x24);
      uStack_a0 = *(undefined4 *)(iVar1 + 0x28);
      iVar2 = FUN_0c0a7814(&uStack_ac,puVar10,&uStack_ac);
      if (iVar2 != 0) {
        *puVar10 = uStack_ac;
        *(undefined4 *)(iVar6 + 0x1c) = uStack_a8;
        *(undefined4 *)(iVar6 + 0x20) = uStack_a4;
        *(undefined4 *)(iVar6 + 0x24) = uStack_a0;
        uStack_70 = FUN_0c0bb6f0(iVar1);
        FUN_0c0802fc(iVar6,aiStack_8c,iVar1 + 0x1c);
      }
      *puVar10 = uVar3;
      *(undefined4 *)(iVar6 + 0x1c) = uVar5;
      *(undefined4 *)(iVar6 + 0x20) = uVar8;
      *(undefined4 *)(iVar6 + 0x24) = uVar9;
    }
  }
  else {
    iVar2 = func_0x0c0c7a00(0x2cce6b90,param_2);
    if (iVar2 == 1) {
      uVar3 = func_0x0c0c7db8(param_2);
      if (iVar1 == 0x16) {
        piVar4 = (int *)func_0x0c0c7ff0(param_2);
        uVar5 = FUN_0c07c538(uVar3);
        iVar1 = FUN_0c07c548(uVar5,0);
        if (iVar1 != 0) {
          iVar2 = func_0x0c0c7f18(uVar5,0x40000,0x5a);
          aiStack_8c[0] = iVar2;
          iVar6 = func_0x0c0c7f18(uVar5,0x40000,0x5b);
          aiStack_8c[0] = iVar6;
          uVar5 = FUN_0c0bb6f0(iVar1);
          FUN_0c0ac39c(aiStack_8c,uVar5,iVar2,iVar6,0,0x1fffffff,0);
          iVar1 = aiStack_8c[0];
        }
        iVar6 = FUN_0c077b80(uVar3);
        iVar2 = iVar1 - iVar6;
        if (iVar1 - iVar6 < *piVar4) {
          iVar2 = *piVar4;
        }
        *piVar4 = iVar2;
        return;
      }
      if (iVar1 == 0x2c) {
        uVar3 = FUN_0c07c538();
        FUN_0c0be0a0(uVar3,0);
        return;
      }
    }
  }
  return;
}


