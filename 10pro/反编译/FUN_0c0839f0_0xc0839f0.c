// FUN_0c0839f0 @ 0xc0839f0  (thumb)

int FUN_0c0839f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  if (0xe < *(byte *)(param_2 + 1) - 6) {
    return param_2;
  }
  if (*(char *)(param_1 + 4) == '\0') {
LAB_0c083a0c:
    if (*(char *)(param_1 + 5) == '\0') {
      return param_2;
    }
    uVar2 = (uint)*(byte *)(param_2 + 1);
    if (uVar2 - 0xb < 4) {
      return param_2;
    }
  }
  else {
    if (*(byte *)(param_2 + 1) != 0x14) {
      uVar2 = FUN_0c07e944(*(undefined2 *)(param_2 + 4));
      if ((*(ushort *)(param_2 + 8) != uVar2) && (iVar1 = FUN_0c07f214(param_2,uVar2), iVar1 != 1))
      {
        iVar1 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                             *(undefined1 *)(param_2 + 1),uVar2);
        if (iVar1 == 0) {
          uVar3 = 0x104;
          uVar4 = 0x2cb353d8;
          goto LAB_0c083aa0;
        }
        FUN_0c07efe8(iVar1,0,param_2);
        param_2 = iVar1;
      }
      goto LAB_0c083a0c;
    }
    uVar2 = 0x14;
    if (*(char *)(param_1 + 5) == '\0') {
      return param_2;
    }
  }
  iVar1 = FUN_0c0a953c(uVar2);
  if ((iVar1 == 0) || ((int)((uint)*(ushort *)(param_2 + 2) << 0x1f) < 0)) {
    return param_2;
  }
  if ((int)((uint)*(ushort *)(param_2 + 2) << 0x1a) < 0) {
    FUN_0c07f3ac(param_2);
    return param_2;
  }
  iVar1 = FUN_0c07ecd8(0x20103274,param_2);
  if (iVar1 != 0) {
    FUN_0c07f3ac();
    return iVar1;
  }
  uVar3 = 0x11c;
  uVar4 = 0x2cb353f8;
LAB_0c083aa0:
  FUN_0c0a9fa0(3,0x2cb35338,uVar3,0x2cce08e8,uVar4);
  return 0;
}


