// set_language @ 0xc637c24  (thumb)

int set_language(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_14 [12];
  
  auStack_14[0] = 0x11;
  iVar1 = FUN_0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe08,auStack_14);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}


