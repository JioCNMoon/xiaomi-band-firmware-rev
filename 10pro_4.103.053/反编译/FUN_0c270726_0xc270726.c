// FUN_0c270726 @ 0xc270726  (thumb)

void FUN_0c270726(undefined2 param_1,int param_2,int param_3,undefined4 param_4)

{
  sbyte sVar1;
  undefined4 uVar2;
  int *extraout_r1;
  int *piVar3;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *extraout_r1_04;
  int *extraout_r1_05;
  int *extraout_r1_06;
  int *piVar4;
  int iVar5;
  int *unaff_r4;
  int iVar6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  byte *pbVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = CONCAT44(param_4,param_3);
  *(undefined2 *)(param_3 + 0x38) = param_1;
  if (param_2 != 0) goto LAB_0c2707ae;
  unaff_r4 = (int *)((uint)unaff_r4 >> 0x10);
  *(short *)(param_3 + 0x3a) = (short)param_3;
  *(short *)(param_3 + 0x36) = (short)param_3;
  uVar2 = 0;
LAB_0c270952:
  FUN_0c224d80(unaff_r4,uVar2,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  piVar3 = extraout_r1;
  if (unaff_r8 < 0xd4) goto LAB_0c270760;
  piVar3 = *(int **)(*(int *)(unaff_r4[4] + 0x38) + unaff_r8 * 4);
  iVar5 = *piVar3;
  *piVar3 = iVar5 + -1;
  if (0 < iVar5 + -1) goto LAB_0c270760;
  FUN_0c210220();
  iVar5 = unaff_r7[9] + 1;
  unaff_r7[9] = iVar5;
  piVar3 = extraout_r1_00;
  do {
    if (iVar5 == 0x1e) {
      if (0xfffffff4 < (uint)unaff_r7[4]) {
        piVar4 = (int *)unaff_r7[2];
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c2149a4(unaff_r4[4],piVar3,piVar4,unaff_r7[4]);
          piVar3 = extraout_r1_04;
        }
      }
      if (0xfffffff4 < (uint)unaff_r7[3]) {
        piVar4 = (int *)unaff_r7[1];
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c2149a4(unaff_r4[4],piVar3,piVar4,unaff_r7[3]);
          piVar3 = extraout_r1_06;
        }
      }
      iVar5 = unaff_r4[10];
      uVar10 = FUN_0c23c92c(unaff_r4,piVar3,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc))
      ;
      *(undefined8 *)(iVar5 + 0xf0) = uVar10;
      FUN_0c26d0d8(unaff_r4,0x14,*(undefined4 *)(unaff_r4[10] + 0xf0),
                   *(undefined4 *)(unaff_r4[10] + 0xf4));
      uVar10 = FUN_0c242cc0(unaff_r4,&UNK_0c2501c1,0x2cbe23ec,1);
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      FUN_0c2338f8(unaff_r4,uVar2,(int)uVar10,uVar2);
      FUN_0c26d0d8(unaff_r4,extraout_r1_01,unaff_r4[0x30],unaff_r4[0x31]);
      return;
    }
    iVar5 = unaff_r7[9];
    iVar6 = unaff_r4[10];
    unaff_r7[7] = iVar5 << 3;
    uVar10 = FUN_0c23c92c(unaff_r4,iVar5,unaff_r7[2],unaff_r7[4]);
    *(undefined8 *)(iVar6 + iVar5 * 8) = uVar10;
    sVar1 = *(sbyte *)(unaff_r7[5] + 1);
    unaff_r10 = *(undefined4 *)(unaff_r4[10] + unaff_r7[7]);
    unaff_r11 = ((undefined4 *)(unaff_r4[10] + unaff_r7[7]))[1];
    unaff_r7[5] = unaff_r7[5] + 1;
    unaff_r7[6] = 1 << sVar1;
    func_0x0c5975d8();
