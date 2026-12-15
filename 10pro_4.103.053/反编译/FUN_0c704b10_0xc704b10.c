// FUN_0c704b10 @ 0xc704b10  (thumb)

/* WARNING: Possible PIC construction at 0x0c704b40: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c704b44) */
/* WARNING: Removing unreachable block (ram,0x0c704b4a) */
/* WARNING: Removing unreachable block (ram,0x0c704b5c) */
/* WARNING: Removing unreachable block (ram,0x0c596508) */

void FUN_0c704b10(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return;
  }
  if (param_1 == 0) {
    iVar2 = param_3 + 0xc0;
    func_0x0c596e18(iVar2,0,0x24c);
    FUN_0c7047ec(param_3 + 0x34);
    iVar1 = 0x38;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    iVar2 = param_3 + 0xb8;
    if (*(int *)(param_3 + 0x34) != 0) {
      (**(code **)(*(int *)(param_3 + 0x34) + 0x30))(iVar2,param_3 + 0xbc);
    }
    iVar1 = 0x98;
  }
  (*(code *)0x1c0658c5)(param_3 + iVar1,iVar2);
  return;
}


