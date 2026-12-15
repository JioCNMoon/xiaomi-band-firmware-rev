// FUN_0c3a0e88 @ 0xc3a0e88  (thumb)

int FUN_0c3a0e88(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0b0bc,0x2cc0b0e8,0x35d);
    return 0;
  }
  if (param_2 == 0) {
    FUN_0c3a0318(3,0x2cc0b104,0x2cc0b0e8,0x35e);
    return 0;
  }
  uVar6 = func_0x0c5975d8(param_2);
  if (uVar6 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar6 << 1));
    iVar8 = (int)&uStack_34 + 1;
    if (uVar6 != 0) goto LAB_0c3a0fac;
  }
  else {
    uVar14 = uVar6 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c9c1e5c(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar6;
    iStack_2c = iVar8;
LAB_0c3a0fac:
    iVar8 = func_0x0c595e30(iVar8,param_2,uVar6);
  }
  uVar14 = uStack_34;
  piVar1 = (int *)(param_1 + 0x54);
  piVar11 = (int *)*piVar1;
  *(undefined1 *)(iVar8 + uVar6) = 0;
  iVar5 = iStack_2c;
  uVar6 = uStack_30;
  iVar8 = iVar5;
  if (piVar11 != (int *)0x0) {
    uVar3 = uStack_34 & 1;
    uVar4 = uStack_34 & 1;
    piVar15 = piVar1;
    uVar10 = uStack_30;
    iVar8 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar10 = uStack_34 >> 1 & 0x7f;
      iVar8 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar12 = piVar11;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar13 = piVar12[5];
          iVar7 = piVar12[6];
        }
        else {
          uVar13 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar7 = (int)piVar12 + 0x11;
        }
        uVar9 = uVar10;
        if (uVar13 <= uVar10) {
          uVar9 = uVar13;
        }
        uVar17 = FUN_0ca4ed90(iVar7,iVar8,uVar9);
        iVar7 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) break;
        if (uVar13 < uVar10) goto LAB_0c3a0f6c;
LAB_0c3a0f10:
        piVar11 = (int *)*piVar12;
        piVar15 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c3a0f18;
      }
      if (-1 < (int)uVar17) goto LAB_0c3a0f10;
LAB_0c3a0f6c:
      piVar11 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c3a0f18:
    iVar8 = iStack_2c;
    if (piVar1 != piVar15) {
      bVar2 = *(byte *)(piVar15 + 4);
      bVar16 = (bVar2 & 1) == 0;
      if (bVar16) {
        iVar7 = (int)piVar15 + 0x11;
        bVar2 = bVar2 >> 1;
      }
      uVar13 = (uint)bVar2;
      if (!bVar16) {
        uVar13 = piVar15[5];
        iVar7 = piVar15[6];
      }
      if (uVar3 == 0) {
        uVar6 = uVar13;
        if (uVar10 <= uVar13) {
          uVar6 = uVar10;
        }
        iVar7 = FUN_0ca4ed90((int)&uStack_34 + 1,iVar7,uVar6);
        uVar6 = uVar10;
      }
      else {
        uVar10 = uVar13;
        if (uVar6 <= uVar13) {
          uVar10 = uVar6;
        }
        iVar7 = FUN_0ca4ed90(iVar5,iVar7,uVar10);
      }
      if (iVar7 == 0) {
        iVar8 = iVar5;
        if (uVar13 <= uVar6) {
LAB_0c3a0f5a:
          if (uVar4 != 0) {
            FUN_0c9c1eac(iVar5,uStack_34 & 0xfffffffe);
          }
          return piVar15[7];
        }
      }
      else {
        iVar8 = iVar5;
        if (-1 < iVar7) goto LAB_0c3a0f5a;
      }
    }
  }
  if ((uVar14 & 1) != 0) {
    FUN_0c9c1eac(iVar8,uStack_34 & 0xfffffffe);
  }
  return 0;
}


