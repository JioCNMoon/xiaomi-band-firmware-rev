// FUN_0c5df1b8 @ 0xc5df1b8  (thumb)

void FUN_0c5df1b8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar1 = uStack_30 * 0x3e01;
  iVar7 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = uStack_28 / 1000;
  uVar5 = uStack_30 * 0xf8040;
  bVar8 = CARRY4(uStack_30 * 999999,uStack_30);
  uVar3 = uStack_30 * 1000000;
  uStack_30 = uVar3 + uVar2;
  iStack_2c = iStack_2c +
              (((iVar7 * 0x40 | uVar1 >> 0x1a) - iVar7) - (uint)(uVar5 < uVar1)) + (uint)bVar8 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  iVar7 = *(int *)(param_1 + 0x48);
  uStack_28._0_2_ = CONCAT11((char)param_3,(char)param_2);
  if (-1 < iVar7 << 0x1f) goto LAB_0c5df260;
  iVar4 = *(int *)(param_1 + 0x4c);
  iVar7 = iVar6;
  if (iVar4 < 0) goto LAB_0c5df274;
  while (FUN_0c287554(iVar4,&uStack_30,uRam2ce0a784), iVar6 == 0) {
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x48);
LAB_0c5df260:
      if (-1 < iVar7 << 0x1e) goto LAB_0c5df28c;
      iVar6 = 1;
      iVar7 = 1;
      iVar4 = *(int *)(param_1 + 0x50);
      if (-1 < iVar4) break;
LAB_0c5df274:
      FUN_0ca4ef40(3,0,0x2cc3d8a0,0x2cc3d780,iVar7,iVar4);
      if (iVar7 != 0) goto LAB_0c5df28c;
    }
  }
LAB_0c5df28c:
  if ((param_3 == 0) && (param_2 - 1U < 100)) {
    iVar6 = *(int *)(param_1 + 0x54);
    if (iVar6 < 1) {
      FUN_0ca4ef40(3,0,0x2cc3d8bc,0x2cc3d780,iVar6);
    }
    else {
      FUN_0c287554(iVar6,&uStack_30,uRam2ce0a784);
      *(uint *)(param_1 + 0x58) = uStack_30;
      *(int *)(param_1 + 0x5c) = iStack_2c;
      *(int *)(param_1 + 0x60) = uStack_28;
      *(undefined4 *)(param_1 + 100) = uStack_24;
    }
  }
  return;
}


