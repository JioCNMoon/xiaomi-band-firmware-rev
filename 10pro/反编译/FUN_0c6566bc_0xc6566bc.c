// FUN_0c6566bc @ 0xc6566bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6566bc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = param_1 - 0x65;
  if ((uVar1 < 0x12) && (iVar3 = uVar1 * 0x2c + _FUN_0c656720, *(int *)(iVar3 + 4) != 0)) {
    iVar2 = _FUN_0c656720;
    do {
      for (; iVar3 != iVar2; iVar2 = iVar2 + 0x2c) {
        if (iVar2 == _FUN_0c656720 + 0x2ec) goto LAB_0c656718;
      }
      if (iVar3 == _FUN_0c656720 + 0x2ec) {
        if (*(int *)(iVar3 + 4) == 0) goto LAB_0c656718;
        break;
      }
      iVar2 = iVar3 + 0x2c;
    } while (*(int *)(iVar3 + 4) == 0);
    iVar2 = FUN_0c149b54(*(undefined4 *)(uVar1 * 0x2c + _FUN_0c656720 + 8));
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0xe3;
    }
    func_0x0c4c8980(iVar3,0,0x2c);
  }
  else {
LAB_0c656718:
    uVar4 = 1;
  }
  return uVar4;
}


