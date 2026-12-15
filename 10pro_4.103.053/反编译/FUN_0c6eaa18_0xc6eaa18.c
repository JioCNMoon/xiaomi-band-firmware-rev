// FUN_0c6eaa18 @ 0xc6eaa18  (thumb)

/* WARNING: Possible PIC construction at 0x0c6eae42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6eae62: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6eae46) */
/* WARNING: Removing unreachable block (ram,0x0c6eae66) */

void FUN_0c6eaa18(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  char cVar7;
  undefined4 extraout_r1;
  int iVar8;
  undefined4 extraout_r1_00;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7510c,0x2cc0608c);
  iVar2 = FUN_0c6ea684(param_1,param_2);
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc75130,0x2cc0608c);
  pbVar9 = (byte *)*param_2;
  iVar2 = 0x1505;
  bVar1 = *pbVar9;
  while (bVar1 != 0) {
    pbVar9 = pbVar9 + 1;
    iVar2 = iVar2 * 0x21 + (uint)bVar1;
    bVar1 = *pbVar9;
  }
  uVar10 = FUN_0c8a24e8(param_2[6],iVar2,1);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a2524(param_1,param_2[1]);
  FUN_0c8a2574(param_1,param_2[4]);
  FUN_0c8a2534(param_1,param_2[2]);
  FUN_0c8a2544(param_1,param_2[1]);
  FUN_0c8a2504(param_1,extraout_r1,(int)uVar10,uVar5);
  iRam20109990 = iRam20109990 + 1;
  FUN_0c8a2514(param_1);
  FUN_0c8a260c(param_1,param_2[0xb]);
  FUN_0c8a25b4(param_1,0xc6e9f09);
  FUN_0c8a25c4(param_1,1);
  cVar7 = *(char *)((int)param_2 + 0x32);
  if (cVar7 == '\0') {
    cVar7 = (char)param_2[0x15];
  }
  FUN_0c8a25d4(param_1,cVar7);
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  FUN_0ca4ee20(&uStack_60,param_2[5]);
  iVar2 = FUN_0ca4803c(&uStack_60);
  func_0x0c595e00(&uStack_60,0,9);
  iVar3 = FUN_0ca4edf8(param_2[5],0x54);
  FUN_0ca4ee20(&uStack_60,iVar3 + 1,6);
  iVar3 = FUN_0ca4803c(&uStack_60);
  iVar8 = iVar2 % 10000;
  iStack_40 = iVar2 / 10000 + -0x76c;
  iStack_44 = (iVar8 / 100 + (iVar8 >> 0x1f)) - (uint)(-1 < iVar8);
  iStack_4c = iVar3 / 10000;
  iStack_54 = iVar3 % 100;
  iStack_48 = iVar2 % 100;
  iStack_50 = (iVar3 % 10000) / 100;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar11 = FUN_0ca532a0(&iStack_54,iVar2 >> 0x1f,(iVar3 % 10000) * 0x51eb851f);
  FUN_0ca4ef40(6,0,0x2cc75164,0x2cc0608c);
  FUN_0c8a25a4(param_1,extraout_r1_00,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  FUN_0ca4ef40(6,0,0x2cc7517c,0x2cc0608c);
  iVar2 = FUN_0c8a2ff8((int)uVar10,uVar5,0);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x68) != 0)) && (*(char *)((int)param_2 + 0x32) == '\0'))
     && ((char)param_2[0x15] == '\0')) {
    FUN_0ca4ef40(6,0,0x2cc751c8,0x2cc0608c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar2 + 0x68);
    return;
  }
  piVar4 = (int *)func_0x0c596660(0x18);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    return;
  }
  func_0x0c595e00(piVar4,0,0x18);
  FUN_0ca4ef40(6,0,0x2cc751e8,0x2cc0608c);
  iVar2 = func_0x0c596660(0x10);
  *piVar4 = iVar2;
  piVar6 = piVar4;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc75208,0x2cc0608c);
    goto SUB_0c596b38;
  }
  func_0x0c595e00(iVar2,0,0x10);
  if (param_2[8] == 0) {
    *(undefined4 *)(*piVar4 + 8) = 0;
LAB_0c6eacc2:
    if (*param_2 == 0) {
      *(undefined4 *)(*piVar4 + 4) = 0;
    }
    else {
      iVar2 = func_0x0c5975d8();
      iVar3 = *piVar4;
      uVar5 = func_0x0c596910(iVar2 + 1);
      *(undefined4 *)(iVar3 + 4) = uVar5;
      iVar2 = *(int *)(*piVar4 + 4);
      if (iVar2 == 0) goto LAB_0c6eae2a;
      iVar8 = *param_2;
      iVar3 = func_0x0c5975d8(iVar8);
      func_0x0c596958(iVar2,iVar8,iVar3 + 1);
    }
    if (param_2[0xb] == 0) {
      *(undefined4 *)(*piVar4 + 0xc) = 0;
    }
    else {
      iVar2 = func_0x0c5975d8();
      iVar3 = *piVar4;
      uVar5 = func_0x0c596910(iVar2 + 1);
      *(undefined4 *)(iVar3 + 0xc) = uVar5;
      iVar2 = *(int *)(*piVar4 + 0xc);
      if (iVar2 == 0) goto LAB_0c6eae2a;
      iVar8 = param_2[0xb];
      iVar3 = func_0x0c5975d8(iVar8);
      func_0x0c596958(iVar2,iVar8,iVar3 + 1);
    }
    *(int *)*piVar4 = param_2[6];
    *(undefined1 *)(piVar4 + 5) = 1;
    if ((char)param_2[0x15] == '\0') {
      if (*(char *)((int)param_2 + 0x32) == '\0') goto LAB_0c6ead66;
      *(undefined1 *)((int)piVar4 + 0x15) = 1;
      iVar2 = FUN_0c6e8650(piVar4,param_2 + 0xd);
    }
    else {
      *(undefined1 *)((int)piVar4 + 0x15) = 2;
      iVar2 = FUN_0c6e8ff0(piVar4,param_2 + 0x16);
    }
    if (iVar2 != 0) {
LAB_0c6ead66:
      FUN_0c8a25fc(param_1,piVar4);
      FUN_0ca4ef40(6,0,0x2cc75220,0x2cc0608c);
      return;
    }
  }
  else {
    iVar2 = func_0x0c5975d8();
    iVar3 = *piVar4;
    uVar5 = func_0x0c596910(iVar2 + 1);
    *(undefined4 *)(iVar3 + 8) = uVar5;
    iVar2 = *(int *)(*piVar4 + 8);
    if (iVar2 != 0) {
      iVar8 = param_2[8];
      iVar3 = func_0x0c5975d8(iVar8);
      func_0x0c596958(iVar2,iVar8,iVar3 + 1);
      goto LAB_0c6eacc2;
    }
  }
LAB_0c6eae2a:
  FUN_0ca4ef40(3,0,0x2cc7526c,0x2cc0608c);
  iVar2 = *piVar4;
  if ((iVar2 != 0) && (piVar6 = *(int **)(iVar2 + 8), *(int **)(iVar2 + 8) == (int *)0x0)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *piVar4;
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c596b38();
      iVar2 = *piVar4;
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    piVar6 = *(int **)(*piVar4 + 0xc);
    if (piVar6 == (int *)0x0) {
      *(undefined4 *)(*piVar4 + 0xc) = 0;
      if (*piVar4 != 0) {
        func_0x0c596b38();
      }
      *piVar4 = 0;
      piVar6 = piVar4;
    }
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar6);
  return;
}


