// FUN_0c8aa190 @ 0xc8aa190  (thumb)

int * FUN_0c8aa190(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  int iStack_44;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c8aa2ba;
    piVar9 = *(int **)(param_1 + 0x228);
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    if (piVar9 == (int *)0x0) goto LAB_0c8aa2d8;
LAB_0c8aa1ca:
    iVar6 = iStack_2c;
    uVar11 = uStack_30;
    uVar3 = uStack_34;
    bVar2 = (byte)uStack_34;
    uVar4 = uStack_34 & 1;
    uVar13 = uStack_34 & 1;
    bVar16 = (uStack_34 & 1) != 0;
    iVar7 = iStack_2c;
    if (!bVar16) {
      iVar7 = (int)&uStack_34 + 1;
    }
    uVar12 = (uint)((byte)uStack_34 >> 1);
    if (bVar16) {
      uVar12 = uStack_30;
    }
    iStack_44 = iStack_2c;
    piVar14 = (int *)(param_1 + 0x228);
    do {
      while( true ) {
        piVar10 = piVar9;
        if ((uint)piVar10[4] < param_3) goto LAB_0c8aa254;
        if (piVar10[4] == param_3) break;
LAB_0c8aa22c:
        piVar9 = (int *)*piVar10;
        piVar14 = piVar10;
        if ((int *)*piVar10 == (int *)0x0) goto LAB_0c8aa234;
      }
      bVar1 = *(byte *)(piVar10 + 5);
      bVar16 = (bVar1 & 1) == 0;
      if (bVar16) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      if (bVar16) {
        iVar5 = (int)piVar10 + 0x15;
      }
      else {
        uVar15 = piVar10[6];
        iVar5 = piVar10[7];
      }
      uVar8 = uVar12;
      if (uVar15 <= uVar12) {
        uVar8 = uVar15;
      }
      iVar5 = FUN_0c130b48(iVar5,iVar7,uVar8);
      if (iVar5 != 0) {
        if (iVar5 < 0) goto LAB_0c8aa254;
        goto LAB_0c8aa22c;
      }
      if (uVar12 <= uVar15) goto LAB_0c8aa22c;
LAB_0c8aa254:
      piVar9 = (int *)piVar10[1];
    } while ((int *)piVar10[1] != (int *)0x0);
LAB_0c8aa234:
    if ((int *)(param_1 + 0x228) != piVar14) {
      if ((uint)piVar14[4] <= param_3) {
        if (param_3 != piVar14[4]) {
joined_r0x0c8aa310:
          if ((uVar3 & 1) != 0) {
            FUN_0c688864(iVar6,uStack_34 & 0xfffffffe);
          }
          return piVar14 + 8;
        }
        if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) {
          uVar15 = piVar14[6];
          iVar7 = piVar14[7];
        }
        else {
          iVar7 = (int)piVar14 + 0x15;
          uVar15 = (uint)(*(byte *)(piVar14 + 5) >> 1);
        }
        iVar5 = iVar6;
        if (uVar13 == 0) {
          iVar5 = (int)&uStack_34 + 1;
          uVar11 = uVar12;
        }
        uVar13 = uVar15;
        if (uVar11 <= uVar15) {
          uVar13 = uVar11;
        }
        iVar7 = FUN_0c130b48(iVar5,iVar7,uVar13);
        if (iVar7 == 0) {
          if (uVar15 <= uVar11) goto joined_r0x0c8aa310;
        }
        else if (-1 < iVar7) goto joined_r0x0c8aa310;
      }
      if (uVar4 == 0) {
        return (int *)0x0;
      }
      goto LAB_0c8aa2ea;
    }
  }
  else {
    uVar13 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar6;
LAB_0c8aa2ba:
    iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar4);
    piVar9 = *(int **)(param_1 + 0x228);
    *(undefined1 *)(iVar6 + uVar4) = 0;
    if (piVar9 != (int *)0x0) goto LAB_0c8aa1ca;
LAB_0c8aa2d8:
    bVar2 = (byte)uStack_34;
  }
  if ((bVar2 & 1) == 0) {
    return (int *)0x0;
  }
  iStack_44 = iStack_2c;
LAB_0c8aa2ea:
  FUN_0c688864(iStack_44,uStack_34 & 0xfffffffe);
  return (int *)0x0;
}


