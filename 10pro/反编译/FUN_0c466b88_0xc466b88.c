// FUN_0c466b88 @ 0xc466b88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466b88(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c4c8ee8(uRam20110ed4);
  if (iVar1 != 0) {
    func_0x0c4c90d0();
    FUN_0c3f6b34(iVar1);
  }
  if (iRam20110ed8 == 0) {
    FUN_0c130d20(6,0x2cb9dc44,0x2cb9d7e0,_FUN_0c466be4,in_r3);
  }
  else {
    iRam20110ed8 = 0;
    uRam20110edc = 0;
    FUN_0c130d20(6,0x2cb9dc6c,0x2cb9d7e0,_FUN_0c466be4,in_r3);
  }
  uRam20110ed4 = 0;
  if (iRam20110ef4 != 0) {
    func_0x0c4c91b0(iRam20110ef4,1);
  }
  return;
}


