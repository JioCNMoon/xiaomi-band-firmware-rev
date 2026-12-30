// FUN_0c7aea80 @ 0xc7aea80  (thumb)

int * FUN_0c7aea80(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c7aeb8e;
    piVar10 = *(int **)(param_1 + 4);
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    if (piVar10 == (int *)0x0) goto LAB_0c7aeba8;
LAB_0c7aeab2:
    iVar6 = iStack_2c;
    uVar13 = uStack_30;
    piVar7 = (int *)(param_1 + 4);
    bVar1 = (byte)uStack_34;
    uVar14 = uStack_34 & 1;
    uVar2 = uStack_34 & 1;
    uVar3 = uStack_34 & 1;
    piVar15 = piVar7;
    uVar4 = uStack_30;
    iVar8 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar4 = (uint)((byte)uStack_34 >> 1);
      iVar8 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar11 = piVar10;
        if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
          uVar12 = piVar11[5];
          iVar5 = piVar11[6];
        }
        else {
          uVar12 = (uint)(*(byte *)(piVar11 + 4) >> 1);
          iVar5 = (int)piVar11 + 0x11;
        }
        uVar9 = uVar4;
        if (uVar12 <= uVar4) {
          uVar9 = uVar12;
        }
        iVar5 = FUN_0c130b48(iVar5,iVar8,uVar9);
        if (iVar5 != 0) break;
        if (uVar12 < uVar4) goto LAB_0c7aeb50;
LAB_0c7aeafa:
        piVar10 = (int *)*piVar11;
        piVar15 = piVar11;
        if ((int *)*piVar11 == (int *)0x0) goto LAB_0c7aeb02;
      }
      if (-1 < iVar5) goto LAB_0c7aeafa;
LAB_0c7aeb50:
      piVar10 = (int *)piVar11[1];
    } while ((int *)piVar11[1] != (int *)0x0);
LAB_0c7aeb02:
    if (piVar7 == piVar15) goto LAB_0c7aebb0;
    if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
      uVar12 = piVar15[5];
      iVar8 = piVar15[6];
    }
    else {
      uVar12 = (uint)(*(byte *)(piVar15 + 4) >> 1);
      iVar8 = (int)piVar15 + 0x11;
    }
    if (uVar14 == 0) {
      uVar14 = uVar12;
      if (uVar4 <= uVar12) {
        uVar14 = uVar4;
      }
      iVar8 = FUN_0c130b48((int)&uStack_34 + 1,iVar8,uVar14);
      uVar13 = uVar4;
      if (iVar8 != 0) goto LAB_0c7aeb6a;
LAB_0c7aeb38:
      if (uVar12 <= uVar13) {
LAB_0c7aeb3c:
        if (uVar2 != 0) {
          FUN_0c688864(iVar6,uStack_34 & 0xfffffffe);
        }
        return piVar15 + 7;
      }
    }
    else {
      uVar4 = uVar12;
      if (uVar13 <= uVar12) {
        uVar4 = uVar13;
      }
      iVar8 = FUN_0c130b48(iVar6,iVar8,uVar4);
      if (iVar8 == 0) goto LAB_0c7aeb38;
LAB_0c7aeb6a:
      if (-1 < iVar8) goto LAB_0c7aeb3c;
    }
    if (uVar3 == 0) goto LAB_0c7aebb6;
  }
  else {
    uVar14 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar6;
LAB_0c7aeb8e:
    iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar4);
    piVar10 = *(int **)(param_1 + 4);
    *(undefined1 *)(iVar6 + uVar4) = 0;
    if (piVar10 != (int *)0x0) goto LAB_0c7aeab2;
LAB_0c7aeba8:
    bVar1 = (byte)uStack_34;
LAB_0c7aebb0:
    iVar6 = iStack_2c;
    if ((bVar1 & 1) == 0) goto LAB_0c7aebb6;
  }
  FUN_0c688864(iVar6,uStack_34 & 0xfffffffe);
LAB_0c7aebb6:
  FUN_0c7ae1ec(3,0x2cc8c58c,0x2cc8aa3c,0x57,param_2);
  return (int *)0x0;
}


