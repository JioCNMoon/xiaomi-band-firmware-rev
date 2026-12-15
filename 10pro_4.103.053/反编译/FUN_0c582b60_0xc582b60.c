// FUN_0c582b60 @ 0xc582b60  (thumb)

int FUN_0c582b60(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  
  iVar3 = FUN_0c9c1e5c(0x93);
  iVar4 = FUN_0ca284b8(param_1,1);
  if (iVar4 < 0) {
    iVar4 = FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    if (iVar3 != 0) {
      iVar4 = FUN_0c9c1eac(iVar3,0x93);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar4;
  }
  iVar5 = FUN_0ca28e80(iVar4,iVar3,0x93);
  if (iVar5 == 0x93) {
    uVar10 = *(uint *)(iVar3 + 0x11);
    uVar2 = *(undefined2 *)(iVar3 + 0x41);
    uVar11 = uVar10;
    if (uVar10 < 0x3c) {
      uVar11 = 0;
    }
    uVar9 = (undefined1)uVar11;
    if (0x3b < uVar10) {
      uVar9 = 1;
    }
    *(undefined1 *)(param_2 + 0x40) = uVar9;
    FUN_0ca4ef40(3,0,0x2cc35248,0x2cc30ae0,uVar2);
    bVar1 = *(byte *)(iVar3 + 0x53);
    *(uint *)(param_2 + 0x30) = (uint)*(ushort *)(iVar3 + 0x15);
    *(uint *)(param_2 + 0x34) = (uint)bVar1;
    *(uint *)(param_2 + 0x38) = (uint)*(ushort *)(iVar3 + 0x51);
    *(undefined4 *)(param_2 + 0x3c) = 8;
  }
  else {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar12 = *puVar6;
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar7 = FUN_0ca4e8c0(*puVar6);
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1,uVar12,uVar7);
    if (iVar3 == 0) goto LAB_0c582bba;
  }
  FUN_0c9c1eac(iVar3,0x93);
LAB_0c582bba:
  uVar7 = FUN_0ca6657c(uRam200b8060);
  iVar3 = FUN_0ca0f7a0(uVar7,iVar4);
  if (iVar3 < 0) {
    piVar8 = (int *)FUN_0ca40254();
    *piVar8 = -iVar3;
    iVar3 = -1;
  }
  return iVar3;
}


