// FUN_0c7a1f1c @ 0xc7a1f1c  (thumb)

int FUN_0c7a1f1c(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc886cc,0xf1);
    return 0;
  }
  iVar13 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c7a2040;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar8 = *(int **)(iVar13 + 0x48);
    if (piVar8 == (int *)0x0) goto LAB_0c7a205c;
LAB_0c7a1f5a:
    iVar6 = iStack_2c;
    uVar11 = uStack_30;
    piVar15 = (int *)(iVar13 + 0x48);
    bVar1 = (byte)uStack_34;
    uVar12 = uStack_34 & 1;
    uVar2 = uStack_34 & 1;
    uVar3 = uStack_34 & 1;
    piVar14 = piVar15;
    uVar4 = uStack_30;
    iVar13 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar4 = (uint)((byte)uStack_34 >> 1);
      iVar13 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar9 = piVar8;
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar10 = piVar9[5];
          iVar5 = piVar9[6];
        }
        else {
          uVar10 = (uint)(*(byte *)(piVar9 + 4) >> 1);
          iVar5 = (int)piVar9 + 0x11;
        }
        uVar7 = uVar4;
        if (uVar10 <= uVar4) {
          uVar7 = uVar10;
        }
        uVar17 = FUN_0c130b48(iVar5,iVar13,uVar7);
        iVar5 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 == 0) break;
        if ((int)uVar17 < 0) goto LAB_0c7a2000;
LAB_0c7a1fa4:
        piVar8 = (int *)*piVar9;
        piVar14 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_0c7a1fac;
      }
      if (uVar4 <= uVar10) goto LAB_0c7a1fa4;
LAB_0c7a2000:
      piVar8 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
LAB_0c7a1fac:
    if (piVar15 != piVar14) {
      bVar1 = *(byte *)(piVar14 + 4);
      bVar16 = (bVar1 & 1) == 0;
      if (bVar16) {
        iVar5 = (int)piVar14 + 0x11;
        bVar1 = bVar1 >> 1;
      }
      uVar10 = (uint)bVar1;
      if (!bVar16) {
        uVar10 = piVar14[5];
        iVar5 = piVar14[6];
      }
      if (uVar12 == 0) {
        uVar12 = uVar10;
        if (uVar4 <= uVar10) {
          uVar12 = uVar4;
        }
        iVar13 = FUN_0c130b48((int)&uStack_34 + 1,iVar5,uVar12);
        uVar11 = uVar4;
        if (iVar13 == 0) goto LAB_0c7a1fea;
LAB_0c7a201a:
        if (-1 < iVar13) {
LAB_0c7a1fee:
          if (uVar2 != 0) {
            FUN_0c688864(iVar6,uStack_34 & 0xfffffffe);
          }
          return piVar14[7];
        }
      }
      else {
        uVar4 = uVar10;
        if (uVar11 <= uVar10) {
          uVar4 = uVar11;
        }
        iVar13 = FUN_0c130b48(iVar6,iVar5,uVar4);
        if (iVar13 != 0) goto LAB_0c7a201a;
LAB_0c7a1fea:
        if (uVar10 <= uVar11) goto LAB_0c7a1fee;
      }
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_0c7a206e;
    }
  }
  else {
    uVar12 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar6;
LAB_0c7a2040:
    iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar4);
    *(undefined1 *)(iVar6 + uVar4) = 0;
    piVar8 = *(int **)(iVar13 + 0x48);
    if (piVar8 != (int *)0x0) goto LAB_0c7a1f5a;
LAB_0c7a205c:
    bVar1 = (byte)uStack_34;
  }
  iVar6 = iStack_2c;
  if ((bVar1 & 1) == 0) {
    return 0;
  }
LAB_0c7a206e:
  FUN_0c688864(iVar6,uStack_34 & 0xfffffffe);
  return 0;
}


