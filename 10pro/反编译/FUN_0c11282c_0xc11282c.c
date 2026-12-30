// FUN_0c11282c @ 0xc11282c  (thumb)

/* WARNING: Instruction at (ram,0x0c1d2944) overlaps instruction at (ram,0x0c1d2942)
    */

int FUN_0c11282c(int *param_1,undefined1 *param_2,uint param_3,int *param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined *puVar6;
  undefined *extraout_r1;
  uint uVar7;
  int iVar8;
  undefined *unaff_r4;
  int *piVar9;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined1 *unaff_r10;
  uint unaff_r11;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(unaff_r8,unaff_r9);
  piVar9 = (int *)param_1[5];
  iVar3 = *piVar9;
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 0x62)) {
    return -0x16;
  }
  if ((*(ushort *)(iVar3 + 0xe) & 0xf) == 3) {
    iVar3 = (**(code **)(*(int *)(iVar3 + 0x10) + 0x44))(iVar3,piVar9,param_2);
    if (iVar3 < 0) {
      if (iVar3 == -2) {
        return 0;
      }
      return iVar3;
    }
    goto LAB_0c112898;
  }
  if (piVar9[2] == 0) {
    return 0;
  }
  piVar4 = (int *)FUN_0c130ab8(param_2 + 1,piVar9[2] + 0x1c,0x61);
  *param_2 = 0;
  iVar3 = piVar9[2];
  if (*(int *)(iVar3 + 0x10) == 0) {
LAB_0c11286e:
    *param_2 = 4;
LAB_0c112872:
    FUN_0c0fa00c();
    iVar8 = piVar9[2];
    iVar3 = *(int *)(iVar8 + 4);
    piVar9[2] = iVar3;
    if (iVar3 != 0) {
      *(short *)(iVar3 + 0xc) = *(short *)(iVar3 + 0xc) + 1;
    }
    HQDqD();
    FUN_0c0fa7e4(iVar8);
LAB_0c112898:
    uVar7 = param_1[2];
    param_1[2] = uVar7 + 1;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar7);
    return 0x62;
  }
  uVar7 = *(ushort *)(iVar3 + 0xe) & 0xf;
  iVar8 = uVar7 - 1;
  bVar11 = SBORROW4(iVar8,9);
  bVar10 = iVar8 == 9;
  puVar6 = &UNK_0c1128d8;
  uVar12 = CONCAT44(&UNK_0c1128d8,piVar9);
  piVar5 = piVar4;
  puVar1 = (undefined *)(uVar7 - 10);
  switch(iVar8) {
  case 0:
    goto FUN_0c1d2914;
  case 1:
    goto code_r0x0c1d2916;
  case 2:
    if (0x31 < *(uint *)(uVar7 + 0x2b)) {
      param_2 = (undefined1 *)0xfffffff9;
      goto code_r0x0c1d292e;
    }
    FUN_0c124180(0x2cb3a3ec,0xca6,0);
    goto code_r0x0c1d296e;
  case 3:
code_r0x0c1d292e:
    bVar10 = unaff_r10 == param_2;
    piVar9 = *(int **)(*(int *)(uVar7 + 0x37) + 0xc4);
    break;
  case 4:
    piVar4[3] = (int)param_1;
    break;
  case 5:
    unaff_r4 = &UNK_0c1128d8;
    piVar5 = param_1;
    param_4 = piVar4;
  case 8:
    uVar12 = FUN_0c1bdc28(piVar5);
    param_2 = (undefined1 *)((ulonglong)uVar12 >> 0x20);
    piVar9 = (int *)uVar12;
    if ((undefined *)0xfffffff4 < unaff_r4) {
      puVar6 = (undefined *)(*param_4 + -1);
      bVar10 = puVar6 == (undefined *)0x0;
      bVar11 = false;
      *param_4 = (int)puVar6;
      puVar1 = puVar6;
FUN_0c1d290c:
      uVar12 = CONCAT44(puVar6,piVar9);
      if (bVar10 || (int)puVar1 < 0 != bVar11) {
        FUN_0c1b81e0(param_1[4]);
        puVar6 = extraout_r1;
FUN_0c1d2914:
        uVar12 = CONCAT44(puVar6,piVar9);
      }
    }
    if (param_2 == (undefined1 *)0x6) {
      if (0xfffffff4 < unaff_r11) {
code_r0x0c1d296e:
        iVar3 = *unaff_r9;
        *unaff_r9 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1b81e0(param_1[4]);
        }
      }
      return 0;
    }
    if (unaff_r10 == (undefined1 *)0xfffffff9) {
code_r0x0c1d2916:
      uVar13 = CONCAT44(unaff_r8,unaff_r9);
      if ((unaff_r9[1] & 0x7fffffffU) == 0) goto code_r0x0c1d289a;
    }
    iVar3 = (int)uVar12;
    uVar2 = uVar12;
    if (param_2 == (undefined1 *)0xfffffff9) goto code_r0x0c1d2940;
    goto code_r0x0c1d2886;
  case 6:
    goto FUN_0c1d293c;
  case 7:
    uVar2 = CONCAT44(&UNK_0c1128d8,piVar9);
    goto code_r0x0c1d2940;
  case 9:
    goto FUN_0c1d290c;
  default:
    if ((*(int *)(iVar3 + 8) != 0) || (*(int *)(iVar3 + 0x10) == 0)) goto LAB_0c11286e;
    goto LAB_0c112872;
  }
  iVar8 = *piVar9 + 1;
FUN_0c1d293c:
  uVar12 = CONCAT44(&UNK_0c1128d8,piVar9);
  *piVar9 = iVar8;
  uVar2 = CONCAT44(&UNK_0c1128d8,piVar9);
  if ((!bVar10) || (uVar2 = CONCAT44(&UNK_0c1128d8,piVar9), (unaff_r9[1] & 0x7fffffffU) != 0)) {
code_r0x0c1d2940:
    iVar3 = (int)uVar2;
    uVar13 = CONCAT44(unaff_r8,unaff_r9);
    uVar12 = uVar2;
    if ((*(uint *)(iVar3 + 4) & 0x7fffffff) != 0) {
code_r0x0c1d2886:
      uVar13 = FUN_0c1d2620(param_1,0x2cb31d9c);
      uVar12 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar3);
    }
  }
code_r0x0c1d289a:
  iVar3 = FUN_0c1beb58(param_1,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                       (int)((ulonglong)uVar13 >> 0x20),(int)uVar12,param_2);
  return iVar3;
}


