// FUN_0c4e2ad8 @ 0xc4e2ad8  (thumb)

void FUN_0c4e2ad8(int *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined1 auStack_1a0 [128];
  undefined1 auStack_120 [256];
  
  iVar7 = *param_1;
  if (iVar7 == 0) {
    iVar6 = 0x46;
    uVar3 = 0x2cc21ba0;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc21b7c,0x46,0x2cc21bd8,0x2cc21ba0,0x2cd054b0,0x2cc21b90);
    FUN_0ca3dfe4(0x2cc21c1c,0x46,0);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x70);
    uStack_1b8._0_4_ = 0;
    uStack_1b8._4_4_ = 3;
    uVar8 = *(undefined4 *)(iVar6 + 0x14);
    func_0x0c596e18(auStack_1a0,0,0x7f);
    func_0x0c596e18(auStack_120,0,0xff);
    uStack_1b0 = 0;
    uStack_1a8 = 200000;
    uVar3 = FUN_0ca26840(*(undefined4 *)(iVar6 + 0x74),2,0);
    if ((int)uVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc21c5c,0x2cc21b7c,0x56);
      return;
    }
    iVar4 = FUN_0ca26840(*(undefined4 *)(iVar6 + 0x74),9,uVar3 & 0xffffffbf);
    if (iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2cc21c98,0x2cc21b7c,0x5b);
      return;
    }
    FUN_0ca5d560(*(undefined4 *)(iVar6 + 0x74),1,0xb,&uStack_1b0,0x10);
    iVar4 = FUN_0c54c1bc(*(undefined4 *)(iVar6 + 0x74),auStack_1a0,auStack_120,0xff);
    if (0 < iVar4) {
      uVar5 = *(undefined4 *)(iVar7 + 0x94);
      piVar10 = *(int **)(iVar7 + 0x98);
      if (piVar10 == (int *)0x0) {
        uVar12 = (undefined4)((ulonglong)*(undefined8 *)(iVar7 + 0x100) >> 0x20);
        FUN_0c4e2a44(uVar5,auStack_120,uVar8);
      }
      else {
        piVar9 = piVar10 + 1;
        do {
          ExclusiveAccess(piVar9);
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + 1;
        uVar11 = *(undefined8 *)(iVar7 + 0x100);
        FUN_0c4e2a44(uVar5,auStack_120,uVar8,iVar4 + 1,uVar11);
        uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar4 = *piVar9;
        *piVar9 = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          FUN_0c9c1c5c(piVar10);
        }
      }
      FUN_0c4ed8b8(iVar7);
      uStack_1b8 = FUN_0c4c1718(uVar8);
      uVar2 = (ulonglong)uStack_1b8 >> 0x20;
      uVar5 = (undefined4)uStack_1b8;
      uVar11 = FUN_0c4c1778(uVar8,0x2cbe603c);
      FUN_0c4c1b5c(uVar8,0x2cbd5034,uVar5,(int)uVar2,0x2cbd5034,uVar12,uVar11);
      FUN_0c4ef17c(iVar7,0xd0,&uStack_1b8);
      FUN_0c4c1044(uVar8,extraout_r1,(undefined4)uStack_1b8,uStack_1b8._4_4_);
      goto LAB_0c4e2bec;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc21cd4,0x2cc21b7c,99);
LAB_0c4e2bec:
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  FUN_0ca5d560(*(undefined4 *)(iVar6 + 0x74),1,0xb,&uStack_1b0,0x10);
  FUN_0ca26840(*(undefined4 *)(iVar6 + 0x74),9,uVar3);
  return;
}


