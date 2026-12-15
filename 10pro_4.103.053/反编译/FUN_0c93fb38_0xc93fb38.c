// FUN_0c93fb38 @ 0xc93fb38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c93fb38(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];
  
  puVar1 = _FUN_0c93fce4;
  uVar6 = *_FUN_0c93fce4;
  uVar7 = _FUN_0c93fce4[1];
  uStack_a4 = 0;
  iVar2 = FUN_0ca57fd4(0x1000);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cce30b0);
  }
  else {
    FUN_0c93efc0(0x2cce30d8);
    puVar9 = &uStack_a4;
    FUN_0c9375f4(0,auStack_a0);
    iVar3 = FUN_0c93efd4(0,auStack_a0,*puVar1,iVar2,puVar9);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cce3120,uStack_a4);
      FUN_0c937254(iVar2,uStack_a4);
      uVar6 = FUN_0c93f280(iVar2,uStack_a4);
      FUN_0ca4ef40(6,0,0x2cce3144);
      FUN_0ca4ef40(6,0,0x2cce316c);
      uVar5 = 0;
      uVar7 = 0;
    }
    else {
      iVar3 = puVar1[1];
      FUN_0ca4ef40(3,0,0x2cce30ec,auStack_a0,*puVar1,iVar3);
      uVar5 = 0xffffffff;
    }
    iVar4 = FUN_0c93efd4(5,auStack_a0,*puVar1,iVar2,puVar9,iVar3);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cce3194,uStack_a4);
      FUN_0c937254(iVar2,uStack_a4);
    }
    else {
      iVar3 = puVar1[1];
      FUN_0ca4ef40(3,0,0x2cce30ec,auStack_a0,*puVar1,iVar3);
      uVar5 = 0xffffffff;
    }
    puVar8 = puVar9;
    iVar4 = FUN_0c93efd4(3,auStack_a0,*puVar1,iVar2,puVar9);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cce31b8,uStack_a4,puVar8,iVar3);
      FUN_0c937254(iVar2,uStack_a4);
    }
    else {
      iVar3 = puVar1[1];
      FUN_0ca4ef40(3,0,0x2cce30ec,auStack_a0,*puVar1,iVar3);
      uVar5 = 0xffffffff;
    }
    iVar4 = FUN_0c93efd4(2,auStack_a0,*puVar1,iVar2,puVar9);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cce31dc,uStack_a4,puVar9,iVar3);
      FUN_0c937254(iVar2,uStack_a4);
      FUN_0ca57f88(iVar2);
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
      return uVar5;
    }
    FUN_0ca4ef40(3,0,0x2cce30ec,auStack_a0,*puVar1,puVar1[1]);
    FUN_0ca57f88(iVar2);
    *puVar1 = uVar6;
    puVar1[1] = uVar7;
  }
  return 0xffffffff;
}


