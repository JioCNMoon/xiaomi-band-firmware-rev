// FUN_0c860050 @ 0xc860050  (thumb)

undefined4 FUN_0c860050(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_50 [64];
  
  FUN_0ca46938(auStack_50,0x40,0x2ccbf614,0x2ccbf5ac,param_1);
  piVar2 = (int *)iRam200ead88;
  while( true ) {
    if (piVar2 == (int *)0x200ead88) {
      return 0;
    }
    iVar1 = func_0x0c597140(piVar2 + 2,auStack_50);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  return 1;
}


