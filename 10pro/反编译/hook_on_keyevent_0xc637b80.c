// hook_on_keyevent @ 0xc637b80  (FUN_0c3a2658)

int hook_on_keyevent(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  int iStack_18;
  
  if (*(int *)(param_1 + 0x3d0) == param_2) {
    return 0;
  }
  *(int *)(param_1 + 0x3d0) = param_2;
  auStack_1c[0] = 0xd;
  iStack_18 = param_2;
  iVar1 = func_0x0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe08,auStack_1c);
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cc0c0c0,0x2cd48d1c,*puVar2);
  return iVar1;
}


