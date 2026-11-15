// miwear_init_appdata @ 0xc637704  (FUN_0c3a2658)

undefined4 miwear_init_appdata(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  
  iVar1 = *(int *)(param_1 + (param_2 + 0xc4) * 4);
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    auStack_14[0] = 10;
    uStack_10 = param_3;
    iVar1 = func_0x0c1101a4(iVar1,0xe08,auStack_14);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc(iVar1);
    func_0x0c130d20(3,0x2cc0c234,0x2cd48de8,*puVar2);
  }
  else {
    func_0x0c130d20(3,0x2cc0c16c,0x2cd48de8);
  }
  return 0xffffffff;
}


