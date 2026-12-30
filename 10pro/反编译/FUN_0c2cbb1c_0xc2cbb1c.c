// FUN_0c2cbb1c @ 0xc2cbb1c  (thumb)

undefined4 FUN_0c2cbb1c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_228 [516];
  
  if (param_1[4] << 0x1f < 0) {
    if (param_1[0x86] != 0) {
      piVar8 = param_1 + 0x24;
      iVar1 = param_1[0x2c];
      uVar3 = FUN_0c2ccc0c(piVar8);
      *(undefined1 *)(param_1 + 0x2c) = 0x4b;
      uVar4 = func_0x0c4c85b0(param_1[0x86]);
      FUN_0c2ccc2c(uVar4,piVar8,0xc);
      FUN_0c2cbe3c(param_1);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1 + 5,0x200);
      if (iVar2 != 0x200) goto LAB_0c2cbbde;
      uVar7 = uVar4 >> 9;
      if ((uVar4 & 0x1ff) != 0) {
        uVar7 = uVar7 + 1;
      }
      iVar9 = param_1[0x86];
      if (1 < uVar7) {
        do {
          iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],iVar9,0x200);
          uVar7 = uVar7 - 1;
          iVar9 = iVar9 + 0x200;
          if (iVar2 != 0x200) goto LAB_0c2cbbde;
        } while (uVar7 != 1);
      }
      func_0x0c4c8980(auStack_228,0,0x200);
      uVar6 = func_0x0c4c85b0(iVar9);
      func_0x0c4c8db0(auStack_228,iVar9,uVar6);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_228,0x200);
      if (iVar2 != 0x200) goto LAB_0c2cbbde;
      *(char *)(param_1 + 0x2c) = (char)iVar1;
      FUN_0c2ccc2c(uVar3,piVar8,0xc);
      if (-1 < param_1[4] << 0x1f) goto LAB_0c2cbb32;
    }
    if (param_1[0x85] != 0) {
      piVar8 = param_1 + 0x24;
      iVar1 = param_1[0x2c];
      uVar3 = FUN_0c2ccc0c(piVar8);
      *(undefined1 *)(param_1 + 0x2c) = 0x4c;
      uVar4 = func_0x0c4c85b0(param_1[0x85]);
      FUN_0c2ccc2c(uVar4,piVar8,0xc);
      FUN_0c2cbe3c(param_1);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1 + 5,0x200);
      if (iVar2 != 0x200) goto LAB_0c2cbbde;
      uVar7 = uVar4 >> 9;
      if ((uVar4 & 0x1ff) != 0) {
        uVar7 = uVar7 + 1;
      }
      iVar9 = param_1[0x85];
      if (1 < uVar7) {
        do {
          iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],iVar9,0x200);
          uVar7 = uVar7 - 1;
          iVar9 = iVar9 + 0x200;
          if (iVar2 != 0x200) goto LAB_0c2cbbde;
        } while (uVar7 != 1);
      }
      func_0x0c4c8980(auStack_228,0,0x200);
      uVar6 = func_0x0c4c85b0(iVar9);
      func_0x0c4c8db0(auStack_228,iVar9,uVar6);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_228,0x200);
      if (iVar2 != 0x200) goto LAB_0c2cbbde;
      *(char *)(param_1 + 0x2c) = (char)iVar1;
      FUN_0c2ccc2c(uVar3,piVar8,0xc);
    }
  }
LAB_0c2cbb32:
  FUN_0c2cbe3c(param_1);
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1 + 5,0x200);
  if (iVar2 == 0x200) {
    return 0;
  }
LAB_0c2cbbde:
  if (iVar2 != -1) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    *puVar5 = 0x16;
  }
  return 0xffffffff;
}


