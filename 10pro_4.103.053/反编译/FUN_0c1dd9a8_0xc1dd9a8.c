// FUN_0c1dd9a8 @ 0xc1dd9a8  (thumb)

undefined4 FUN_0c1dd9a8(undefined4 param_1,char param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  cStack_21 = (char)param_3;
  cStack_22 = param_2;
  FUN_0c347d28(auStack_28,param_1);
  for (piVar3 = (int *)iRam200cec68; piVar3 != (int *)0x200cec68; piVar3 = (int *)*piVar3) {
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_28);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar3 + 0x53) == cStack_21)) {
      return 1;
    }
  }
  cStack_21 = '\x01';
  cStack_22 = param_2;
  FUN_0c347d28(auStack_28,param_1);
  piVar3 = (int *)iRam200cec68;
  while( true ) {
    if (piVar3 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_28);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar3 + 0x53) == cStack_21)) break;
    piVar3 = (int *)*piVar3;
  }
  piVar3 = piVar3 + 0x1d;
  piVar2 = (int *)*piVar3;
  if (piVar3 != piVar2) {
    do {
      if (*(byte *)(piVar2 + 2) == param_3) {
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar3 != piVar2);
    return 0;
  }
  return 0;
}


