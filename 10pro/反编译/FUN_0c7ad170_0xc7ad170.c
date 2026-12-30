// FUN_0c7ad170 @ 0xc7ad170  (thumb)

undefined8
FUN_0c7ad170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,int param_7)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iStack_48;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((iRam2013ce38 == 0) || (iVar5 = FUN_0c1bdb50(param_3,param_4,iRam2013ce38), iVar5 == 0)) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8c2c4,0x136,0x2cc8c348,0x2cc8c2d4,0x2cb343d8,0x2cc89a7c);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7ad398);
    (*pcVar1)();
  }
  iVar14 = *(int *)(iVar5 + 0x1c);
  uVar6 = FUN_0c1d460c(param_1,0,*param_6,param_6[1],0);
  uVar7 = func_0x0c4c85b0();
  if (uVar7 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar7 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar7 != 0) goto LAB_0c7ad2f0;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar11 = *(int **)(iVar14 + 0x30);
    if (piVar11 == (int *)0x0) goto LAB_0c7ad30c;
LAB_0c7ad1d4:
    iVar9 = iStack_2c;
    uVar16 = uStack_30;
    bVar2 = (byte)uStack_34;
    uVar17 = uStack_34 & 1;
    uVar3 = uStack_34 & 1;
    uVar4 = uStack_34 & 1;
    iVar18 = iStack_2c;
    uVar7 = uStack_30;
    if ((uStack_34 & 1) == 0) {
      iVar18 = (int)&uStack_34 + 1;
      uVar7 = (uint)((byte)uStack_34 >> 1);
    }
    iStack_48 = iStack_2c;
    piVar19 = (int *)(iVar14 + 0x30);
    do {
      while( true ) {
        piVar12 = piVar11;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar15 = piVar12[5];
          iVar8 = piVar12[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar8 = (int)piVar12 + 0x11;
        }
        uVar10 = uVar7;
        if (uVar15 <= uVar7) {
          uVar10 = uVar15;
        }
        iVar8 = FUN_0c130b48(iVar8,iVar18,uVar10);
        if (iVar8 != 0) break;
        if (uVar15 < uVar7) goto LAB_0c7ad2a6;
LAB_0c7ad220:
        piVar11 = (int *)*piVar12;
        piVar19 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c7ad228;
      }
      if (-1 < iVar8) goto LAB_0c7ad220;
LAB_0c7ad2a6:
      piVar11 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c7ad228:
    if ((int *)(iVar14 + 0x30) == piVar19) goto LAB_0c7ad314;
    if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
      uVar15 = piVar19[5];
      iVar14 = piVar19[6];
    }
    else {
      iVar14 = (int)piVar19 + 0x11;
      uVar15 = (uint)(*(byte *)(piVar19 + 4) >> 1);
    }
    if (uVar17 == 0) {
      uVar17 = uVar15;
      if (uVar7 <= uVar15) {
        uVar17 = uVar7;
      }
      iVar14 = FUN_0c130b48((int)&uStack_34 + 1,iVar14,uVar17);
      uVar16 = uVar7;
      if (iVar14 != 0) goto LAB_0c7ad2c0;
LAB_0c7ad262:
      if (uVar16 < uVar15) goto LAB_0c7ad2c2;
LAB_0c7ad266:
      if (uVar3 != 0) {
        FUN_0c688864(iVar9,uStack_34 & 0xfffffffe);
      }
      pcVar13 = (char *)piVar19[7];
      if (pcVar13 != (char *)0x0) {
        FUN_0c1b8848(param_1,uVar6);
        if (*pcVar13 != '\x04') {
          FUN_0c7a64a4(3,0x2cc88208,0x2cc8c3c8,0x1d8,0x2cc8c494,0x2cc8c3d4,0x2cb343d8,0x2cc8adc4);
        }
        if (param_7 == 0) {
          FUN_0c7a9394(iVar5,*(undefined4 *)(pcVar13 + 8),param_1,param_6 + 2);
          return 0x300000000;
        }
        FUN_0c7acdf0(iVar5,*(undefined4 *)(pcVar13 + 8),param_1,param_6 + 2);
        return 0x300000000;
      }
      goto LAB_0c7ad31a;
    }
    uVar7 = uVar15;
    if (uVar16 <= uVar15) {
      uVar7 = uVar16;
    }
    iVar14 = FUN_0c130b48(iVar9,iVar14,uVar7);
    if (iVar14 == 0) goto LAB_0c7ad262;
LAB_0c7ad2c0:
    if (-1 < iVar14) goto LAB_0c7ad266;
LAB_0c7ad2c2:
    if (uVar4 == 0) goto LAB_0c7ad31a;
  }
  else {
    uVar17 = uVar7 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar17);
    uStack_34 = uVar17 | 1;
    uStack_30 = uVar7;
    iStack_2c = iVar9;
LAB_0c7ad2f0:
    iVar9 = func_0x0c4c7d80(iVar9,uVar6,uVar7);
    *(undefined1 *)(iVar9 + uVar7) = 0;
    piVar11 = *(int **)(iVar14 + 0x30);
    if (piVar11 != (int *)0x0) goto LAB_0c7ad1d4;
LAB_0c7ad30c:
    bVar2 = (byte)uStack_34;
LAB_0c7ad314:
    if ((bVar2 & 1) == 0) goto LAB_0c7ad31a;
    iStack_48 = iStack_2c;
  }
  FUN_0c688864(iStack_48,uStack_34 & 0xfffffffe);
LAB_0c7ad31a:
  FUN_0c7a64a4(3,0x2cc8c39c,0x2cc8c388,299,uVar6);
  FUN_0c1b8848(param_1,uVar6);
  return 0x300000000;
}


