// FUN_0c583df8 @ 0xc583df8  (thumb)

int FUN_0c583df8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_0c9c1e5c(0x74);
  iVar2 = FUN_0ca284b8(param_1,0x401);
  if (iVar2 < 0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cc35208,0x2cc30ae0,param_1);
    if (iVar1 != 0) {
      iVar2 = FUN_0c9c1eac(iVar1,0x74);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return iVar2;
  }
  iVar3 = FUN_0ca28e80(iVar2,iVar1,0x74);
  if (iVar3 == 0x74) {
    uVar7 = *(uint *)(iVar1 + 0xf);
    *(bool *)(param_2 + 0x40) = 0x3b < uVar7;
    FUN_0ca4ef40(3,0,0x2cc35400,0x2cc30ae0,uVar7);
    uVar5 = *(undefined4 *)(iVar1 + 0xf);
    *(undefined4 *)(param_2 + 0x38) = 0x32b;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
    *(undefined4 *)(param_2 + 0x3c) = 0x1a;
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar8 = *puVar4;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc35224,0x2cc30ae0,param_1,uVar8,uVar5);
    if (iVar1 == 0) goto LAB_0c583e54;
  }
  FUN_0c9c1eac(iVar1,0x74);
LAB_0c583e54:
  uVar5 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar5,iVar2);
  if (iVar1 < 0) {
    piVar6 = (int *)FUN_0ca40254();
    *piVar6 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


