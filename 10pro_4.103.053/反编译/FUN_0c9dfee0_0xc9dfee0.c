// FUN_0c9dfee0 @ 0xc9dfee0  (thumb)

undefined4 FUN_0c9dfee0(uint param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_44 [2];
  short sStack_42;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_3a;
  int iStack_38;
  undefined4 uStack_30;
  
  if (3 < param_1) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1);
    FUN_0ca3dfe4(0x2ce246fc,0x55b,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0xc + 0x2ce24864) == 'N') {
    func_0x0cbbadf0(0,0x2ce18c3d,param_1);
    FUN_0ca3dfe4(0x2ce246fc,0x55c,0x2ce18c5a);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(*(int *)(param_1 * 0xc + 0x2ce24860) + 0x48) & 2) == 0) {
    func_0x0cbbadf0(0,0x2ce18c77,param_1);
    FUN_0ca3dfe4(0x2ce246fc,0x55d,0x2ce18e4a);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar4 = param_3 + 0xffe;
  uVar5 = uVar4 / 0xfff;
  if ((param_4 == 0) && (param_5 != (uint *)0x0)) {
    if (uVar5 == 1) {
      uVar5 = 0;
    }
    *param_5 = uVar5;
    return 0;
  }
  if (uVar4 < 0xfff) {
    return 0;
  }
  if (uVar4 < 0x1ffe) {
    if (param_5 != (uint *)0x0) {
      uVar4 = 0;
      goto LAB_0c9dff9c;
    }
  }
  else {
    if ((param_4 == 0) || (param_5 == (uint *)0x0)) {
      return 0xffffffff;
    }
    uVar4 = uVar5;
    if (*param_5 < uVar5) {
      return 0xfffffffe;
    }
LAB_0c9dff9c:
    *param_5 = uVar4;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ce24868);
  uVar2 = func_0x0cbbb2f8();
  if (*(char *)(param_1 + 0x201284e4) != -1) {
    func_0x0cbbae18();
    return 1;
  }
  iVar3 = FUN_0c9dab30(uVar1,0);
  *(char *)(param_1 + 0x201284e4) = (char)iVar3;
  if (iVar3 == 0xff) {
    func_0x0cbbae18(uVar2);
    return 2;
  }
  func_0x0cbbae18(uVar2);
  *(int *)(param_1 * 4 + 0x201284c4) = param_3;
  func_0x0cbbb510(auStack_44,0,0x1c);
  auStack_44[0] = *(undefined1 *)(param_1 + 0x201284e4);
  uStack_30 = 0xc9df191;
  uStack_3e = 0x204;
  uStack_3c = 1;
  uStack_3a = uVar1;
  iStack_38 = param_2;
  if (uVar5 == 1) {
    sStack_42 = (short)param_3;
    iVar3 = FUN_0c9da9a8(auStack_44);
  }
  else {
    uVar4 = 0;
    iVar3 = param_4;
    do {
      iVar6 = iVar3 + 0x10;
      sStack_42 = 0xfff;
      iVar3 = FUN_0c9da568(iVar3,auStack_44,iVar6,0);
      uVar4 = uVar4 + 1;
      if (iVar3 != 0) goto LAB_0c9e0046;
      iStack_38 = iStack_38 + 0xfff;
      iVar3 = iVar6;
    } while (uVar4 < uVar5 - 1);
    sStack_42 = (short)param_3 + (short)uVar4 * -0xfff;
    iVar3 = FUN_0c9da568(iVar6,auStack_44,0,1);
    if (iVar3 != 0) goto LAB_0c9e0046;
    iVar3 = FUN_0c9da9a0(param_4,auStack_44);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_0c9e0046:
  FUN_0c9dac48(*(undefined1 *)(param_1 + 0x201284e4));
  *(undefined1 *)(param_1 + 0x201284e4) = 0xff;
  return 3;
}


