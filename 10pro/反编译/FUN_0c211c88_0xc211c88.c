// FUN_0c211c88 @ 0xc211c88  (thumb)

void FUN_0c211c88(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar4;
  int *extraout_r1_03;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 *puStack_8c;
  byte *pbStack_88;
  int *piStack_84;
  undefined1 auStack_80 [68];
  
  iVar7 = 0;
  puStack_8c = (undefined4 *)0x2cce7e20;
  pbStack_88 = (byte *)0x2cce7e18;
  do {
    pbVar1 = (byte *)FUN_0c1b4970(param_1[4],auStack_80,iVar7 + 0xac);
    iVar5 = param_1[10];
    iVar8 = iVar7 * 8 + 0xf8;
    uVar11 = FUN_0c1e167c(param_1,1,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),1);
    *(undefined8 *)(iVar5 + iVar8) = uVar11;
    uVar6 = (uint)*pbStack_88;
    FUN_0c210518(param_1,*puStack_8c,*(undefined4 *)(param_1[10] + iVar8),
                 ((undefined4 *)(param_1[10] + iVar8))[1],*puStack_8c,uVar6);
    uVar11 = FUN_0c1e167c(param_1,extraout_r1,param_1[0xc],param_1[0xd],0xc);
    piVar3 = (int *)((ulonglong)uVar11 >> 0x20);
    iVar5 = (int)uVar11;
    piStack_84 = piVar3;
    if (piVar3 != (int *)0x6) {
      *param_1 = *param_1 + 1;
      *(int **)(iVar5 + 0x20) = param_1;
      *(undefined **)(iVar5 + 0x24) = &UNK_0c2a3bc9;
      *(short *)(iVar5 + 0x2a) = (short)iVar7;
      *(undefined2 *)(iVar5 + 0x28) = 0x300;
      *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 0x10;
      if (pbVar1 == (byte *)0x0) {
        iVar2 = 0;
        pbVar10 = (byte *)0x2cb31d9c;
LAB_0c211d58:
        uVar11 = FUN_0c1b48dc(param_1[4],pbVar10,iVar2);
        if ((int)uVar11 == 0) goto LAB_0c211d68;
LAB_0c211d84:
        piStack_84 = (int *)uVar11;
        FUN_0c1c86a8(param_1,(int)((ulonglong)uVar11 >> 0x20),iVar5,piVar3,0x32,uVar6,0,0x300000000,
                     0x300000000,0x2701);
        uVar11 = FUN_0c1d4e28(param_1,piStack_84,1);
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
        FUN_0c1c86a8(param_1,uVar4,iVar5,piVar3,0x38,uVar6,uVar11,0x300000000,0x300000000,0x2701);
        if (0xfffffff4 < uVar4) goto LAB_0c211dda;
      }
      else {
        iVar2 = func_0x0c4c85b0(pbVar1);
        pbVar10 = pbVar1;
        if ((iVar2 == 0) || (9 < *pbVar1 - 0x30)) goto LAB_0c211d58;
LAB_0c211d68:
        uVar11 = FUN_0c1d4b50(param_1,pbVar10,iVar2);
        if ((int)((ulonglong)uVar11 >> 0x20) != 6) {
          uVar11 = FUN_0c1b5f30(param_1[4],(int)uVar11);
          goto LAB_0c211d84;
        }
        FUN_0c1c86a8(param_1,6,iVar5,piVar3,0x32,uVar6,0,0x300000000,0x300000000,0x2701);
        uVar11 = FUN_0c1d4e28(param_1,0,1);
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
        FUN_0c1c86a8(param_1,uVar4,iVar5,piVar3,0x38,uVar6,uVar11,0x300000000,0x300000000,0x2701);
        piStack_84 = extraout_r1_03;
        if (uVar4 < 0xfffffff5) goto LAB_0c211dec;
        piStack_84 = (int *)0x0;
LAB_0c211dda:
        piVar9 = (int *)uVar11;
        iVar2 = *piVar9;
        *piVar9 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(param_1[4],piStack_84,piVar9,(int)((ulonglong)uVar11 >> 0x20));
        }
      }
      if (0xd3 < (int)piStack_84) {
        piStack_84 = *(int **)(*(int *)(param_1[4] + 0x38) + (int)piStack_84 * 4);
        iVar2 = *piStack_84;
        *piStack_84 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b3ab0();
          piStack_84 = extraout_r1_01;
        }
      }
    }
LAB_0c211dec:
    if (iVar7 < 2) {
      uVar12 = 1;
      FUN_0c210518(param_1,piStack_84,iVar5,piVar3,0x2cce8078,1);
      FUN_0c1d7698(param_1,((undefined4 *)(param_1[10] + iVar8))[1],iVar5,piVar3,pbVar1,uVar12,
                   *(undefined4 *)(param_1[10] + iVar8));
      iVar7 = iVar7 + 1;
      puStack_8c = puStack_8c + 1;
      pbStack_88 = pbStack_88 + 1;
    }
    else {
      FUN_0c1d7698(param_1,((undefined4 *)(param_1[10] + iVar8))[1],iVar5,piVar3,pbVar1,uVar6,
                   *(undefined4 *)(param_1[10] + iVar8));
      if (iVar7 == 3) {
        iVar7 = param_1[10];
        uVar11 = FUN_0c1e167c(param_1,extraout_r1_00,param_1[0x26],param_1[0x27],1);
        *(undefined8 *)(iVar7 + 0x118) = uVar11;
        FUN_0c210518(param_1,0x2cce7f98,*(undefined4 *)(param_1[10] + 0x118),
                     *(undefined4 *)(param_1[10] + 0x11c),0x2cce7f98,2);
        iVar7 = param_1[10];
        uVar11 = FUN_0c1e167c(param_1,extraout_r1_02,param_1[0x26],param_1[0x27],1);
        *(undefined8 *)(iVar7 + 0x120) = uVar11;
        FUN_0c210518(param_1,0x2cce7ec8,*(undefined4 *)(param_1[10] + 0x120),
                     *(undefined4 *)(param_1[10] + 0x124),0x2cce7ec8,2);
        return;
      }
      iVar7 = 3;
      puStack_8c = puStack_8c + 1;
      pbStack_88 = pbStack_88 + 1;
    }
  } while( true );
}


