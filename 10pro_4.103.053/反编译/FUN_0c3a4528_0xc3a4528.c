// FUN_0c3a4528 @ 0xc3a4528  (thumb)

int FUN_0c3a4528(int param_1,undefined4 param_2)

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
  
  uVar4 = func_0x0c5975d8(param_2);
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar7 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c3a463c;
    piVar9 = *(int **)(param_1 + 4);
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    if (piVar9 == (int *)0x0) goto LAB_0c3a4656;
LAB_0c3a455a:
    iVar7 = iStack_2c;
    uVar12 = uStack_30;
    piVar15 = (int *)(param_1 + 4);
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
        uVar17 = FUN_0ca4ed90(iVar5,iVar6,uVar8);
        iVar5 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) break;
        if (uVar11 < uVar4) goto LAB_0c3a45fe;
LAB_0c3a45a2:
        piVar9 = (int *)*piVar10;
        piVar14 = piVar10;
        if ((int *)*piVar10 == (int *)0x0) goto LAB_0c3a45aa;
      }
      if (-1 < (int)uVar17) goto LAB_0c3a45a2;
LAB_0c3a45fe:
      piVar9 = (int *)piVar10[1];
    } while ((int *)piVar10[1] != (int *)0x0);
LAB_0c3a45aa:
    if (piVar15 == piVar14) goto LAB_0c3a465e;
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
      iVar6 = FUN_0ca4ed90((int)&uStack_34 + 1,iVar5,uVar13);
      uVar12 = uVar4;
      if (iVar6 != 0) goto LAB_0c3a4618;
LAB_0c3a45e8:
      if (uVar11 <= uVar12) {
LAB_0c3a45ec:
        if (uVar2 != 0) {
          FUN_0c9c1eac(iVar7,uStack_34 & 0xfffffffe);
        }
        return piVar14[7];
      }
    }
    else {
      uVar4 = uVar11;
      if (uVar12 <= uVar11) {
        uVar4 = uVar12;
      }
      iVar6 = FUN_0ca4ed90(iVar7,iVar5,uVar4);
      if (iVar6 == 0) goto LAB_0c3a45e8;
LAB_0c3a4618:
      if (-1 < iVar6) goto LAB_0c3a45ec;
    }
    if (uVar3 == 0) goto LAB_0c3a4664;
  }
  else {
    uVar13 = uVar4 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c9c1e5c(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar7;
LAB_0c3a463c:
    iVar7 = func_0x0c595e30(iVar7,param_2,uVar4);
    piVar9 = *(int **)(param_1 + 4);
    *(undefined1 *)(iVar7 + uVar4) = 0;
    if (piVar9 != (int *)0x0) goto LAB_0c3a455a;
LAB_0c3a4656:
    bVar1 = (byte)uStack_34;
LAB_0c3a465e:
    iVar7 = iStack_2c;
    if ((bVar1 & 1) == 0) goto LAB_0c3a4664;
  }
  FUN_0c9c1eac(iVar7,uStack_34 & 0xfffffffe);
LAB_0c3a4664:
  FUN_0c3a3c88(3,0x2cc0b834,0x2cc0b828,0x5d,param_2);
  return 0;
}


