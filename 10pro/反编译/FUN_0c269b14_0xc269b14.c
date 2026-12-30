// FUN_0c269b14 @ 0xc269b14  (thumb)

undefined4 FUN_0c269b14(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c235238(param_2);
  uVar2 = FUN_0c235248(param_2);
  *param_3 = 0;
  if ((((uVar2 < 0x20) || (iVar3 = FUN_0c130b48(iVar1,0x2cb4712c,8), iVar3 != 0)) ||
      (*(char *)(iVar1 + 8) != '\x02')) ||
     (((*(char *)(iVar1 + 9) != '\0' || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')))) {
    if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb47134);
    }
    return 0x3d;
  }
  iVar3 = FUN_0c23e9e4(iVar1 + 0x14);
  *param_3 = iVar3;
  iVar5 = *(int *)(iVar1 + 0x1c);
  param_3[1] = *(int *)(iVar1 + 0x18);
  param_3[2] = iVar5;
  if (-1 < iVar3 << 8) {
    return 0;
  }
  iVar1 = FUN_0c235238(param_2);
  uVar2 = FUN_0c235248(param_2);
  if (0x2f < uVar2) {
    iVar3 = FUN_0c23e9d4(iVar1 + 0x28);
    uVar4 = FUN_0c23e9e4(iVar1 + 0x2c);
    if (iVar3 != 0) {
      if (((uVar2 < uVar4) || (uVar2 < uVar4 + iVar3)) || (uVar4 < 0x30)) {
        if (param_1 == 0) {
          return 0x3d;
        }
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0x3d;
        }
        FUN_0c23f820(param_1,0x2cb47160);
        uVar6 = 0x3d;
LAB_0c269c08:
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb47134);
          return uVar6;
        }
        return uVar6;
      }
      (*pcRam200c9aec)(param_3[4]);
      iVar5 = (*pcRam200c9af0)(iVar3);
      param_3[4] = iVar5;
      if (iVar5 == 0) {
        uVar6 = 0x1b;
        if (param_1 == 0) {
          return 0x1b;
        }
        goto LAB_0c269c08;
      }
      func_0x0c4c8db0(iVar5,iVar1 + uVar4,iVar3);
      goto LAB_0c269bb2;
    }
  }
  iVar3 = 0;
LAB_0c269bb2:
  param_3[3] = iVar3;
  return 0;
}


