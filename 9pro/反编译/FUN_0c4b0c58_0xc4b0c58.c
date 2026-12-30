// FUN_0c4b0c58 @ 0xc4b0c58  (thumb)

undefined4 FUN_0c4b0c58(uint param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_44 [2];
  short sStack_42;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_3a;
  int iStack_38;
  undefined *puStack_30;
  
  uVar2 = param_1;
  if (param_1 < 4) goto LAB_0c4b0c82;
  func_0x0c434630(0x11,0x2c7acffa,param_1);
  uVar5 = 0x55b;
  uVar6 = 0x2c7ad00e;
  while( true ) {
    while( true ) {
      uVar2 = FUN_0c064b8a(0x2c7ad2b2,uVar5,uVar6);
LAB_0c4b0c82:
      if (*(char *)(uVar2 * 0xc + 0x2c7ad3c4) != 'N') break;
      func_0x0c434630(0x11,0x2c7ad023,param_1);
      uVar5 = 0x55c;
      uVar6 = 0x2c7ad040;
    }
    if (*(int *)(*(int *)(uVar2 * 0xc + 0x2c7ad3c0) + 0x48) << 0x1e < 0) break;
    func_0x0c434630(0x11,0x2c7ad05d,param_1);
    uVar5 = 0x55d;
    uVar6 = 0x2c7ad230;
  }
  uVar2 = param_3 + 0xffe;
  uVar7 = uVar2 / 0xfff;
  if ((param_4 == 0) && (param_5 != (uint *)0x0)) {
    if (uVar7 == 1) {
      uVar7 = 0;
    }
    *param_5 = uVar7;
    return 0;
  }
  if (uVar2 < 0xfff) {
    return 0;
  }
  if (uVar2 < 0x1ffe) {
    if (param_5 != (uint *)0x0) goto LAB_0c4b0d08;
  }
  else {
    if ((param_4 == 0) || (param_5 == (uint *)0x0)) {
      return 0xffffffff;
    }
    if (*param_5 < uVar7) {
      return 0xfffffffe;
    }
LAB_0c4b0d08:
    uVar2 = uVar7;
    if (uVar7 == 1) {
      uVar2 = 0;
    }
    *param_5 = uVar2;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2c7ad3c8);
  uVar5 = func_0x0c4349d0();
  if (*(char *)(param_1 + 0x200eaf40) != -1) {
    func_0x0c4347c8();
    return 1;
  }
  iVar3 = file_upload_suspend_callback(uVar1,0);
  *(char *)(param_1 + 0x200eaf40) = (char)iVar3;
  if (iVar3 == 0xff) {
    func_0x0c4347c8(uVar5);
    return 2;
  }
  func_0x0c4347c8(uVar5);
  *(int *)(param_1 * 4 + 0x200eaf44) = param_3;
  func_0x0c4349c0(auStack_44,0,0x1c);
  auStack_44[0] = *(undefined1 *)(param_1 + 0x200eaf40);
  puStack_30 = &UNK_0c530389;
  uStack_3e = 0x204;
  uStack_3c = 1;
  uStack_3a = uVar1;
  iStack_38 = param_2;
  if (uVar7 == 1) {
    sStack_42 = (short)param_3;
    iVar3 = FUN_0c4ace7c(auStack_44);
  }
  else {
    uVar2 = 0;
    iVar3 = param_4;
    while (uVar2 < uVar7 - 1) {
      sStack_42 = 0xfff;
      uVar2 = uVar2 + 1;
      iVar4 = FUN_0c4aca64(iVar3,auStack_44,iVar3 + 0x10,0);
      if (iVar4 != 0) goto LAB_0c4b0de8;
      iStack_38 = iStack_38 + 0xfff;
      iVar3 = iVar3 + 0x10;
    }
    sStack_42 = (short)param_3 + (short)uVar2 * -0xfff;
    iVar3 = FUN_0c4aca64(iVar3,auStack_44,0,1);
    if (iVar3 != 0) goto LAB_0c4b0de8;
    iVar3 = FUN_0c4ace74(param_4,auStack_44);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_0c4b0de8:
  FUN_0c4ad11c(*(undefined1 *)(param_1 + 0x200eaf40));
  *(undefined1 *)(param_1 + 0x200eaf40) = 0xff;
  return 3;
}


