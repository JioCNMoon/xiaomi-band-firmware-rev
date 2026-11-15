// auth_event_handle @ 0xc052104  (thumb)

int auth_event_handle(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  uint uStack_30;
  
  if (*param_1 == 0) {
    uVar6 = 0xa7;
LAB_0c052116:
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf08,uVar6);
    return -1;
  }
  if ((0 < param_1[1]) && (param_1[1] <= *(int *)((int)param_1 + 10))) {
    return 0;
  }
  iVar1 = FUN_0c04b8a4(0xe1c);
  if (iVar1 == 0) {
    uVar6 = 0xb5;
    goto LAB_0c052116;
  }
  uStack_30 = FUN_0c04b82c(*param_1,iVar1,0xe1c);
  if ((int)uStack_30 < 1) {
    uVar6 = 0xbd;
LAB_0c052164:
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf08,uVar6);
    iVar7 = -1;
  }
  else {
    if (param_2 == 1) {
      uVar8 = 0x54;
    }
    else {
      if (param_2 != 2) {
        uVar6 = 0xcc;
        goto LAB_0c052164;
      }
      uVar8 = 0xac;
    }
    iVar11 = (int)uStack_30 / (int)uVar8;
    if (uStack_30 != uVar8 * iVar11) {
      iVar11 = iVar11 + 1;
    }
    iVar7 = 0;
    uVar9 = uVar8;
    iStack_34 = iVar1;
    for (iVar10 = 0; iVar10 != iVar11; iVar10 = iVar10 + 1) {
      if (iVar11 + -1 == iVar10) {
        uVar9 = uStack_30;
      }
      func_0x0c4349f0((int)param_1 + 0x2e,iStack_34,uVar9);
      if ((int)uVar9 < 1) {
        uVar6 = 0x5b;
LAB_0c0521de:
        func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcead,uVar6);
        uVar6 = 0xe9;
        goto LAB_0c052164;
      }
      if ((*(char *)((int)param_1 + 0x2e) != -0x4b) || (*(char *)((int)param_1 + 0x2f) != 'b')) {
        uVar6 = 0x62;
        goto LAB_0c0521de;
      }
      iVar2 = (**(code **)((int)param_1 + 0x132))((int)param_1 + 0x2e,uVar9 & 0xffff);
      if (iVar2 == 0) {
        uVar6 = 0x72;
        goto LAB_0c0521de;
      }
      if (param_2 == 1) {
        if (7 < *(byte *)((int)param_1 + 0x37)) {
          func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcead,0x7c);
        }
        uVar3 = *(uint *)((int)param_1 + 0x13a);
        iVar2 = *(int *)((int)param_1 + 0x13e);
        uVar4 = param_1[0x1f] + 0x12d53d80;
        if (-iVar2 < (int)(uint)(uVar4 < uVar3)) {
          uVar5 = uVar3 - uVar4;
          iVar2 = iVar2 - (uint)(uVar3 < uVar4);
        }
        else {
          uVar5 = uVar4 - uVar3;
          iVar2 = -iVar2 - (uint)(uVar4 < uVar3);
        }
        if (iVar2 < (int)(uint)(uVar5 < 0x2a31)) {
          uVar6 = 0;
          goto LAB_0c052274;
        }
        uVar3 = 0;
      }
      else {
        if (param_2 != 2) {
          uVar6 = 0x9b;
          goto LAB_0c0521de;
        }
        uVar6 = 2;
LAB_0c052274:
        bind_new_phone_stage_1((short)param_1[2],uVar6,param_1 + 0xd,(uVar9 & 0xffff) - 8 & 0xffff);
        uVar3 = uVar9;
      }
      iVar7 = iVar7 + uVar3;
      *(uint *)((int)param_1 + 10) = *(int *)((int)param_1 + 10) + uVar9;
      uStack_30 = uStack_30 - uVar8;
      iStack_34 = iStack_34 + uVar8;
    }
    if (iVar7 == 0) {
      iVar7 = -2;
    }
  }
  FUN_0c04b8ae(iVar1);
  return iVar7;
}


