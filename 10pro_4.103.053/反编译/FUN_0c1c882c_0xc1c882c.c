// FUN_0c1c882c @ 0xc1c882c  (thumb)

undefined4 FUN_0c1c882c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_1c [2];
  
  uVar3 = 0x200ce1ec;
  if (iRam200fde48 == 0) {
    uVar3 = 0;
  }
  iVar4 = iRam200fde50;
  if (iRam200fde50 != 0) {
    iVar4 = 1;
  }
  uVar5 = uRam200fde4c;
  if (uRam200fde4c != 0) {
    uVar5 = 1;
  }
  iVar4 = FUN_0c329ed4(auStack_1c,param_1,uVar3,1,0,uVar5 | iVar4 << 1);
  if (iVar4 == -1) {
    uVar3 = FUN_0ca47eb0(2);
    puVar1 = (undefined4 *)FUN_0ca40254();
    uVar2 = FUN_0ca4e8c0(*puVar1);
    FUN_0ca47ba0(uVar3,0x2cbc2430,uVar2);
  }
  else if ((param_2 == 0) || (iVar4 = FUN_0c32a224(param_2), iVar4 != -1)) {
    iVar4 = FUN_0c32a40c(auStack_1c[0],param_2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c329fa0(auStack_1c[0]);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = FUN_0ca47eb0(2);
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar2 = FUN_0ca4e8c0(*puVar1);
      FUN_0ca47ba0(uVar3,0x2cbc247c,uVar2);
    }
    else {
      uVar3 = FUN_0ca47eb0(2);
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar2 = FUN_0ca4e8c0(*puVar1);
      FUN_0ca47ba0(uVar3,0x2cbc24a8,uVar2);
      FUN_0c329fa0(auStack_1c[0]);
    }
  }
  return 0xffffffff;
}


