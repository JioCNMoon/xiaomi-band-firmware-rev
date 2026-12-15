// FUN_0c6d125c @ 0xc6d125c  (thumb)

void FUN_0c6d125c(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0x9c);
  if (cVar2 != '\x02') {
    iVar1 = FUN_0c861974();
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x94);
      cVar2 = '\b';
      goto joined_r0x0c6d1294;
    }
    if (*(char *)(param_1 + 0x9f) == '\x01') {
      return;
    }
    cVar2 = '\x01';
  }
  iVar1 = *(int *)(param_1 + 0x94);
joined_r0x0c6d1294:
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6d1288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))(iVar1,cVar2);
  return;
}


