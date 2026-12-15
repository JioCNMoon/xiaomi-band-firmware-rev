// FUN_0c2d611c @ 0xc2d611c  (thumb)

undefined1 FUN_0c2d611c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c2c53fc();
  auStack_1c[0] = 0;
  if (iVar1 == 0) {
    return 0x1b;
  }
  *param_1 = 0;
  iVar2 = FUN_0c2c5a74(iVar1,0,param_2);
  if ((iVar2 != 0) || (iVar2 = FUN_0c2c5508(iVar1,7,auStack_1c), iVar2 != 0)) {
    FUN_0c2c5414(iVar1);
    uVar3 = iVar2 - 1U & 0xff;
    if (uVar3 < 0x1e) {
      return *(undefined1 *)(uVar3 + 0x2cd99030);
    }
    return 3;
  }
  FUN_0c2c5414(iVar1);
  iVar1 = FUN_0ca4eed4(auStack_1c[0],0x2f);
  if (iVar1 == 0) {
    iVar2 = FUN_0ca4eed4(auStack_1c[0],0x5c);
    if (iVar2 == 0) {
      iVar1 = 0x2ccef414;
      goto LAB_0c2d6190;
    }
  }
  else {
    iVar1 = iVar1 + 1;
    iVar2 = FUN_0ca4eed4(iVar1,0x5c);
    if (iVar2 == 0) goto LAB_0c2d6190;
  }
  iVar1 = iVar2 + 1;
LAB_0c2d6190:
  iVar1 = FUN_0ca4e878(iVar1);
  *param_1 = iVar1;
  FUN_0c29f0b4(auStack_1c[0]);
  if (*param_1 == 0) {
    return 0x1b;
  }
  return 0;
}


