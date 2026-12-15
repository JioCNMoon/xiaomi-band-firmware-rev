// FUN_0c8b2ca4 @ 0xc8b2ca4  (thumb)

undefined4 FUN_0c8b2ca4(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [256];
  
  puVar6 = auStack_220;
  func_0x0c596e18(puVar6,0,0x100);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfbf50);
    return 0xffffffff;
  }
  piVar2 = *(int **)(iRam20116fbc + 0x70);
  iVar4 = iRam20116fbc + 0x70;
  do {
    if ((int *)iVar4 == piVar2) {
      uVar5 = 3;
LAB_0c8b2dbc:
      FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfbf50,uVar5);
      return 0xffffffff;
    }
    iVar1 = func_0x0c597140(piVar2 + 2,param_1);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(piVar2 + 0x22);
      if (2 < uVar5) goto LAB_0c8b2dbc;
      FUN_0ca46938(puVar6,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_1,
                   0x2ccb23b8);
      FUN_0c913794(puVar6);
      func_0x0c596e18(auStack_120,0);
      FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_1,
                   0x2ccb23b8);
      iVar4 = FUN_0c9136f0(auStack_120);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc538,auStack_120);
      }
      FUN_0ca4ef40(6,0,0x2ccc7280,0x2cc66bd0,0x2cdfbf50,puVar6);
      iVar4 = FUN_0c8aebfc(param_1);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfbf50,puVar6);
        return 0xffffffff;
      }
      iVar1 = *(int *)(iVar4 + 0x28);
      uVar5 = *(uint *)(iVar4 + 0x2c);
      if (uVar5 == 0) goto LAB_0c8b2d84;
      uVar3 = 0;
      break;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
LAB_0c8b2d6a:
  if (*(int *)(iVar1 + uVar3 * 4) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(*(int *)(iVar4 + 0x28) + uVar3 * 4) = 0;
    uVar5 = *(uint *)(iVar4 + 0x2c);
    uVar3 = uVar3 + 1;
    iVar1 = *(int *)(iVar4 + 0x28);
    if (uVar5 <= uVar3) goto LAB_0c8b2d84;
    goto LAB_0c8b2d6a;
  }
  uVar3 = uVar3 + 1;
  if (uVar5 <= uVar3) {
LAB_0c8b2d84:
    if (iVar1 != 0) {
      FUN_0ca57f88(iVar1);
      *(undefined4 *)(iVar4 + 0x28) = 0;
    }
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    iVar1 = FUN_0c8af6f4(param_1,iVar4);
    if (iVar1 < 0) {
      FUN_0c8adf90(iVar4);
      FUN_0ca4ef40(3,0,0x2ccc72a0,0x2cc66bd0,0x2cdfbf50);
      return 0xffffffff;
    }
    FUN_0c8adf90(iVar4);
    return 0;
  }
  goto LAB_0c8b2d6a;
}


