// FUN_0c65afec @ 0xc65afec  (thumb)

void FUN_0c65afec(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = func_0x0c596998();
  cVar1 = func_0x0c597408(param_1);
  if (iVar2 != 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc56f04,0x2cc5646c,0x2cdcb368,cVar1);
  if (cVar1 == '\0') {
    iVar2 = *(int *)(iRam20106c60 + 8);
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x20);
  }
  else {
    if (cVar1 != '\x01') {
      return;
    }
    iVar2 = *(int *)(iRam20106c60 + 8);
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x24);
  }
                    /* WARNING: Could not recover jumptable at 0x0c65b034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,iRam20106c60 + 0xd4,0);
  return;
}


