// FUN_0c58defc @ 0xc58defc  (thumb)

int FUN_0c58defc(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar2 = FUN_0c9c1e5c(0x87);
  iVar3 = FUN_0ca284b8(param_1,1);
  if (iVar3 < 0) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    if (iVar2 != 0) {
      iVar3 = FUN_0c9c1eac(iVar2,0x87);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar3;
  }
  iVar4 = FUN_0ca28e80(iVar3,iVar2,0x87);
  if (iVar4 == 0x87) {
    uVar8 = *(uint *)(iVar2 + 0x14);
    *(bool *)(param_2 + 0x40) = 99 < uVar8;
    FUN_0ca4ef40(3,0,0x2cc35400,0x2cc30ae0,uVar8);
    bVar1 = *(byte *)(iVar2 + 0x71);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar2 + 0x14);
    *(uint *)(param_2 + 0x34) = (uint)bVar1;
    *(uint *)(param_2 + 0x38) = (uint)*(ushort *)(iVar2 + 0x6f);
    *(undefined4 *)(param_2 + 0x3c) = 0x15;
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar9 = *puVar5;
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar6 = FUN_0ca4e8c0(*puVar5);
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1,uVar9,uVar6);
    if (iVar2 == 0) goto LAB_0c58df56;
  }
  FUN_0c9c1eac(iVar2,0x87);
LAB_0c58df56:
  uVar6 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f7a0(uVar6,iVar3);
  if (iVar2 < 0) {
    piVar7 = (int *)FUN_0ca40254();
    *piVar7 = -iVar2;
    iVar2 = -1;
  }
  return iVar2;
}


