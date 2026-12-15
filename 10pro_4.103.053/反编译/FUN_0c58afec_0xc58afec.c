// FUN_0c58afec @ 0xc58afec  (thumb)

int FUN_0c58afec(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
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
  
  iVar4 = FUN_0c9c1e5c(0x81);
  iVar5 = FUN_0ca284b8(param_1,1);
  if (iVar5 < 0) {
    iVar5 = FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    if (iVar4 != 0) {
      iVar5 = FUN_0c9c1eac(iVar4,0x81);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar5;
  }
  iVar6 = FUN_0ca28e80(iVar5,iVar4,0x81);
  if (iVar6 == 0x81) {
    uVar11 = *(uint *)(iVar4 + 0xf);
    uVar2 = *(undefined2 *)(iVar4 + 0x39);
    uVar12 = uVar11;
    if (uVar11 < 0x3c) {
      uVar12 = 0;
    }
    uVar10 = (undefined1)uVar12;
    if (0x3b < uVar11) {
      uVar10 = 1;
    }
    *(undefined1 *)(param_2 + 0x40) = uVar10;
    FUN_0ca4ef40(3,0,0x2cc35248,0x2cc30ae0,uVar2);
    uVar3 = *(ushort *)(iVar4 + 0x39);
    bVar1 = *(byte *)(iVar4 + 0x6e);
    *(undefined4 *)(param_2 + 0x38) = 0xe;
    *(undefined4 *)(param_2 + 0x3c) = 0xe;
    *(uint *)(param_2 + 0x30) = (uint)uVar3;
    *(uint *)(param_2 + 0x34) = (uint)bVar1;
  }
  else {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar13 = *puVar7;
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar7);
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1,uVar13,uVar8);
    if (iVar4 == 0) goto LAB_0c58b046;
  }
  FUN_0c9c1eac(iVar4,0x81);
LAB_0c58b046:
  uVar8 = FUN_0ca6657c(uRam200b8060);
  iVar4 = FUN_0ca0f7a0(uVar8,iVar5);
  if (iVar4 < 0) {
    piVar9 = (int *)FUN_0ca40254();
    *piVar9 = -iVar4;
    iVar4 = -1;
  }
  return iVar4;
}