LAB_0c2707ae:
    iVar5 = FUN_0c210f7c(unaff_r4[4]);
    if (iVar5 == 0) {
      uVar10 = FUN_0c2310e4(unaff_r4);
      if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
        iVar5 = FUN_0c213f98(unaff_r4[4],(int)uVar10);
        goto LAB_0c2707d2;
      }
      FUN_0c224d80(unaff_r4,0x2700,unaff_r10,unaff_r11);
    }
    else {
LAB_0c2707d2:
      FUN_0c224d80(unaff_r4,0x2700,unaff_r10,unaff_r11);
      if ((0xd3 < iVar5) &&
         (piVar3 = *(int **)(*(int *)(unaff_r4[4] + 0x38) + iVar5 * 4), iVar5 = *piVar3 + -1,
         *piVar3 = iVar5, iVar5 < 1)) {
        FUN_0c210220();
      }
    }
    uVar10 = FUN_0c211018(unaff_r4[4],unaff_r7 + 10,unaff_r7[9] + 0x8d);
    pbVar7 = (byte *)uVar10;
    uVar10 = FUN_0c23c92c(unaff_r4,(int)((ulonglong)uVar10 >> 0x20),unaff_r7[1],unaff_r7[3]);
    piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
    iVar5 = (int)uVar10;
    piVar3 = piVar4;
    if (piVar4 != (int *)0x6) {
      *unaff_r4 = *unaff_r4 + 1;
      iVar6 = unaff_r7[9];
      *(int **)(iVar5 + 0x20) = unaff_r4;
      *(short *)(iVar5 + 0x2a) = (short)iVar6;
      *(undefined4 *)(iVar5 + 0x24) = 0xc24ad91;
      *(undefined2 *)(iVar5 + 0x28) = 0x303;
      *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 0x10;
      if (pbVar7 == (byte *)0x0) {
        iVar6 = func_0x0c5975d8(0x2ccef414);
        pbVar7 = (byte *)0x2ccef414;
LAB_0c270a38:
        uVar8 = FUN_0c210f7c(unaff_r4[4],pbVar7,iVar6);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        unaff_r7[8] = (int)uVar8;
        if ((int)uVar8 == 0) {
          uVar8 = FUN_0c2310e4(unaff_r4,pbVar7,iVar6);
          iVar6 = (int)((ulonglong)uVar8 >> 0x20);
          goto joined_r0x0c270a56;
        }
LAB_0c27087e:
        FUN_0c224d80(unaff_r4,uVar2,iVar5,piVar4);
        uVar9 = FUN_0c231374(unaff_r4,unaff_r7[8],1);
        FUN_0c224d80(unaff_r4,(int)(uVar9 >> 0x20),iVar5,piVar4);
        piVar3 = (int *)unaff_r7[8];
        if (0xfffffff4ffffffff < uVar9) {
          iVar6 = *(int *)uVar9 + -1;
          *(int *)uVar9 = iVar6;
          goto joined_r0x0c270ac8;
        }
      }
      else {
        iVar6 = func_0x0c5975d8(pbVar7);
        if ((iVar6 == 0) || (9 < *pbVar7 - 0x30)) goto LAB_0c270a38;
        uVar8 = FUN_0c2310e4(unaff_r4,pbVar7,iVar6);
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
joined_r0x0c270a56:
        if (iVar6 != 6) {
          uVar8 = FUN_0c213f98(unaff_r4[4],(int)uVar8);
          uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          unaff_r7[8] = (int)uVar8;
          goto LAB_0c27087e;
        }
        FUN_0c224d80(unaff_r4,(int)((ulonglong)uVar8 >> 0x20),iVar5,piVar4);
        uVar9 = FUN_0c231374(unaff_r4,0,1);
        FUN_0c224d80(unaff_r4,(int)(uVar9 >> 0x20),iVar5,piVar4);
        piVar3 = extraout_r1_02;
        if (uVar9 < 0xfffffff500000000) goto LAB_0c2708ee;
        piVar3 = (int *)0x0;
        iVar6 = *(int *)uVar9;
        unaff_r7[8] = 0;
        iVar6 = iVar6 + -1;
        *(int *)uVar9 = iVar6;
joined_r0x0c270ac8:
        if (iVar6 < 1) {
          iVar6 = unaff_r4[4];
          *unaff_r7 = (int)piVar3;
          FUN_0c2149a4(iVar6,piVar3,(int)uVar9,(int)(uVar9 >> 0x20));
          piVar3 = (int *)*unaff_r7;
        }
      }
      if (0xd3 < (int)piVar3) {
        piVar3 = *(int **)(*(int *)(unaff_r4[4] + 0x38) + unaff_r7[8] * 4);
        iVar6 = *piVar3;
        *piVar3 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c210220();
          piVar3 = extraout_r1_03;
        }
      }
    }
LAB_0c2708ee:
    FUN_0c2338f8(unaff_r4,piVar3,iVar5,piVar4);
    func_0x0c5975d8();
    unaff_r8 = FUN_0c210f7c(unaff_r4[4]);
    if (unaff_r8 != 0) goto LAB_0c27093a;
    uVar8 = FUN_0c2310e4(unaff_r4);
    if ((int)((ulonglong)uVar8 >> 0x20) != 6) break;
    FUN_0c224d80(unaff_r4,0x2700,iVar5,piVar4);
    piVar3 = extraout_r1_05;
LAB_0c270760:
    iVar5 = unaff_r7[9] + 1;
    unaff_r7[9] = iVar5;
  } while( true );
  unaff_r8 = FUN_0c213f98(unaff_r4[4],(int)uVar8);
LAB_0c27093a:
  uVar2 = 0x2700;
  goto LAB_0c270952;
}


