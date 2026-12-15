// FUN_0c617abc @ 0xc617abc  (thumb)

void FUN_0c617abc(undefined4 param_1)

{
  int *piVar1;
  undefined1 auStack_11 [5];
  
  if (iRam201057e0 != 0) {
    piVar1 = (int *)(iRam201057e0 + 0xb4);
    *(undefined4 *)(iRam201057e0 + 0xc4) = 0;
    if (*piVar1 != 0) {
      auStack_11[0] = 1;
      FUN_0c98631c(*piVar1,7,auStack_11,1,0xc61636d,0);
    }
    (*(code *)0x1c064fb5)(param_1);
    return;
  }
  return;
}


