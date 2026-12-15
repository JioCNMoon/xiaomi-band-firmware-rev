// FUN_0c577258 @ 0xc577258  (thumb)

void FUN_0c577258(int param_1,byte *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  puVar4 = (undefined4 *)(uint)*param_2;
  if (puVar4 == (undefined4 *)0x1) {
    uVar1 = 6;
    if (param_2[8] == 0) {
      uVar5 = 0x2cc33234;
    }
    else {
      puStack_20 = puVar4;
      FUN_0ca4ef40(6,0,0x2cc33254,0x2cc331a8);
      iVar3 = FUN_0c5788bc(param_1 + 0x18,param_2,param_1 + 0x208);
      if (iVar3 < 0) {
        puVar2 = (uint *)FUN_0ca40254();
        puStack_20 = (undefined4 *)*puVar2;
        FUN_0ca4ef40(3,0,0x2cc33264,0x2cc331a8);
      }
      iVar3 = FUN_0c5795b0(param_1 + 0x18);
      if (iVar3 < 0) {
        puVar2 = (uint *)FUN_0ca40254();
        puStack_20 = (undefined4 *)*puVar2;
        FUN_0ca4ef40(3,0,0x2cc3327c,0x2cc331a8);
      }
      if (-1 < *(int *)(param_1 + 0x10)) {
        puStack_24 = (undefined4 *)0x0;
        puStack_20 = (undefined4 *)0x0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_28 = 0x15;
        FUN_0ca61a5c(1,&puStack_20);
        uVar7 = (uint)uRam2ce0a79c;
        puStack_24 = puStack_20;
        uVar6 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_28,uVar7);
        if (uVar6 == uVar7) {
          FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
        FUN_0ca4ef40(3,0,0x2cc331d0,0x2cc331a8,0xffffffff);
        return;
      }
      uVar1 = 3;
      uVar5 = 0x2cc331b0;
    }
code_r0x0ca4ef40:
    uStack_4 = 0x2cc331a8;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(uVar1,0,uVar5,&puStack_24);
    }
    return;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x328);
    if (0x8f < uVar6) {
      uVar1 = 4;
      uVar5 = 0x2cc332b0;
      goto code_r0x0ca4ef40;
    }
    uStack_1c = (uint)*(ushort *)(param_2 + 8);
    puStack_20 = (undefined4 *)((uVar6 + 1 & 0xffff) - 1);
    *(ushort *)(param_1 + (uVar6 + 0x104) * 2) = *(ushort *)(param_2 + 8);
    *(short *)(param_1 + 0x328) = (short)(uVar6 + 1);
    FUN_0ca4ef40(6,0,0x2cc33290,0x2cc331a8);
  }
  return;
}


