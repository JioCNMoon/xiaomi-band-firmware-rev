// FUN_0c3b5ca8 @ 0xc3b5ca8  (thumb)

undefined8
FUN_0c3b5ca8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  if ((iRam201034a8 == 0) || (iVar5 = FUN_0c21a478(param_3,param_4,iRam201034a8), iVar5 == 0)) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0fd98,0x154,0x2cc0fe1c,0x2cc0fda8,0x2cd054b0,0x2cc0d160);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3b5ed0);
    (*pcVar1)();
  }
  iVar14 = *(int *)(iVar5 + 0x1c);
  uVar6 = FUN_0c230ba0(param_1,0,*param_6,param_6[1],0);
  uVar7 = func_0x0c5975d8();
  if (uVar7 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar7 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar7 != 0) goto LAB_0c3b5e28;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar11 = *(int **)(iVar14 + 0x30);
    if (piVar11 == (int *)0x0) goto LAB_0c3b5e44;
LAB_0c3b5d0c:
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
        iVar8 = FUN_0ca4ed90(iVar8,iVar18,uVar10);
        if (iVar8 != 0) break;
        if (uVar15 < uVar7) goto LAB_0c3b5dde;
LAB_0c3b5d58:
        piVar11 = (int *)*piVar12;
        piVar19 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c3b5d60;
      }
      if (-1 < iVar8) goto LAB_0c3b5d58;
LAB_0c3b5dde:
      piVar11 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c3b5d60:
    if ((int *)(iVar14 + 0x30) == piVar19) goto LAB_0c3b5e4c;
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
      iVar14 = FUN_0ca4ed90((int)&uStack_34 + 1,iVar14,uVar17);
      uVar16 = uVar7;
      if (iVar14 != 0) goto LAB_0c3b5df8;
LAB_0c3b5d9a:
      if (uVar16 < uVar15) goto LAB_0c3b5dfa;
LAB_0c3b5d9e:
      if (uVar3 != 0) {
        FUN_0c9c1eac(iVar9,uStack_34 & 0xfffffffe);
      }
      pcVar13 = (char *)piVar19[7];
      if (pcVar13 != (char *)0x0) {
        FUN_0c215034(param_1,uVar6);
        if (*pcVar13 != '\x04') {
          FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0feac,0x1e5,0x2cc0ff78,0x2cc0feb8,0x2cd054b0,0x2cc0e5e8);
        }
        if (param_7 == 0) {
          FUN_0c3b199c(iVar5,*(undefined4 *)(pcVar13 + 8),param_1,param_6 + 2);
          return 0x300000000;
        }
        FUN_0c3b5940(iVar5,*(undefined4 *)(pcVar13 + 8),param_1,param_6 + 2);
        return 0x300000000;
      }
      goto LAB_0c3b5e52;
    }
    uVar7 = uVar15;
    if (uVar16 <= uVar15) {
      uVar7 = uVar16;
    }
    iVar14 = FUN_0ca4ed90(iVar9,iVar14,uVar7);
    if (iVar14 == 0) goto LAB_0c3b5d9a;
LAB_0c3b5df8:
    if (-1 < iVar14) goto LAB_0c3b5d9e;
LAB_0c3b5dfa:
    if (uVar4 == 0) goto LAB_0c3b5e52;
  }
  else {
    uVar17 = uVar7 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c9c1e5c(uVar17);
    uStack_34 = uVar17 | 1;
    uStack_30 = uVar7;
    iStack_2c = iVar9;
LAB_0c3b5e28:
    iVar9 = func_0x0c595c58(iVar9,uVar6,uVar7);
    *(undefined1 *)(iVar9 + uVar7) = 0;
    piVar11 = *(int **)(iVar14 + 0x30);
    if (piVar11 != (int *)0x0) goto LAB_0c3b5d0c;
LAB_0c3b5e44:
    bVar2 = (byte)uStack_34;
LAB_0c3b5e4c:
    if ((bVar2 & 1) == 0) goto LAB_0c3b5e52;
    iStack_48 = iStack_2c;
  }
  FUN_0c9c1eac(iStack_48,uStack_34 & 0xfffffffe);
LAB_0c3b5e52:
  FUN_0c3ae2a8(3,0x2cc0fe80,0x2cc0fe6c,0x149,uVar6);
  FUN_0c215034(param_1,uVar6);
  return 0x300000000;
}


