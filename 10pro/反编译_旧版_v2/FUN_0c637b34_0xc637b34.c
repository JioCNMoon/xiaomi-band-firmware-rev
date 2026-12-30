// FUN_0c637b34 @ 0xc637b34  (FUN_0c3a2658)

int FUN_0c637b34(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  auStack_1c[0] = 0xb;
  uStack_18 = param_2;
  iVar1 = func_0x0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe08,auStack_1c);
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cc0c0c0,0x2cd48d38,*puVar2);
  return iVar1;
}


