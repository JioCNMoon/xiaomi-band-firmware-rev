// createDynamicComponent @ 0xc645bf1  (thumb)

/* WARNING: Possible PIC construction at 0x0c645944: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c645948) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void createDynamicComponent(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (piVar6 == (int *)0x0) {
    return;
  }
  if (piVar6[0xc] == 0) {
    return;
  }
  iVar1 = *piVar6;
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iVar1 + 0x8c))(iVar1,5);
    if (((iVar1 != 0) && (puVar2 = (undefined1 *)func_0x0c595db0(), puVar2 != (undefined1 *)0x0)) &&
       (iVar1 = func_0x0c597210(piVar6[0xc],0), iVar1 != 0)) {
      func_0x0c5964b8(iVar1,1);
      uVar3 = func_0x0c646f64(*puVar2);
      func_0x0c5963e8(iVar1,uVar3);
    }
    iVar1 = (**(code **)(*piVar6 + 0x8c))(*piVar6,8);
    if (((iVar1 != 0) && (puVar2 = (undefined1 *)func_0x0c595db0(), puVar2 != (undefined1 *)0x0)) &&
       (iVar1 = func_0x0c597210(piVar6[0xc],3), iVar1 != 0)) {
      func_0x0c90d550(iVar1,puVar2[4]);
      func_0x0c90d574(iVar1,*puVar2);
    }
    func_0x0c5974f0(piVar6[0xc]);
    iVar1 = 0;
    do {
      iVar4 = func_0x0c597210(piVar6[0xc],iVar1);
      if ((iVar4 != 0) && (iVar5 = func_0x0c596490(iVar4,1), iVar5 == 0)) {
        uVar7 = 0x10;
        uVar3 = 7;
        goto SUB_0c597290;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
    iVar4 = piVar6[0xd];
    if (iVar4 != 0) {
      uVar7 = 0xfffffff0;
      uVar3 = 8;
SUB_0c597290:
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c597294)(iVar4,uVar3,uVar7,0);
      return;
    }
  }
  return;
}


