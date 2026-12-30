// FUN_0c116748 @ 0xc116748  (thumb)

int FUN_0c116748(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c11443c();
  if (iVar1 != 0) {
    func_0x0c4c8980(iVar1,0,*(undefined4 *)(param_1 + 0xd4));
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  return iVar1;
}


