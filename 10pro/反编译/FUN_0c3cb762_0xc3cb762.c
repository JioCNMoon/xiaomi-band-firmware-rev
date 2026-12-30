// FUN_0c3cb762 @ 0xc3cb762  (thumb)

void FUN_0c3cb762(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  iVar3 = 0;
  iVar2 = param_2;
  do {
    iVar2 = *(int *)(iVar2 + 0x38);
    iVar3 = iVar3 + 1;
  } while (iVar2 != 0);
  FUN_0c130d20(7,0x2cb7d214,0x2cb7ce68,iVar3);
  *(char *)(unaff_r7 + 7) = (char)iVar3;
  iVar2 = FUN_0c112640();
  if (iVar2 != 1) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d284,0x2cb7ce68,*puVar1);
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = FUN_0c112640();
    iVar2 = iVar2 + 1;
    if (iVar3 != 0x40) {
      puVar1 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d294,0x2cb7ce68,*puVar1);
      break;
    }
    FUN_0c130d20(6,0x2cb7d2a8,0x2cb7ce68,iVar2);
    param_2 = *(int *)(param_2 + 0x38);
  } while (param_2 != 0);
  iVar2 = FUN_0c112a7c();
  if (-1 < iVar2) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb7d2c8,0x2cb7ce68,*puVar1);
  return;
}


