// FUN_0c329298 @ 0xc329298  (thumb)

undefined4 FUN_0c329298(int *param_1)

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
      uVar3 = FUN_0c32a3c4(piVar8);
      *(undefined1 *)(param_1 + 0x2c) = 0x4b;
      uVar4 = func_0x0c5975d8(param_1[0x86]);
      FUN_0c32a3e4(uVar4,piVar8,0xc);
      FUN_0c3295b8(param_1);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1 + 5,0x200);
      if (iVar2 != 0x200) goto LAB_0c32935a;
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
          if (iVar2 != 0x200) goto LAB_0c32935a;
        } while (uVar7 != 1);
      }
      func_0x0c596e18(auStack_228,0,0x200);
      uVar6 = func_0x0c5975d8(iVar9);
      func_0x0c595e30(auStack_228,iVar9,uVar6);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_228,0x200);
      if (iVar2 != 0x200) goto LAB_0c32935a;
      *(char *)(param_1 + 0x2c) = (char)iVar1;
      FUN_0c32a3e4(uVar3,piVar8,0xc);
      if (-1 < param_1[4] << 0x1f) goto LAB_0c3292ae;
    }
    if (param_1[0x85] != 0) {
      piVar8 = param_1 + 0x24;
      iVar1 = param_1[0x2c];
      uVar3 = FUN_0c32a3c4(piVar8);
      *(undefined1 *)(param_1 + 0x2c) = 0x4c;
      uVar4 = func_0x0c5975d8(param_1[0x85]);
      FUN_0c32a3e4(uVar4,piVar8,0xc);
      FUN_0c3295b8(param_1);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1 + 5,0x200);
      if (iVar2 != 0x200) goto LAB_0c32935a;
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
          if (iVar2 != 0x200) goto LAB_0c32935a;
        } while (uVar7 != 1);
      }
      func_0x0c596e18(auStack_228,0,0x200);
      uVar6 = func_0x0c5975d8(iVar9);
      func_0x0c595e30(auStack_228,iVar9,uVar6);
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_228,0x200);
      if (iVar2 != 0x200) goto LAB_0c32935a;
      *(char *)(param_1 + 0x2c) = (char)iVar1;
      FUN_0c32a3e4(uVar3,piVar8,0xc);
    }
  }
LAB_0c3292ae:
  FUN_0c3295b8(param_1);
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1 + 5,0x200);
  if (iVar2 == 0x200) {
    return 0;
  }
LAB_0c32935a:
  if (iVar2 != -1) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
  }
  return 0xffffffff;
}


