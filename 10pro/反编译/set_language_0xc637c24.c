// set_language @ 0xc637c24  (FUN_0c3a2658)

int set_language(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_14 [12];
  
  auStack_14[0] = 0x11;
  iVar1 = func_0x0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe08,auStack_14);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)func_0x0c1245bc();
  return -*piVar2;
}


