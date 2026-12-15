// FUN_0c584c04 @ 0xc584c04  (thumb)

int FUN_0c584c04(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  
  iVar4 = FUN_0c9c1e5c(0x60);
  iVar5 = FUN_0ca284b8(param_1,1);
  if (iVar5 < 0) {
    iVar5 = FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    if (iVar4 != 0) {
      iVar5 = FUN_0c9c1eac(iVar4,0x60);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar5;
  }
  iVar6 = FUN_0ca28e80(iVar5,iVar4,0x60);
  if (iVar6 == 0x60) {
    uVar11 = *(uint *)(iVar4 + 0xe);
    uVar1 = *(undefined2 *)(iVar4 + 0x38);
    uVar12 = uVar11;
    if (uVar11 < 0x3c) {
      uVar12 = 0;
    }
    uVar10 = (undefined1)uVar12;
    if (0x3b < uVar11) {
      uVar10 = 1;
    }
    *(undefined1 *)(param_2 + 0x40) = uVar10;
    FUN_0ca4ef40(3,0,0x2cc35248,0x2cc30ae0,uVar1);
    uVar2 = *(ushort *)(iVar4 + 0x38);
    bVar3 = *(byte *)(iVar4 + 0x51);
    *(undefined4 *)(param_2 + 0x38) = 0x10;
    *(undefined4 *)(param_2 + 0x3c) = 0x10;
    *(uint *)(param_2 + 0x30) = (uint)uVar2;
    *(uint *)(param_2 + 0x34) = (uint)bVar3;
  }
  else {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar13 = *puVar7;
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar7);
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1,uVar13,uVar8);
    if (iVar4 == 0) goto LAB_0c584c5e;
  }
  FUN_0c9c1eac(iVar4,0x60);
LAB_0c584c5e:
  uVar8 = FUN_0ca6657c(uRam200b8060);
  iVar4 = FUN_0ca0f7a0(uVar8,iVar5);
  if (iVar4 < 0) {
    piVar9 = (int *)FUN_0ca40254();
    *piVar9 = -iVar4;
    iVar4 = -1;
  }
  return iVar4;
}


