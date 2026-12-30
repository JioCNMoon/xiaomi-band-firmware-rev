// FUN_0c8027f0 @ 0xc8027f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c8027f0(undefined4 param_1,undefined4 param_2,int **param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_7c;
  int *piStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined2 uStack_60;
  int *apiStack_58 [4];
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  
  uVar10 = FUN_0c7d62a8(param_5,param_6);
  if ((int)uVar10 != 0) {
    FUN_0c85475c(3,0x2cc9a420,0x2cc9a6f0,1000,0x2cc9a6f0);
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_0c81f69c(param_1,(int)((ulonglong)uVar10 >> 0x20),param_5,param_6);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x34))();
  iVar8 = *piVar2;
  piVar4 = piVar2;
  if (*(code **)(iVar8 + 0x48) == (code *)&UNK_0c8a138d) {
    iStack_7c = piVar2[0x4f];
  }
  else {
    iStack_7c = (**(code **)(iVar8 + 0x48))();
    iVar8 = *piVar2;
  }
  while (iVar8 = (**(code **)(iVar8 + 8))(piVar4), iVar8 != 1) {
    piVar5 = (int *)FUN_0c7f833c(piVar4);
    if ((piVar4 == piVar5) || (piVar4 = (int *)FUN_0c7f833c(piVar4), piVar4 == (int *)0x0))
    goto LAB_0c802a76;
    iVar8 = *piVar4;
  }
  uVar10 = FUN_0c7e3d34();
  iVar8 = (int)uVar10;
  if (iVar8 == 0) {
LAB_0c802a76:
    FUN_0c85475c(3,0x2cc9a248,0x2cc9a230,0x9d,piVar2);
    piVar4 = _FUN_0c802aec;
    piVar2 = (int *)0x2cb343d8;
    piVar5 = (int *)0x2cc9a758;
    iVar8 = 0x3ef;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9a6f0,0x3ef,_FUN_0c802aec,0x2cc9a758,0x2cb343d8,0x2cc9a748);
    FUN_0c124180(0x2cc9a80c,0x3ef,0);
LAB_0c802ab0:
    FUN_0c688864(*(undefined4 *)(iVar8 + -4),*(uint *)(iVar8 + -0xc) & 0xfffffffe);
  }
  else {
    iVar9 = *(int *)(iVar8 + 0x98);
    uVar3 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar10 >> 0x20),param_3,param_4);
    if ((iVar9 == 0) || (piVar4 = (int *)FUN_0c800324(iVar9,uVar3), piVar4 == (int *)0x0)) {
      FUN_0c85475c(3,0x2cc9a708,0x2cc9a6f0,0x3f4,uVar3);
      detail_refresh(param_1,uVar3);
      return (int *)0x0;
    }
    detail_refresh(param_1,uVar3);
    (**(code **)(*piVar4 + 8))(&piStack_70,piVar4);
    piVar5 = (int *)FUN_0c689664(400);
    piVar6 = piStack_70;
    if (piVar5 != (int *)0x0) {
      piStack_70 = (int *)0x0;
      apiStack_58[0] = piVar6;
      find_wear_reminder_stop(piVar5,0,apiStack_58);
      piVar6 = apiStack_58[0];
      apiStack_58[0] = (int *)0x0;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    param_3 = apiStack_58;
    uVar11 = (**(code **)(*(int *)piVar5[0x61] + 8))();
    uVar10 = *(undefined8 *)(*(int *)(iVar8 + 0x20) + 0x10);
    iVar8 = FUN_0c689664(0x60);
    if (iVar8 != 0) {
      FUN_0c842c84(iVar8,param_1,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar10,piVar5,uVar3);
    }
    piVar6 = (int *)piVar5[0x62];
    piVar5[0x62] = iVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    piVar5[0x4f] = iStack_7c;
    FUN_0c7e2e64(piVar2,piVar5);
    piVar2 = (int *)piVar5[0x62];
    FUN_0c820564(piVar2,piVar1);
    FUN_0c82041c(piVar1,piVar2);
    FUN_0c7d57f0(param_3,param_1,param_7,param_8);
    while (uVar7 = FUN_0c7d5854(param_3), uVar7 != 0) {
      if (iStack_3c == 0) {
        iStack_3c = app_mijia_start_timer
                              (apiStack_58[0],*(undefined4 *)(iStack_48 + iStack_40 * 8 + 4));
      }
      FUN_0c80271c(param_1,piVar2,iStack_3c);
    }
    FUN_0c802640(param_1,piVar2,param_7,param_8,piVar4);
    uStack_60 = 0;
    uStack_6c = uVar7;
    uStack_68 = uVar7;
    uStack_64 = uVar7;
    (**(code **)(*piVar2 + 0x30))(piVar2,&uStack_6c);
    FUN_0c80000c(*(undefined4 *)(iVar9 + 0xc),piVar4);
    (**(code **)(*piVar5 + 0x44))(piVar5);
    piVar4 = *(int **)(iVar9 + 0xc);
    iVar8 = piVar4[1];
    if (*piVar4 == iVar8) goto LAB_0c8029f4;
    piVar1 = (int *)(iVar8 + -0xc);
    if ((int)((uint)*(byte *)(iVar8 + -0xc) << 0x1f) < 0) goto LAB_0c802ab0;
  }
  piVar4[1] = (int)piVar1;
  FUN_0c85475c(1,0x2cc9a85c,0x2cc9a84c,0x31,piVar4);
LAB_0c8029f4:
  (**(code **)(*piVar2 + 0x28))(piVar2);
  if ((int)(uStack_6c << 0x1f) < 0) {
    FUN_0c688864(uStack_64,uStack_6c & 0xfffffffe);
  }
  FUN_0c7d58c8(param_3);
  piVar1 = piStack_70;
  piStack_70 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return piVar5;
}


