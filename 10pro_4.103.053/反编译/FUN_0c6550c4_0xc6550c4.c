// FUN_0c6550c4 @ 0xc6550c4  (thumb)

void FUN_0c6550c4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_14 [2];
  undefined1 uStack_12;
  
  if ((piRam20106c3c != (int *)0x0) && (*piRam20106c3c != 0)) {
    iVar2 = func_0x0c596428(param_2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    cVar1 = -(char)iVar2;
    _auStack_14 = CONCAT12(cVar1,CONCAT11(cVar1,cVar1));
    (*(code *)0x2c5761)(*piRam20106c3c,_auStack_14);
    return;
  }
  return;
}


