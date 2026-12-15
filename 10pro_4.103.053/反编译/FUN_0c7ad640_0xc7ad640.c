// FUN_0c7ad640 @ 0xc7ad640  (thumb)

undefined4 FUN_0c7ad640(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c597210(param_2,0);
  if (((param_2 == (undefined4 *)0x0) || (iVar2 = func_0x0c596168(param_2,0x2cde4708), iVar2 == 0))
     || (iVar2 = func_0x0c597210(param_2,0), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x0c597210(iVar2,0);
  }
  if (*(char *)((int)param_2 + 0x35) == '\0') {
    uVar4 = func_0x0c597170(uVar1);
  }
  else {
    uVar4 = FUN_0c89d658();
  }
  func_0x0c596ac8(uVar4,uVar3,0x13,4,0xb);
  func_0x0c596ca0(uVar4,3);
  func_0x0c596cf0(uVar4,0x4000);
  if (*(char *)((int)param_2 + 0x35) == '\0') {
    uVar1 = func_0x0c597170(uVar1);
  }
  else {
    uVar1 = FUN_0c89d658();
  }
  func_0x0c596ac8(uVar1,uVar3,0x15,4,0xfffffff5);
  func_0x0c596ca0(uVar1,3);
  func_0x0c596cf0(uVar1,0x4000);
  FUN_0c7ae678(*param_2,param_2);
  FUN_0c7ae51c(uVar4);
  return uVar1;
}


