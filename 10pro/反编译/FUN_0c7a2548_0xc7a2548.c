// FUN_0c7a2548 @ 0xc7a2548  (thumb)

int FUN_0c7a2548(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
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
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    FUN_0c7a1978(3,0x2cc887e0,0x2cc888c0,0x1a2);
    return 0;
  }
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar7 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c7a2668;
    piVar9 = *(int **)(param_1 + 0x48);
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    if (piVar9 == (int *)0x0) goto LAB_0c7a2684;
LAB_0c7a2582:
    iVar7 = iStack_2c;
    uVar12 = uStack_30;
    piVar15 = (int *)(param_1 + 0x48);
    bVar1 = (byte)uStack_34;
    uVar13 = uStack_34 & 1;
    uVar2 = uStack_34 & 1;
    uVar3 = uStack_34 & 1;
    piVar14 = piVar15;
    uVar4 = uStack_30;
    iVar6 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar4 = (uint)((byte)uStack_34 >> 1);
      iVar6 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar10 = piVar9;
        if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
          uVar11 = piVar10[5];
          iVar5 = piVar10[6];
        }
        else {
          uVar11 = (uint)(*(byte *)(piVar10 + 4) >> 1);
          iVar5 = (int)piVar10 + 0x11;
        }
        uVar8 = uVar4;
        if (uVar11 <= uVar4) {
          uVar8 = uVar11;
        }
        uVar17 = FUN_0c130b48(iVar5,iVar6,uVar8);
        iVar5 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 == 0) break;
        if ((int)uVar17 < 0) goto LAB_0c7a2628;
LAB_0c7a25cc:
        piVar9 = (int *)*piVar10;
        piVar14 = piVar10;
        if ((int *)*piVar10 == (int *)0x0) goto LAB_0c7a25d4;
      }
      if (uVar4 <= uVar11) goto LAB_0c7a25cc;
LAB_0c7a2628:
      piVar9 = (int *)piVar10[1];
    } while ((int *)piVar10[1] != (int *)0x0);
LAB_0c7a25d4:
    if (piVar15 != piVar14) {
      bVar1 = *(byte *)(piVar14 + 4);
      bVar16 = (bVar1 & 1) == 0;
      if (bVar16) {
        iVar5 = (int)piVar14 + 0x11;
        bVar1 = bVar1 >> 1;
      }
      uVar11 = (uint)bVar1;
      if (!bVar16) {
        uVar11 = piVar14[5];
        iVar5 = piVar14[6];
      }
      if (uVar13 == 0) {
        uVar13 = uVar11;
        if (uVar4 <= uVar11) {
          uVar13 = uVar4;
        }
        iVar6 = FUN_0c130b48((int)&uStack_34 + 1,iVar5,uVar13);
        uVar12 = uVar4;
        if (iVar6 == 0) goto LAB_0c7a2612;
LAB_0c7a2642:
        if (-1 < iVar6) {
LAB_0c7a2616:
          if (uVar2 != 0) {
            FUN_0c688864(iVar7,uStack_34 & 0xfffffffe);
          }
          return piVar14[7];
        }
      }
      else {
        uVar4 = uVar11;
        if (uVar12 <= uVar11) {
          uVar4 = uVar12;
        }
        iVar6 = FUN_0c130b48(iVar7,iVar5,uVar4);
        if (iVar6 != 0) goto LAB_0c7a2642;
LAB_0c7a2612:
        if (uVar11 <= uVar12) goto LAB_0c7a2616;
      }
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_0c7a2696;
    }
  }
  else {
    uVar13 = uVar4 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar7;
LAB_0c7a2668:
    iVar7 = func_0x0c4c8db0(iVar7,param_2,uVar4);
    piVar9 = *(int **)(param_1 + 0x48);
    *(undefined1 *)(iVar7 + uVar4) = 0;
    if (piVar9 != (int *)0x0) goto LAB_0c7a2582;
LAB_0c7a2684:
    bVar1 = (byte)uStack_34;
  }
  iVar7 = iStack_2c;
  if ((bVar1 & 1) == 0) {
    return 0;
  }
LAB_0c7a2696:
  FUN_0c688864(iVar7,uStack_34 & 0xfffffffe);
  return 0;
}


