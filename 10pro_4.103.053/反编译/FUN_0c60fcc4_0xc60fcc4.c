// FUN_0c60fcc4 @ 0xc60fcc4  (thumb)

void FUN_0c60fcc4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 0x21) {
    uVar2 = func_0x0c597408(param_1);
    uVar3 = func_0x0c5976f0(param_1);
    func_0x0c597298();
    iVar1 = func_0x0c597298();
    piVar5 = *(int **)(iVar1 + 0x18);
    if (((piVar5 != (int *)0x0) && ((char)piVar5[0x2e] == '\0')) && (uVar2 < 2)) {
      iVar1 = piVar5[uVar2 + 0xc];
      if (-1 < iVar1) {
        uVar3 = func_0x0c596728(uVar3,1);
        iVar4 = *piVar5;
        if (iVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c60fd2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar4 + 0x14))(iVar4,iVar1,uVar3);
          return;
        }
      }
    }
  }
  return;
}


