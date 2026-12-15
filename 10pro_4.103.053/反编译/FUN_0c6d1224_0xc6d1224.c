// FUN_0c6d1224 @ 0xc6d1224  (thumb)

void FUN_0c6d1224(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0x9c);
  if (cVar2 != '\x02') {
    iVar1 = FUN_0c861974();
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        cVar2 = '\x04';
      }
      else {
        cVar2 = '\x01';
      }
    }
    else {
      cVar2 = '\b';
    }
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6d1252. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))(iVar1,cVar2);
  return;
}


