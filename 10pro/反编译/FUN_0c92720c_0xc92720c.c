// FUN_0c92720c @ 0xc92720c  (thumb)

undefined4 FUN_0c92720c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x26c) == 0) {
    iVar2 = FUN_0c689664(0x28);
    if (iVar2 != 0) {
      humidity(iVar2,*(undefined4 *)(param_1 + 4));
    }
    *(int *)(iVar3 + 0x26c) = iVar2;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  FUN_0c8cb8d4(param_1,0);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x4001);
  uVar1 = FUN_0c8c91e4(param_1);
  tv_zone_create(param_1 + 0x228);
  return uVar1;
}


