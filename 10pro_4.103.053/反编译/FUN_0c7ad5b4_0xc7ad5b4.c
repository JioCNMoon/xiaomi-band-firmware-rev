// FUN_0c7ad5b4 @ 0xc7ad5b4  (thumb)

undefined4 FUN_0c7ad5b4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c597210(param_2,0);
  if (((param_2 == (undefined4 *)0x0) || (iVar2 = func_0x0c596168(param_2,0x2cde4708), iVar2 == 0))
     || (iVar2 = func_0x0c597210(param_2,0), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x0c597210(iVar2,0);
  }
  if (*(char *)((int)param_2 + 0x35) == '\0') {
    uVar1 = func_0x0c597170(uVar1);
  }
  else {
    uVar1 = FUN_0c89d658();
  }
  func_0x0c596ac8(uVar1,uVar3,0x15,4,0xfffffff6);
  func_0x0c596ca0(uVar1,3);
  func_0x0c596cf0(uVar1,0x4000);
  FUN_0c7ae678(*param_2,param_2);
  return uVar1;
}


