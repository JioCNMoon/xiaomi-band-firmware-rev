// euv_pipe_close_with_cb @ 0xc1bc551  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 euv_pipe_close_with_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c1a0230(param_1,1,0);
  func_0x0c19e420(param_1,_DAT_0c1bc5f8,_DAT_0c1bc5f4);
  iVar2 = func_0x0c19dd60(param_1,0xffffffff,0);
  if (iVar2 == 0) {
    func_0x0c19fbac(param_1,_DAT_0c1bc604,_DAT_0c1bc5f4);
  }
  iVar2 = func_0x0c1bbf58(param_1,uVar1,iVar2,_DAT_0c1bc5fc,_DAT_0c1bc608);
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = func_0x0c1bc454(param_1,iVar2,uVar1);
  if (iVar3 == 0) {
    func_0x0c19e154(param_1,iVar2);
    return 2;
  }
  uVar1 = func_0x0c19dd60(param_1,1,0);
  uVar4 = func_0x0c19dd60(param_1,0xffffffff,0);
  uVar1 = func_0x0c19fbac(param_1,_DAT_0c1bc600,uVar1,iVar2,uVar4);
  return uVar1;
}


