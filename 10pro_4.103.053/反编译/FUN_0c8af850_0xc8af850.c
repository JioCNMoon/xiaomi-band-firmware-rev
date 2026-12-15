// FUN_0c8af850 @ 0xc8af850  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c8af850(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_120 [256];
  
  func_0x0c596e18(auStack_120,0,0x100);
  piVar4 = *(int **)(iRam20116fbc + 0x70);
  iVar6 = iRam20116fbc + 0x70;
  do {
    if ((int *)iVar6 == piVar4) {
      uVar5 = 3;
LAB_0c8af958:
      FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfc244,uVar5);
      FUN_0ca4ef40(3,0,0x2ccc629c,0x2cc66bd0,0x2cdfc620);
      return 0xffffffff;
    }
    iVar1 = func_0x0c597140(piVar4 + 2,param_1);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(piVar4 + 0x22);
      if (2 < uVar5) goto LAB_0c8af958;
      FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116fa0),param_1,
                   0x2ccc62bc);
      iVar6 = FUN_0c8d1fcc(auStack_120);
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc62cc,0x2cc66bd0,0x2cdfc620);
        return 0xffffffff;
      }
      puVar2 = (undefined4 *)ps_record_2(1,0x9c);
      iVar1 = iRam20116fbc;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c8d207c(iVar6);
        FUN_0ca4ef40(3,0,0x2ccc5db4,0x2cc66bd0,0x2cdfc620);
        return 0xffffffff;
      }
      *puVar2 = param_2;
      puVar2[6] = 0xffffffff;
      puVar2[9] = 0xffffffff;
      piVar4 = *(int **)(iVar1 + 0x70);
      break;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
joined_r0x0c8af8e2:
  if ((int *)(iVar1 + 0x70) == piVar4) {
LAB_0c8af980:
    FUN_0c8adf90(puVar2);
    FUN_0c8d207c(iVar6);
    FUN_0ca4ef40(3,0,0x2ccc62f0,0x2cc66bd0,0x2cdfc620);
    return 0xffffffff;
  }
  iVar3 = func_0x0c597140(piVar4 + 2,param_1);
  if (iVar3 == 0) {
    if (piVar4 != (int *)0x0) {
      if (((piVar4[0x2b] < 1) ||
          (iVar1 = FUN_0c8d3f60(iVar6,piVar4[0x2c],piVar4[0x2b],*puVar2,puVar2), iVar1 != 0)) &&
         (iVar1 = FUN_0c8ad424(iVar6,puVar2,piVar4[0x27]), -1 < iVar1)) {
        FUN_0c8af6f4(param_1,puVar2);
        FUN_0c8adf90(puVar2);
        FUN_0c8d207c(iVar6);
        FUN_0c8d3b78(0,param_1);
        return 0;
      }
      FUN_0c8adf90(puVar2);
      FUN_0c8d207c(iVar6);
      return 0xffffffff;
    }
    goto LAB_0c8af980;
  }
  piVar4 = (int *)*piVar4;
  goto joined_r0x0c8af8e2;
}


