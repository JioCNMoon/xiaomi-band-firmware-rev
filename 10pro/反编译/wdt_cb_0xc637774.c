// wdt_cb @ 0xc637774  (FUN_0c3a2658)

undefined4 wdt_cb(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = *(int *)(param_1 + (param_2 + 0xc4) * 4);
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    iVar1 = func_0x0c1101a4(iVar1,0xe01,auStack_14);
    if (-1 < iVar1) {
      *param_3 = auStack_14[0];
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cc0c26c,0x2cd48dd4,*puVar2);
  }
  else {
    func_0x0c130d20(3,0x2cc0c16c,0x2cd48dd4);
  }
  return 0xffffffff;
}


