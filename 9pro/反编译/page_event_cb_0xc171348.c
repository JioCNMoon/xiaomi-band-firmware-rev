// page_event_cb @ 0xc171348  (thumb)

undefined8 page_event_cb(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  int extraout_r1_02;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_4c;
  uint uStack_44;
  undefined1 auStack_40 [28];
  
  uVar12 = func_0x0c1567c8();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  if (iVar3 == 6) {
    return 0x600000000;
  }
  uVar13 = func_0x0c15273c(param_1,&uStack_44,*in_stack_00000004,in_stack_00000004[1]);
  uVar9 = uStack_44;
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 != 0) goto LAB_0c1713ea;
  uVar6 = *(uint *)(iVar1 + 4) & 0x7fffffff;
  if ((int)uStack_44 <= (int)uVar6) {
    return uVar12;
  }
  iVar8 = 0;
  if ((in_stack_00000000 < 2) || (in_stack_00000004[3] == 3)) {
    uVar10 = 0x20;
    uVar13 = 0x300000000;
  }
  else {
    uVar13 = func_0x0c156764(param_1,iVar4,in_stack_00000004[2]);
    iVar4 = (int)((ulonglong)uVar13 >> 0x20);
    iVar2 = (int)uVar13;
    if (iVar4 == 6) goto LAB_0c1713ea;
    uVar7 = *(uint *)(iVar2 + 4) & 0x7fffffff;
    if (uVar7 == 0) {
      func_0x0c14c0d0(param_1,iVar4,iVar2,iVar4);
      return uVar12;
    }
    if (uVar7 == 1) {
      if (*(char *)(iVar2 + 7) < '\0') {
        uVar10 = *(ushort *)(iVar2 + 0x10);
      }
      else {
        uVar10 = (ushort)*(byte *)(iVar2 + 0x10);
      }
    }
    else {
      uVar10 = 0x20;
      iVar8 = iVar2;
    }
  }
  uStack_4c = (undefined4)((ulonglong)uVar13 >> 0x20);
  if (0x3fffffff < (int)uVar9) {
    func_0x0c14da0e(param_1,0x2c65e02f);
    iVar4 = extraout_r1;
    goto LAB_0c1713ea;
  }
  uVar12 = func_0x0c14e910(param_1,auStack_40,uVar9);
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    uVar9 = uVar9 - uVar6;
    uVar7 = uVar6;
    uStack_44 = uVar9;
    if (in_stack_00000008 == 0) {
LAB_0c17143a:
      if (iVar8 == 0) {
        uVar12 = func_0x0c14e86a(auStack_40,uVar10,uVar9);
        uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_0c171482;
      }
      else {
        while (uVar9 = uStack_44, 0 < (int)uStack_44) {
          uVar11 = *(uint *)(iVar8 + 4) & 0x7fffffff;
          if ((int)uStack_44 <= (int)uVar11) {
            uVar11 = uStack_44;
          }
          uVar12 = func_0x0c14e708(auStack_40,iVar8,0,uVar11);
          uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 != 0) goto LAB_0c171482;
          uStack_44 = uVar9 - uVar11;
        }
      }
      if (in_stack_00000008 != 0) {
LAB_0c171450:
        func_0x0c14c0d0(param_1,uVar7,(int)uVar13,uStack_4c);
        func_0x0c14c0d0(param_1,extraout_r1_00,iVar1,iVar3);
        uVar12 = func_0x0c14efb0(auStack_40);
        return uVar12;
      }
      uVar12 = func_0x0c14e708(auStack_40,iVar1,0,uVar6);
      uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c171450;
    }
    else {
      uVar12 = func_0x0c14e708(auStack_40,iVar1,0,uVar6);
      uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c17143a;
    }
LAB_0c171482:
    func_0x0c14b038(auStack_40);
    uVar5 = extraout_r1_01;
  }
  func_0x0c14c0d0(param_1,uVar5,(int)uVar13,uStack_4c);
  iVar4 = extraout_r1_02;
LAB_0c1713ea:
  func_0x0c14c0d0(param_1,iVar4,iVar1,iVar3);
  return 0x600000000;
}


