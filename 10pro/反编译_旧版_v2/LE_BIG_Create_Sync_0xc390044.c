// LE_BIG_Create_Sync @ 0xc390044  (FUN_0c3a2658)

int LE_BIG_Create_Sync(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = func_0x0c36723c(param_1 + 0xc,param_2,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar4 = func_0x0c1306fc(*puVar3);
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb76534,0x2cb71b50,0x2cc03adc,uVar4,*puVar3);
    return iVar1;
  }
  if (*(code **)(*param_1 + 0x30) != (code *)&UNK_0c44eb45) {
    (**(code **)(*param_1 + 0x30))(param_1);
    return iVar1;
  }
  if (*(ushort *)((int)param_1 + 0x96) < 0x11) {
    uVar2 = func_0x0c36741c(param_1 + 0xc,param_1 + 0x26);
    if (uVar2 == *(ushort *)((int)param_1 + 0x96)) {
      return iVar1;
    }
    func_0x0c130d20(3,0x2cb76170,0x2cb71b50,0x2cc03adc);
    return iVar1;
  }
  iVar5 = 0;
  func_0x0c124180(0x2cb76110,0xce);
  iVar1 = (iVar5 + -0xdc) - iVar1;
  param_1[0x11] = iVar1;
  param_1[0x20] = (int)param_1;
  *(int *)(iVar5 + -0xcc) = iVar1;
  iVar5 = func_0x0c12a8bc(iVar1 + 0x51c,0x100,0x2cb76554,0x2010a794,*(undefined4 *)(iVar1 + 0xe4),
                          *(undefined4 *)(iVar1 + 0xdc));
  if (*(char *)(*(int *)(iVar1 + 0x118) + 8) == '\0') {
    return iVar5;
  }
  iVar5 = func_0x0c36723c(iVar1 + 0x68,iVar1 + 0x51c,0x406,0x1b6);
  if (-1 < iVar5) {
    iVar1 = func_0x0c36741c(iVar1 + 0x68,iVar1 + 0x61c,0xc);
    return iVar1;
  }
  puVar3 = (undefined4 *)func_0x0c1245bc();
  uVar4 = func_0x0c1306fc(*puVar3);
  puVar3 = (undefined4 *)func_0x0c1245bc();
  iVar1 = func_0x0c130d20(3,0x2cb76588,0x2cb71b50,0x2cc03adc,uVar4,*puVar3);
  return iVar1;
}


