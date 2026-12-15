// start_alarm @ 0xc634971  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 start_alarm(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*_DAT_0c6349d8 == '\0') {
    iVar1 = func_0x0c8a9a38(param_3 + 0x530002);
    if (iVar1 != 0) {
      func_0x0ca4ef40(6,0,_DAT_0c6349e4,_DAT_0c6349e0,_DAT_0c6349dc);
      func_0x0c8a991c(param_3 + 0x530002);
    }
    func_0x0c6346d0(param_1,param_2,param_3,param_4);
    uVar2 = 0;
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c6349e8,_DAT_0c6349e0,_DAT_0c6349dc);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


