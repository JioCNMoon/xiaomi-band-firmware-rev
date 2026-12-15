// FUN_0c6458ae @ 0xc6458ae  (thumb)

/* WARNING: Possible PIC construction at 0x0c645944: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c645948) */

void FUN_0c6458ae(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iVar1 + 0x8c))(iVar1,5);
    if (((iVar1 != 0) && (puVar2 = (undefined1 *)func_0x0c595db0(), puVar2 != (undefined1 *)0x0)) &&
       (iVar1 = func_0x0c597210(param_1[0xc],0), iVar1 != 0)) {
      func_0x0c5964b8(iVar1,1);
      uVar3 = FUN_0c646f64(*puVar2);
      func_0x0c5963e8(iVar1,uVar3);
    }
    iVar1 = (**(code **)(*param_1 + 0x8c))(*param_1,8);
    if (((iVar1 != 0) && (puVar2 = (undefined1 *)func_0x0c595db0(), puVar2 != (undefined1 *)0x0)) &&
       (iVar1 = func_0x0c597210(param_1[0xc],3), iVar1 != 0)) {
      FUN_0c90d550(iVar1,puVar2[4]);
      FUN_0c90d574(iVar1,*puVar2);
    }
    func_0x0c5974f0(param_1[0xc]);
    iVar1 = 0;
    uVar3 = 0x10;
    do {
      iVar4 = func_0x0c597210(param_1[0xc],iVar1);
      if ((iVar4 != 0) && (iVar5 = func_0x0c596490(iVar4,1), iVar5 == 0)) {
        uVar6 = 7;
        goto SUB_0c597290;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
    iVar4 = param_1[0xd];
    if (iVar4 != 0) {
      uVar3 = 0xfffffff0;
      uVar6 = 8;
SUB_0c597290:
      (*(code *)0x1c02afdd)(iVar4,uVar6,uVar3,0);
      return;
    }
  }
  return;
}


