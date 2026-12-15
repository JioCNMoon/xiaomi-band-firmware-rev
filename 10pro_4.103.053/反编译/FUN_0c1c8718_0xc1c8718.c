// FUN_0c1c8718 @ 0xc1c8718  (thumb)

undefined4 FUN_0c1c8718(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iStack_14;
  
  uVar4 = 0x200ce1ec;
  if (iRam200fde48 == 0) {
    uVar4 = 0;
  }
  iVar6 = iRam200fde50;
  if (iRam200fde50 != 0) {
    iVar6 = 1;
  }
  uVar5 = uRam200fde4c;
  if (uRam200fde4c != 0) {
    uVar5 = 1;
  }
  iVar6 = FUN_0c329ed4(&iStack_14,param_1,uVar4,1,0,uVar5 | iVar6 << 1);
  if (iVar6 == -1) {
    uVar4 = FUN_0ca47eb0(2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca47ba0(uVar4,0x2cbc2430,uVar3);
  }
  else {
    do {
      iVar6 = FUN_0c329098(iStack_14);
      if (iVar6 != 0) {
        iVar6 = FUN_0c329fa0(iStack_14);
        if (iVar6 != 0) {
          uVar4 = FUN_0ca47eb0(2);
          puVar2 = (undefined4 *)FUN_0ca40254();
          uVar3 = FUN_0ca4e8c0(*puVar2);
          FUN_0ca47ba0(uVar4,0x2cbc247c,uVar3);
          return 0xffffffff;
        }
        return 0;
      }
      FUN_0c329ffc(iStack_14);
      cVar1 = *(char *)(iStack_14 + 0xb0);
    } while (((((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) &&
             ((uVar5 = FUN_0c32a3c4(iStack_14 + 0x78), (uVar5 & 0xf000) != 0x8000 ||
              (*(char *)(iStack_14 + 0xb0) == '1')))) ||
            (iVar6 = FUN_0c3299dc(iStack_14), iVar6 == 0));
    uVar4 = FUN_0ca47eb0(2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    FUN_0ca47ba0(uVar4,0x2cbc2490,uVar3);
  }
  return 0xffffffff;
}


