// FUN_0c50d8d0 @ 0xc50d8d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50d8d0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_98 [132];
  
  piVar1 = _FUN_0c50d9bc;
  if (*_FUN_0c50d9bc == 0) {
    uVar3 = FUN_0c514e38(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + 8));
    iVar2 = func_0x0c4c86e0(uVar3,0xffffffff);
    *piVar1 = iVar2;
    if ((iVar2 != 0) && (iVar2 = func_0x0c4c86d8(iVar2,0x2cd2cc90), iVar2 != 0)) {
      iRam20117754 = *piVar1;
    }
  }
  iVar2 = FUN_0c3fb834();
  if ((iVar2 != 0) && (*piVar1 != 0)) {
    func_0x0c4c9188(*piVar1,8,0xfffffff0,0);
  }
  if (iRam20117770 == 0) {
    iRam20117770 = FUN_0c981450(0xf0017,&UNK_0c5cd04d,0,uRam20117760);
  }
  else {
    FUN_0c130d20(4,0x2cbc24d4,0x2cb7aa24,0x2cd2c674);
  }
  if (iRam2011776c == 0) {
    iRam2011776c = FUN_0c981450(0xf0018,&UNK_0c5ccff1,0,uRam20117760);
  }
  else {
    FUN_0c130d20(4,0x2cbc24f4,0x2cb7aa24,0x2cd2c674);
  }
  if ((*(int *)(*(int *)(param_2 + 0x18) + 8) == 0xd0) && (iRam20117758 != 0)) {
    func_0x0c4c8980(auStack_98,0,0x80);
    iVar2 = FUN_0c4d0544();
    uVar3 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,iVar2 + 1);
    FUN_0c12a8bc(auStack_98,0x7f,uVar3,iVar2 + 1,*(undefined4 *)(iVar2 * 4 + 0x2cd2c778));
    FUN_0c988688(iRam20117758,0x2cb417c4,auStack_98);
    return;
  }
  return;
}


