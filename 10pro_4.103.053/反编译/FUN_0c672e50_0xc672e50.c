// FUN_0c672e50 @ 0xc672e50  (thumb)

/* WARNING: Possible PIC construction at 0x0c672e86: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672e96: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c672e8a) */
/* WARNING: Removing unreachable block (ram,0x0c672e9a) */

void FUN_0c672e50(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    return;
  }
  if (*param_1 == 0xc0001) {
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x48) + 0x50))();
    func_0x0c596140(iVar3 + 0x8c,uVar1);
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x48) + 0x54))();
    func_0x0c596140(iVar3 + 0xac,uVar1);
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x48) + 0x58))();
    func_0x0c596140(iVar3 + 0xcc,uVar1);
    iVar3 = iVar3 + 0x4c;
    iVar2 = func_0x0c596428(iVar3);
    iVar2 = iVar2 + 1;
  }
  else {
    if (*param_1 != 0xc0004) {
      return;
    }
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x48) + 0x38))();
    func_0x0c596140(iVar3 + 0xec,uVar1);
    iVar2 = (**(code **)(*(int *)(iVar3 + 0x48) + 0x34))();
    iVar3 = iVar3 + 0x10c;
  }
  (*(code *)0x1c065829)(iVar3,iVar2);
  return;
}


