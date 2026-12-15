// euv_pipe_listen_callback @ 0xc1bc60d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 euv_pipe_listen_callback(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c1a0230(param_1,1,0);
  iVar2 = func_0x0ca4edf8(iVar1,0x2e);
  uVar3 = 0;
  if (iVar2 != 0) {
    func_0x0c19e110(param_1,iVar1,iVar2 - iVar1);
    uVar3 = func_0x0c19dd60(param_1,0xffffffff,0);
    func_0x0c19e420(param_1,_DAT_0c1bc6e8,_DAT_0c1bc6e4);
    iVar2 = func_0x0c19dd60(param_1,0xffffffff,0);
    if (iVar2 == 0) {
      func_0x0c19fbac(param_1,_DAT_0c1bc6f8,_DAT_0c1bc6e4);
    }
    iVar2 = func_0x0c1bbf58(param_1,uVar3,iVar2,_DAT_0c1bc6ec,_DAT_0c1bc6fc);
    if (iVar2 == 0) {
      return 1;
    }
    iVar4 = func_0x0c1bc454(param_1,iVar2,iVar1);
    if (iVar4 == 0) {
      func_0x0c19e154(param_1,iVar2);
      uVar3 = 2;
    }
    else {
      if (iVar4 == 2) {
        func_0x0c19e1b0(param_1,_DAT_0c1bc6f4,iVar1,iVar2);
        return 1;
      }
      uVar3 = func_0x0c19dd60(param_1,1,0);
      uVar5 = func_0x0c19dd60(param_1,0xffffffff,0);
      uVar3 = func_0x0c19fbac(param_1,_DAT_0c1bc6f0,uVar3,iVar2,uVar5);
    }
  }
  return uVar3;
}


