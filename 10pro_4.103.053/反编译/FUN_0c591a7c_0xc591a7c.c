// FUN_0c591a7c @ 0xc591a7c  (thumb)

int FUN_0c591a7c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c9c1e5c(0x8a);
  if (iVar1 == 0) {
    uStack_4 = 0x2cc30ae0;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      iVar1 = FUN_0c9fbb04(3,0,0x2cc35d4c,&puStack_24);
    }
    return iVar1;
  }
  iVar2 = FUN_0ca284b8(param_1,1);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    iVar1 = FUN_0c9c1eac(iVar1,0x8a);
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar1;
  }
  iVar3 = FUN_0ca28e80(iVar2,iVar1,0x8a);
  if (iVar3 == 0x8a) {
    uVar8 = *(uint *)(iVar1 + 0x15);
    *(bool *)(param_2 + 0x40) = 0x18 < uVar8;
    FUN_0ca4ef40(3,0,0x2cc35400,0x2cc30ae0,uVar8);
    iVar3 = *(int *)(param_2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar1 + 0x15);
    *(int *)(param_2 + 0x38) = iVar3;
    if (iVar3 != 9) {
      iVar3 = 10;
    }
    *(undefined4 *)(param_2 + 0x30) = uVar6;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(int *)(param_2 + 0x3c) = iVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    puVar4 = (undefined4 *)*puVar4;
    puVar5 = (undefined4 *)FUN_0ca40254();
    uStack_20 = FUN_0ca4e8c0(*puVar5);
    puStack_24 = puVar4;
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1);
  }
  FUN_0c9c1eac(iVar1,0x8a);
  uVar6 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar6,iVar2);
  if (iVar1 < 0) {
    piVar7 = (int *)FUN_0ca40254();
    *piVar7 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


