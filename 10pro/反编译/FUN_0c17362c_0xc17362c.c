// FUN_0c17362c @ 0xc17362c  (thumb)

undefined4 FUN_0c17362c(uint param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_44 [2];
  short sStack_42;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_3a;
  int iStack_38;
  undefined *puStack_30;
  
  uVar2 = param_1;
  if (param_1 < 4) goto LAB_0c173656;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_1);
  uVar4 = 0x55b;
  uVar5 = 0x2cccfd8e;
  while( true ) {
    while( true ) {
      uVar2 = FUN_0c124180(0x2ccdaea4,uVar4,uVar5);
LAB_0c173656:
      if (*(char *)(uVar2 * 0xc + 0x2ccdb00c) != 'N') break;
      func_0x0c4c83c0(0x11,0x2cccfda3,param_1);
      uVar4 = 0x55c;
      uVar5 = 0x2cccfdc0;
    }
    if (*(int *)(*(int *)(uVar2 * 0xc + 0x2ccdb008) + 0x48) << 0x1e < 0) break;
    func_0x0c4c83c0(0x11,0x2cccfddd,param_1);
    uVar4 = 0x55d;
    uVar5 = 0x2cccffb0;
  }
  uVar2 = param_3 + 0xffe;
  uVar6 = uVar2 / 0xfff;
  if ((param_4 == 0) && (param_5 != (uint *)0x0)) {
    if (uVar6 == 1) {
      uVar6 = 0;
    }
    *param_5 = uVar6;
    return 0;
  }
  if (uVar2 < 0xfff) {
    return 0;
  }
  if (uVar2 < 0x1ffe) {
    if (param_5 != (uint *)0x0) {
      uVar2 = 0;
      goto LAB_0c1736da;
    }
  }
  else {
    if ((param_4 == 0) || (param_5 == (uint *)0x0)) {
      return 0xffffffff;
    }
    uVar2 = uVar6;
    if (*param_5 < uVar6) {
      return 0xfffffffe;
    }
LAB_0c1736da:
    *param_5 = uVar2;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ccdb010);
  uVar4 = func_0x0c4c8818();
  if (*(char *)(param_1 + 0x200ff554) != -1) {
    func_0x0c4c8bb0();
    return 1;
  }
  iVar3 = FUN_0c16e548(uVar1,0);
  *(char *)(param_1 + 0x200ff554) = (char)iVar3;
  if (iVar3 == 0xff) {
    func_0x0c4c8bb0(uVar4);
    return 2;
  }
  func_0x0c4c8bb0(uVar4);
  *(int *)(param_1 * 4 + 0x200ff534) = param_3;
  func_0x0c4c8980(auStack_44,0,0x1c);
  auStack_44[0] = *(undefined1 *)(param_1 + 0x200ff554);
  puStack_30 = &UNK_0c232d29;
  uStack_3e = 0x204;
  uStack_3c = 1;
  uStack_3a = uVar1;
  iStack_38 = param_2;
  if (uVar6 == 1) {
    sStack_42 = (short)param_3;
    iVar3 = FUN_0c16e3d0(auStack_44);
  }
  else {
    uVar2 = 0;
    iVar3 = param_4;
    do {
      iVar7 = iVar3 + 0x10;
      sStack_42 = 0xfff;
      iVar3 = FUN_0c16dfa8(iVar3,auStack_44,iVar7,0);
      uVar2 = uVar2 + 1;
      if (iVar3 != 0) goto LAB_0c173784;
      iStack_38 = iStack_38 + 0xfff;
      iVar3 = iVar7;
    } while (uVar2 < uVar6 - 1);
    sStack_42 = (short)param_3 + (short)uVar2 * -0xfff;
    iVar3 = FUN_0c16dfa8(iVar7,auStack_44,0,1);
    if (iVar3 != 0) goto LAB_0c173784;
    iVar3 = FUN_0c16e3c8(param_4,auStack_44);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_0c173784:
  FUN_0c16e658(*(undefined1 *)(param_1 + 0x200ff554));
  *(undefined1 *)(param_1 + 0x200ff554) = 0xff;
  return 3;
}


