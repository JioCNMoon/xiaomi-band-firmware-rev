// euv_close_callback @ 0xc1bc399  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 euv_close_callback(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c1a0230(param_1,1,0);
  func_0x0c19e420(param_1,_DAT_0c1bc440,_DAT_0c1bc43c);
  iVar2 = func_0x0c19dd60(param_1,0xffffffff,0);
  if (iVar2 == 0) {
    func_0x0c19fbac(param_1,_DAT_0c1bc44c,_DAT_0c1bc43c);
  }
  iVar2 = func_0x0c1bbf58(param_1,uVar1,iVar2,_DAT_0c1bc444,_DAT_0c1bc450);
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = func_0x0c1a0990(param_1,iVar2,0);
  if (iVar3 == 0) {
    func_0x0c19e154(param_1,iVar2);
    return 2;
  }
  uVar1 = func_0x0c19dd60(param_1,1,0);
  uVar4 = func_0x0c19dd60(param_1,0xffffffff,0);
  uVar1 = func_0x0c19fbac(param_1,_DAT_0c1bc448,uVar1,iVar2,uVar4);
  return uVar1;
}


