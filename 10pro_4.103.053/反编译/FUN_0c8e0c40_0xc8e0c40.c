// FUN_0c8e0c40 @ 0xc8e0c40  (thumb)

void FUN_0c8e0c40(undefined4 *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  
  iVar9 = param_1[3];
  uVar2 = FUN_0c19d3ac(iVar9);
  uVar8 = uVar2;
  FUN_0c19e294(iVar9,*param_1);
  FUN_0c19e5e0(iVar9,0xfff0b9d8);
  iVar3 = FUN_0c19d6c0(iVar9,0xffffffff);
  if (0 < iVar3) {
    piVar4 = (int *)FUN_0c19df0c(iVar9,0xffffffff);
    if (piVar4 == (int *)0x0) {
      FUN_0c19fc20(iVar9,0xffffffff,0x2cccf130);
LAB_0c8e0cb2:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc8e0cb6);
      (*pcVar1)();
    }
    if (*piVar4 == 0) goto LAB_0c8e0cb2;
    uVar8 = (uint)*(byte *)(piVar4 + 1);
    if (uVar8 == 0) {
      FUN_0c8dfe1c(iVar9);
    }
  }
  iVar3 = *(int *)(iVar9 + 0xc);
  if ((int)uVar2 < 0) {
    iVar6 = uVar2 + 1;
  }
  else {
    iVar5 = (**(int **)(iVar9 + 0x14) + (uVar2 + 1) * 0x10) - iVar3;
    iVar6 = iVar5 >> 4;
    if (0 < iVar5) {
      *(int *)(iVar9 + 0xc) = iVar3 + 0x10;
      *(undefined1 *)(iVar3 + 8) = 0;
      while (iVar6 = iVar6 + -1, iVar6 != 0) {
        iVar3 = *(int *)(iVar9 + 0xc);
        *(int *)(iVar9 + 0xc) = iVar3 + 0x10;
        *(undefined1 *)(iVar3 + 8) = 0;
      }
      iVar5 = 0;
      iVar3 = *(int *)(iVar9 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar5 = iVar6 * 0x10;
  if (iVar6 == 0) {
    iVar5 = 0;
  }
  else {
    iVar6 = (int)(short)(*(int **)(iVar9 + 0x14))[8];
    iVar7 = iVar6 + 1;
    if (iVar7 < 0 != SCARRY4(iVar6,1)) {
      FUN_0c1a87b4(iVar9,iVar3 + iVar5,0,iVar7,uVar8,unaff_r4,unaff_r5);
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + iVar5;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar9 + 0xc) = iVar3 + iVar5;
  return;
}


