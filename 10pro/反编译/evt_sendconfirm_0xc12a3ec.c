// evt_sendconfirm @ 0xc12a3ec  (thumb)

int evt_sendconfirm(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0x16;
  }
  else {
    iVar1 = FUN_0c1470d0();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = -iVar1;
  }
  return -1;
}


