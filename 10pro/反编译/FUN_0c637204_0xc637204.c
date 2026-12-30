// FUN_0c637204 @ 0xc637204  (thumb)

undefined4 FUN_0c637204(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_1c [12];
  
  if (*(int *)(param_1 + 0x30c) < 0) {
    FUN_0c130d20(3,0x2cc0c098,0x2cd48e8c);
  }
  else {
    acStack_1c[0] = (char)param_2 + '\x05';
    iVar1 = FUN_0c1101a4(*(int *)(param_1 + 0x30c),0xe08,acStack_1c);
    if (-1 < iVar1) {
      if ((*(int *)(param_1 + 0x264) != 0) && (param_2 != 0)) {
        FUN_0c636de4();
      }
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0c0c0,0x2cd48e8c,*puVar2);
  }
  return 0xffffffff;
}


