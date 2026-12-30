// FUN_0c9e1be4 @ 0xc9e1be4  (thumb)

int FUN_0c9e1be4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb7a40,0x2ccb7488,0x2cdc0400);
    return 0;
  }
  if (*(char *)(param_1 + 0x26) != '\0') goto LAB_0c9e1bfe;
  iVar2 = *(int *)(param_1 + 0x34);
  iVar1 = FUN_0c12a8bc((uint)*(ushort *)(param_1 + 0x4a) + iVar2,*(undefined2 *)(param_1 + 0x4e),0x2ccb783c,
             0x2cb88024,*(undefined4 *)(param_1 + 0x14));
  if (iVar1 < 1) {
LAB_0c9e1d04:
    iVar1 = FUN_0c12a8bc((uint)*(ushort *)(param_1 + 0x4a) + iVar2,*(undefined2 *)(param_1 + 0x4e),0x2ccb7d5c,
               0x2cb88024,*(undefined4 *)(param_1 + 0x14));
    if (iVar1 < 1) goto LAB_0c9e1bfe;
    func_0x0ca00c08(auStack_90,0,0x68);
    iVar1 = FUN_0c111fb4(iVar2,auStack_90);
    if (iVar1 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccb7d1c,0x2ccb7488,0x2cdc03f4,*puVar4);
      goto LAB_0c9e1bfe;
    }
    if ((uStack_88 & 0xf000) != 0x8000) {
      FUN_0c130d20(3,0x2ccb759c,0x2ccb7488,0x2cdc03f4);
      goto LAB_0c9e1bfe;
    }
  }
  else {
    func_0x0ca00c08(auStack_90,0,0x68);
    iVar1 = FUN_0c111fb4(iVar2,auStack_90);
    if (iVar1 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccb7d1c,0x2ccb7488,0x2cdc03f4,*puVar4);
      goto LAB_0c9e1d04;
    }
    if ((uStack_88 & 0xf000) != 0x8000) {
      FUN_0c130d20(3,0x2ccb759c,0x2ccb7488,0x2cdc03f4);
      goto LAB_0c9e1d04;
    }
  }
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    iVar1 = func_0x0ca00c88(iVar2);
    iVar1 = FUN_0c130c48(iVar1 + -4 + iVar2,0x2ccb784c,4);
    if (iVar1 != 0) {
      return iVar2;
    }
  }
LAB_0c9e1bfe:
  iVar1 = FUN_0c9e1154(*(undefined4 *)(param_1 + 0x10),auStack_90);
  if (iVar1 != 0) {
    while (iVar2 = FUN_0c124590(iVar1), iVar2 != 0) {
      iVar5 = iVar2 + 1;
      iVar3 = FUN_0c9e0d84(param_1,auStack_90,iVar5);
      if (iVar3 == -1) break;
      if (iVar3 != 1) {
        iVar3 = FUN_0c130c48(iVar5,0x2cb88024,5);
        if ((iVar3 == 0) &&
           (iVar2 = FUN_0c130c48(iVar2 + 7,*(undefined4 *)(param_1 + 0x14),
                                 *(undefined2 *)(param_1 + 0x4c)), iVar2 == 0)) {
          iVar2 = func_0x0ca00c88(iVar5);
          iVar2 = FUN_0c130c48(iVar2 + -4 + iVar5,0x2ccb784c,4);
          if (iVar2 != 0) {
            FUN_0c124564(iVar1);
            return *(int *)(param_1 + 0x34);
          }
        }
      }
    }
    FUN_0c124564(iVar1);
  }
  return 0;
}


