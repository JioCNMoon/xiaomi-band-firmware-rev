// sc6651_handle_recharge_done_2 @ 0xc8df604  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void sc6651_handle_recharge_done_2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar1 = FUN_0c19d8b0(param_2,0xffffffff);
  if (iVar1 != 0) {
    uVar2 = FUN_0c19dd60(param_2,0xffffffff,0);
    (*(code *)0x1c071ea5)(param_1,uVar2);
    return;
  }
  uVar2 = 0xffffffff;
  iVar1 = FUN_0c1a5a10(param_2,0,auStack_84);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    if (iStack_80 == 0) {
      iVar1 = FUN_0c19fa08(param_2,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar2,iStack_80,0x2cccef80);
    return;
  }
  FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef80);
  return;
}


