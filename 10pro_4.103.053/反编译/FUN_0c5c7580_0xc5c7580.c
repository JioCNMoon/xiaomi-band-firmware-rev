// FUN_0c5c7580 @ 0xc5c7580  (thumb)

int FUN_0c5c7580(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  iVar1 = FUN_0ca284b8(0x2cc2f928,0x401);
  if (iVar1 < 0) {
    func_0x0c596e18(param_1,0,0xcc);
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar8 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    iVar1 = FUN_0ca4ef40(3,0,0x2cc3aae4,0x2cc3aac8,0x2cc3aafc,uVar8,uVar4);
    return iVar1;
  }
  iVar2 = FUN_0ca28e80(iVar1,param_1);
  if (iVar2 != 0xcc) {
    func_0x0c596e18(param_1,0,0xcc);
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar8 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4ef40(3,0,0x2cc3ab0c,0x2cc3aac8,0x2cc3aafc,uVar8,uVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc3ab24,0x2cc3aac8,0x2cc3aafc,*param_1);
  if (*param_1 != 0) {
    uVar6 = 0;
    pbVar7 = param_1 + 4;
    do {
      uVar9 = FUN_0ca9d35c(*(undefined4 *)pbVar7);
      FUN_0ca4ef40(6,0,0x2cc3ab44,0x2cc3aac8,uVar9);
      uVar6 = uVar6 + 1;
      if ((uint)*param_1 * 5 <= uVar6) break;
      pbVar7 = pbVar7 + 4;
    } while (uVar6 != 0x32);
  }
  uVar4 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar4,iVar1);
  if (iVar1 < 0) {
    piVar5 = (int *)FUN_0ca40254();
    *piVar5 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


