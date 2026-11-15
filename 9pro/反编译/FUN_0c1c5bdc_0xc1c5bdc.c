//  @ 0xc1c5bdc  (thumb)

int FUN_0c1c5bdc(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  
  uVar8 = uRam200bf4a8;
  iVar6 = iRam200bf490;
  if (uRam200bf4a8 == 0) {
    func_0x0c1d97ec(2,0x2c67dd7c,0x65,0x2c67e066,0x2c67dda3);
    iVar6 = 0;
  }
  else {
    uVar7 = 0;
    iVar5 = iRam200bf490;
    do {
      iVar3 = *(int *)(iVar5 + 0x28);
      uVar7 = uVar7 + 1;
      iVar4 = iVar3;
      if (-0x7fffffff < iVar3) {
        iVar4 = iVar3 + -1;
      }
      if (-0x7fffffff < iVar3) {
        *(int *)(iVar5 + 0x28) = iVar4;
      }
      iVar5 = iVar5 + 0x2c;
    } while (uVar8 != uVar7);
    for (uVar8 = 0; uVar8 < uRam200bf4a8; uVar8 = uVar8 + 1) {
      iVar5 = (uint)uVar8 * 0x2c + iVar6;
      if (((param_2 == *(int *)(iVar5 + 8)) && (*(int *)(iVar5 + 0xc) == param_3)) &&
         (iVar4 = handle_devices_list_data(param_1,*(undefined4 *)(iVar5 + 4)), iVar4 != 0)) {
        iVar6 = *(int *)(iVar5 + 0x28) + *(int *)(iVar5 + 0x1c);
        if (999 < iVar6) {
          iVar6 = 1000;
        }
        *(int *)(iVar5 + 0x28) = iVar6;
        return iVar5;
      }
    }
    uVar8 = 1;
    iVar5 = iVar6;
    while (iVar4 = iVar5 + 0x2c, uVar8 < uRam200bf4a8) {
      piVar1 = (int *)(iVar5 + 0x54);
      uVar8 = uVar8 + 1;
      iVar5 = iVar4;
      if (*piVar1 < *(int *)(iVar6 + 0x28)) {
        iVar6 = iVar4;
      }
    }
    if (*(int *)(iVar6 + 4) != 0) {
      render_list(iVar6);
    }
    uVar2 = func_0x0c0e10b8();
    iVar5 = FUN_0c1c3edc(iVar6,param_1,param_2,param_3);
    if (iVar5 == 0) {
      func_0x0c1d97ec(2,0x2c67dd7c,0x9e,0x2c67e066,0x2c67ddb7);
      func_0x0c066740(iVar6,0x2c);
      *(undefined4 *)(iVar6 + 0x28) = 0x80000000;
      iVar6 = 0;
    }
    else {
      *(undefined4 *)(iVar6 + 0x28) = 0;
      if (*(int *)(iVar6 + 0x1c) == 0) {
        iVar5 = func_0x0c1d967e(uVar2);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar6 + 0x1c) = 1;
        }
        else {
          *(int *)(iVar6 + 0x1c) = iVar5;
        }
      }
    }
  }
  return iVar6;
}


