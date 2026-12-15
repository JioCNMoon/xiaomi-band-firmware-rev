// FUN_0c373860 @ 0xc373860  (thumb)

int * FUN_0c373860(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  short sVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined1 auStack_68 [68];
  
  if (*param_3 != 6) goto LAB_0c3738fe;
  uVar1 = FUN_0ca43e80((short)param_3[1]);
  iVar2 = FUN_0ca43e80(*(undefined2 *)((int)param_3 + 6));
  uVar3 = FUN_0ca43e80((short)param_3[2]);
  if ((iVar2 == 1) && (uVar3 == 1)) {
    piVar4 = (int *)FUN_0ca57fd4(0x1c);
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)param_2;
      piVar4[2] = (int)param_4;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar4[1] = 0;
      return piVar4;
    }
    goto LAB_0c3738fe;
  }
  func_0x0c596e18(auStack_68,0,0x40);
  func_0x0c595e30(auStack_68,param_2 + 1,*param_2);
  piVar4 = (int *)FUN_0c373638(param_1,auStack_68,uVar1);
  if (piVar4 == (int *)0x0) {
    iVar8 = FUN_0c37428c();
    if ((iVar8 == 0) || (piVar4 = (int *)ps_record_2(1,0x24), piVar4 == (int *)0x0))
    goto LAB_0c3738fe;
    iVar5 = FUN_0ca4e878(auStack_68);
    piVar4[2] = iVar5;
    if (iVar5 == 0) {
LAB_0c373b62:
      FUN_0ca57f88(piVar4);
      goto LAB_0c3738fe;
    }
    if (param_1 != 0) {
      iVar6 = FUN_0ca4e878(param_1);
      piVar4[3] = iVar6;
      if (iVar6 == 0) {
        FUN_0ca57f88(iVar5);
        goto LAB_0c373b62;
      }
    }
    *(short *)(piVar4 + 5) = (short)iVar2;
    *(short *)(piVar4 + 4) = (short)uVar1;
    piVar4[6] = 0;
    piVar4[7] = 0;
    *(undefined2 *)((int)piVar4 + 0x12) = 0;
    iVar2 = FUN_0c370e70(auStack_68);
    uVar14 = (uint)(iVar2 * 0x61c88647) >> 0x18;
    piVar4[1] = 0;
    iVar2 = iVar8 + uVar14 * 8;
    iVar5 = *(int *)(iVar2 + 0x800);
    *piVar4 = iVar5;
    if (iVar5 == 0) {
      iVar2 = uVar14 + 0x100;
      *(int **)(iVar8 + iVar2 * 8) = piVar4;
      *(int **)(iVar8 + iVar2 * 8 + 4) = piVar4;
    }
    else {
      *(int **)(iVar5 + 4) = piVar4;
      *(int **)(iVar2 + 0x800) = piVar4;
    }
    iVar2 = ps_record_2(1,0x4e);
    if (param_1 != 0) {
      FUN_0ca46938(iVar2,0xc,0x2cbe8de4,param_1);
    }
    FUN_0ca46938(iVar2 + 0xc,0x40,0x2cbe8de4,auStack_68);
    *(short *)(iVar2 + 0x4c) = (short)uVar1;
    iVar2 = FUN_0c370b78(20000,0,0,0,0xc3737f9,iVar2);
    piVar4[8] = iVar2;
  }
  piVar10 = (int *)piVar4[6];
  piVar13 = piVar10;
  if (piVar10 == (int *)0x0) {
    if (*(ushort *)((int)piVar4 + 0x12) < *(ushort *)(piVar4 + 5)) goto LAB_0c373abc;
LAB_0c373956:
    FUN_0ca57f88(param_4);
    if ((short)piVar4[5] != *(short *)((int)piVar4 + 0x12)) {
LAB_0c373b08:
      FUN_0ca4ef40(6,0,0x2cc07898,0x2cda2508,0x149);
      return (int *)0x0;
    }
  }
  else {
    do {
      if (*(ushort *)(piVar13 + 1) == uVar3) {
        FUN_0ca4ef40(6,0,0x2cc07850,0x2cda24b4,0x29,uVar3);
        FUN_0ca4ef40(4,0,0x2cc07870,0x2cda2508,0x142);
        goto LAB_0c3738fe;
      }
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x0);
    if (*(ushort *)(piVar4 + 5) <= *(ushort *)((int)piVar4 + 0x12)) goto LAB_0c373956;
    do {
      if (*(ushort *)(piVar10 + 1) == uVar3) {
        FUN_0ca4ef40(6,0,0x2cc07850,0x2cda24b4,0x29,uVar3);
        goto LAB_0c373956;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
LAB_0c373abc:
    puVar7 = (undefined4 *)ps_record_2(1,0xc);
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c373956;
    *(short *)(puVar7 + 1) = (short)uVar3;
    puVar7[2] = param_4;
    if ((undefined4 *)piVar4[6] == (undefined4 *)0x0) {
      *puVar7 = 0;
      piVar4[6] = (int)puVar7;
      piVar4[7] = (int)puVar7;
    }
    else {
      puVar9 = (undefined4 *)0x0;
      puVar15 = (undefined4 *)piVar4[6];
      do {
        if (uVar3 < *(ushort *)(puVar15 + 1)) {
          if (puVar9 == (undefined4 *)0x0) {
            *puVar7 = 0;
            *(undefined4 **)piVar4[7] = puVar7;
            piVar4[7] = (int)puVar7;
            goto LAB_0c373af8;
          }
          break;
        }
        puVar11 = (undefined4 *)*puVar15;
        puVar9 = puVar15;
        puVar15 = puVar11;
      } while (puVar11 != (undefined4 *)0x0);
      if ((undefined4 *)piVar4[7] == puVar9) {
        *puVar7 = 0;
        *(undefined4 **)piVar4[7] = puVar7;
        piVar4[7] = (int)puVar7;
      }
      else {
        *puVar7 = *puVar9;
        *puVar9 = puVar7;
      }
    }
LAB_0c373af8:
    sVar12 = *(short *)((int)piVar4 + 0x12) + 1;
    *(short *)((int)piVar4 + 0x12) = sVar12;
    if ((short)piVar4[5] != sVar12) goto LAB_0c373b08;
  }
  iVar2 = 0;
  FUN_0c370bec(piVar4[8]);
  piVar13 = (int *)piVar4[6];
  piVar4[8] = 0;
  if (piVar13 == (int *)0x0) {
    iVar8 = 4;
    iVar2 = 0;
  }
  else {
    do {
      piVar10 = piVar13 + 2;
      piVar13 = (int *)*piVar13;
      iVar2 = iVar2 + *(int *)*piVar10;
    } while (piVar13 != (int *)0x0);
    iVar8 = iVar2 + 4;
  }
  param_4 = (int *)ps_record_2(1,iVar8);
  if (param_4 == (int *)0x0) {
    FUN_0c3736d8(piVar4);
    return (int *)0x0;
  }
  *param_4 = iVar2;
  piVar13 = (int *)piVar4[6];
  if (piVar13 != (int *)0x0) {
    iVar2 = 0;
    do {
      func_0x0c595e30((int)param_4 + iVar2 + 4,(undefined4 *)piVar13[2] + 1,
                      *(undefined4 *)piVar13[2]);
      piVar10 = piVar13 + 2;
      piVar13 = (int *)*piVar13;
      iVar2 = iVar2 + *(int *)*piVar10;
    } while (piVar13 != (int *)0x0);
  }
  FUN_0c3736d8(piVar4);
  piVar4 = (int *)FUN_0ca57fd4(0x1c);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = 0;
    piVar4[2] = (int)param_4;
    *piVar4 = (int)param_2;
    *(undefined1 *)(piVar4 + 3) = 1;
    return piVar4;
  }
LAB_0c3738fe:
  FUN_0ca57f88(param_4);
  return (int *)0x0;
}


