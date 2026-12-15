// FUN_0c26e878 @ 0xc26e878  (thumb)

void FUN_0c26e878(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *piVar4;
  int *extraout_r1_00;
  int *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined4 *puStack_84;
  byte *pbStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [68];
  
  iVar7 = 0;
  puStack_84 = (undefined4 *)0x2cd88dd8;
  pbStack_80 = (byte *)0x2cd88dd0;
  do {
    while( true ) {
      pbVar1 = (byte *)FUN_0c211018(param_1[4],auStack_78,iVar7 + 0xac);
      iVar5 = param_1[10];
      iVar6 = iVar7 * 8 + 0xf8;
      uVar9 = FUN_0c23c92c(param_1,1,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),1);
      *(undefined8 *)(iVar5 + iVar6) = uVar9;
      uVar2 = (uint)*pbStack_80;
      FUN_0c26d0d8(param_1,*puStack_84,*(undefined4 *)(param_1[10] + iVar6),
                   ((undefined4 *)(param_1[10] + iVar6))[1],*puStack_84,uVar2);
      uVar9 = FUN_0c23c92c(param_1,extraout_r1,param_1[0xc],param_1[0xd],0xc);
      piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
      iVar5 = (int)uVar9;
      piStack_7c = piVar4;
      if (piVar4 == (int *)0x6) break;
      *param_1 = *param_1 + 1;
      *(int **)(iVar5 + 0x20) = param_1;
      *(undefined **)(iVar5 + 0x24) = &UNK_0c23e991;
      *(short *)(iVar5 + 0x2a) = (short)iVar7;
      *(undefined2 *)(iVar5 + 0x28) = 0x300;
      *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 0x10;
      if (pbVar1 == (byte *)0x0) {
        iVar3 = func_0x0c5975d8(0x2ccef414);
        pbVar8 = (byte *)0x2ccef414;
LAB_0c26ea0e:
        uVar9 = FUN_0c210f7c(param_1[4],pbVar8,iVar3);
        if ((int)uVar9 == 0) {
          uVar9 = FUN_0c2310e4(param_1,pbVar8,iVar3);
          iVar3 = (int)((ulonglong)uVar9 >> 0x20);
          goto joined_r0x0c26ea2c;
        }
LAB_0c26e95c:
        piStack_7c = (int *)uVar9;
        FUN_0c224d80(param_1,(int)((ulonglong)uVar9 >> 0x20),iVar5,piVar4,0x32,uVar2,0,0x300000000,
                     0x300000000,0x2701);
        uVar10 = FUN_0c231374(param_1,piStack_7c,1);
        FUN_0c224d80(param_1,(int)(uVar10 >> 0x20),iVar5,piVar4,0x38,uVar2,uVar10,0x300000000,
                     0x300000000,0x2701);
        if (0xfffffff4ffffffff < uVar10) {
          iVar3 = *(int *)uVar10 + -1;
          *(int *)uVar10 = iVar3;
          goto joined_r0x0c26ea9a;
        }
      }
      else {
        iVar3 = func_0x0c5975d8(pbVar1);
        pbVar8 = pbVar1;
        if ((iVar3 == 0) || (9 < *pbVar1 - 0x30)) goto LAB_0c26ea0e;
        uVar9 = FUN_0c2310e4(param_1,pbVar1,iVar3);
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
joined_r0x0c26ea2c:
        if (iVar3 != 6) {
          uVar9 = FUN_0c213f98(param_1[4],(int)uVar9);
          goto LAB_0c26e95c;
        }
        FUN_0c224d80(param_1,(int)((ulonglong)uVar9 >> 0x20),iVar5,piVar4,0x32,uVar2,0,0x300000000,
                     0x300000000,0x2701);
        uVar10 = FUN_0c231374(param_1,0,1);
        FUN_0c224d80(param_1,(int)(uVar10 >> 0x20),iVar5,piVar4,0x38,uVar2,uVar10,0x300000000,
                     0x300000000,0x2701);
        piStack_7c = extraout_r1_00;
        if (uVar10 < 0xfffffff500000000) break;
        piStack_7c = (int *)0x0;
        iVar3 = *(int *)uVar10 + -1;
        *(int *)uVar10 = iVar3;
joined_r0x0c26ea9a:
        if (iVar3 < 1) {
          FUN_0c2149a4(param_1[4],piStack_7c,(int)uVar10,(int)(uVar10 >> 0x20));
        }
      }
      if ((int)piStack_7c < 0xd4) break;
      piStack_7c = *(int **)(*(int *)(param_1[4] + 0x38) + (int)piStack_7c * 4);
      iVar3 = *piStack_7c;
      *piStack_7c = iVar3 + -1;
      if (0 < iVar3 + -1) break;
      FUN_0c210220();
      piStack_7c = extraout_r1_01;
      if (1 < iVar7) goto LAB_0c26ead0;
LAB_0c26e9ce:
      uVar11 = 1;
      FUN_0c26d0d8(param_1,piStack_7c,iVar5,piVar4,0x2cd89030,1);
      FUN_0c2338f8(param_1,((undefined4 *)(param_1[10] + iVar6))[1],iVar5,piVar4,pbVar1,uVar11,
                   *(undefined4 *)(param_1[10] + iVar6));
      iVar7 = iVar7 + 1;
      puStack_84 = puStack_84 + 1;
      pbStack_80 = pbStack_80 + 1;
    }
    if (iVar7 < 2) goto LAB_0c26e9ce;
LAB_0c26ead0:
    FUN_0c2338f8(param_1,((undefined4 *)(param_1[10] + iVar6))[1],iVar5,piVar4,pbVar1,uVar2,
                 *(undefined4 *)(param_1[10] + iVar6));
    if (iVar7 == 3) {
      iVar7 = param_1[10];
      uVar9 = FUN_0c23c92c(param_1,extraout_r1_02,param_1[0x26],param_1[0x27],1);
      *(undefined8 *)(iVar7 + 0x118) = uVar9;
      FUN_0c26d0d8(param_1,0x2cd88f50,*(undefined4 *)(param_1[10] + 0x118),
                   *(undefined4 *)(param_1[10] + 0x11c),0x2cd88f50,2);
      iVar7 = param_1[10];
      uVar9 = FUN_0c23c92c(param_1,extraout_r1_03,param_1[0x26],param_1[0x27],1);
      *(undefined8 *)(iVar7 + 0x120) = uVar9;
      FUN_0c26d0d8(param_1,0x2cd88e80,*(undefined4 *)(param_1[10] + 0x120),
                   *(undefined4 *)(param_1[10] + 0x124),0x2cd88e80,2);
      return;
    }
    iVar7 = 3;
    puStack_84 = puStack_84 + 1;
    pbStack_80 = pbStack_80 + 1;
  } while( true );
}


