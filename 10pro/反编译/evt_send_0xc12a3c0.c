// evt_send @ 0xc12a3c0  (FUN_0c3a2658)

int evt_send(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    *puVar2 = 0x16;
  }
  else {
    iVar1 = func_0x0c146df8();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar3 = (int *)func_0x0c1245bc();
    *piVar3 = -iVar1;
  }
  return -1;
}


