// FUN_0c4ea680 @ 0xc4ea680  (thumb)

void FUN_0c4ea680(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_2 + 0x54);
  if (iVar7 == 0) {
    FUN_0c130d20(6,0x2cbbc224,0x2cb7aa24,0x2cd2b018);
    iVar7 = FUN_0c4e1604(*(int *)(param_2 + 4) + 0xc);
    *(int *)(param_2 + 0x54) = iVar7;
    if (iVar7 == 0) {
      if (*(char *)(param_2 + 0x5c) != '\0') {
        return;
      }
    }
    else {
      if (*(float *)(iVar7 + 0x10) != 0.0) {
        pfVar6 = (float *)screen_init(*(int *)(iVar7 + 0x18) << 3);
        iVar8 = *(int *)(param_2 + 0x18);
        if (*(int *)(param_2 + 0x1c) <= *(int *)(param_2 + 0x18)) {
          iVar8 = *(int *)(param_2 + 0x1c);
        }
        iVar7 = *(int *)(param_2 + 0x54);
        *(float **)(param_2 + 0x58) = pfVar6;
        *(float *)(param_2 + 0x4c) = (float)(longlong)iVar8 / *(float *)(iVar7 + 0x10);
        goto LAB_0c4ea69a;
      }
      FUN_0c130d20(3,0x2cbbc250,0x2cbb0238,0x2cd2b018,(int)*(float *)(iVar7 + 0x10));
      if (*(char *)(param_2 + 0x5c) != '\0') goto LAB_0c4ea8aa;
    }
    iVar7 = func_0x0c4c9578(param_1);
    func_0x0c4c8960(param_1,1);
    if (iVar7 != 0) {
      FUN_0c130d20(6,0x2cbbc280,0x2cbb0238,0x2cd2b018);
      iVar8 = func_0x0c4c86e0(iVar7,2);
      if (iVar8 != 0) {
        FUN_0c130d20(6,0x2cbbc2a0,0x2cbb0238,0x2cd2b018);
        func_0x0c4c7c48(iVar8,0x61);
      }
      iVar7 = func_0x0c4c86e0(iVar7,3);
      if (iVar7 != 0) {
        FUN_0c130d20(6,0x2cbbc2c0,0x2cbb0238,0x2cd2b018);
        func_0x0c4c7c48(iVar7,0xab);
      }
    }
LAB_0c4ea8aa:
    if (*(int *)(param_2 + 0x54) == 0) {
      return;
    }
    FUN_0c4e18a0();
    *(undefined4 *)(param_2 + 0x54) = 0;
    return;
  }
  pfVar6 = *(float **)(param_2 + 0x58);
LAB_0c4ea69a:
  *(undefined4 *)(param_2 + 0x30) = param_1;
  if (*(char *)(param_2 + 0x5c) == '\0') {
    iVar8 = FUN_0c989010(param_1);
    iVar4 = FUN_0c9890f8(iVar8,0xe0);
    if (iVar4 != 0) {
      uVar2 = FUN_0c989230(iVar8);
      uVar2 = func_0x0c4c81e0(uVar2,0);
      chartDataSetsParse();
      func_0x0c4c8628(uVar2,0xe0);
      uVar3 = FUN_0c9891bc(iVar8);
      iVar4 = func_0x0c4c86c0(uVar2);
      if (iVar4 != 0) {
        uVar5 = FUN_0c3fa714(uVar3);
        func_0x0c4c8b70(uVar5,iVar4);
        func_0x0c4c9248(uVar3,uVar5);
      }
      bVar1 = true;
      goto LAB_0c4ea6b0;
    }
    func_0x0c4c8de8(iVar8);
  }
  bVar1 = false;
  iVar8 = 0;
  uVar2 = param_1;
LAB_0c4ea6b0:
  uVar2 = func_0x0c4c7e80(uVar2);
  FUN_0c4ea44c(param_2);
  if (*(char *)(param_2 + 0x5c) == '\0') {
    func_0x0c4c8f10(uVar2,*(undefined4 *)(param_2 + 0x14));
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(undefined1 *)(param_2 + 0x2a)),
                         *(undefined2 *)(param_2 + 0x28));
    func_0x0c4c8ed0(uVar2,uStack_2c,0);
  }
  else {
    func_0x0c4c8f10(uVar2,4,0);
    func_0x0c4c8ed0(uVar2,0x3d174,0);
  }
  func_0x0c4c7cb0(uVar2,*(undefined1 *)(param_2 + 0x2c),0);
  func_0x0c4c8628(uVar2,0x20000064);
  func_0x0c4c9188(uVar2,9,0);
  func_0x0c4c8238(uVar2,pfVar6,*(undefined4 *)(iVar7 + 0x18));
  func_0x0c4c83f0(uVar2,&UNK_0c5aa3ad,0x24,param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  if (*(char *)(param_2 + 0x48) != '\0') {
    FUN_0c4ea3c8(param_1,param_2);
  }
  uVar3 = func_0x0c4c8d58(uVar2,0);
  if (*(char *)(param_2 + 0x5c) == '\0') {
    func_0x0c4c7fa0(uVar3,0x2cbbc314);
    fVar9 = 36.0;
    fVar10 = 16.0;
  }
  else {
    func_0x0c4c7fa0(uVar3,0x2cbbc2dc);
    fVar9 = 16.0;
    fVar10 = 8.0;
  }
  func_0x0c4c9188(uVar3,1,(int)(*pfVar6 - fVar10),(int)((pfVar6[1] - fVar9) + 6.0));
  *(undefined4 *)(param_2 + 0x40) = uVar3;
  uVar2 = func_0x0c4c8d58(uVar2,0);
  if (*(char *)(param_2 + 0x5c) == '\0') {
    func_0x0c4c7fa0(uVar2,0x2cbbc384);
    fVar10 = 36.0;
    fVar9 = 16.0;
  }
  else {
    func_0x0c4c7fa0(uVar2,0x2cbbc34c);
    fVar10 = 16.0;
    fVar9 = 8.0;
  }
  fVar10 = (pfVar6 + (*(int *)(iVar7 + 0x18) + 0x1fffffff) * 2)[1] - fVar10;
  if (*(char *)(param_2 + 0x5c) == '\0') {
    fVar10 = fVar10 - 6.0;
  }
  func_0x0c4c9188(uVar2,1,(int)(pfVar6[(*(int *)(iVar7 + 0x18) + 0x1fffffff) * 2] - fVar9),
                  (int)(fVar10 + 6.0));
  *(undefined4 *)(param_2 + 0x44) = uVar2;
  if (((*(char *)(param_2 + 0x5c) == '\0') && (bVar1)) && (iVar8 != 0)) {
    FUN_0c9891f0(iVar8);
  }
  return;
}


