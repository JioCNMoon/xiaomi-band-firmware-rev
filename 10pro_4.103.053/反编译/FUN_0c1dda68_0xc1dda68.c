// FUN_0c1dda68 @ 0xc1dda68  (thumb)

void FUN_0c1dda68(undefined4 param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_18 [6];
  char cStack_12;
  char cStack_11;
  
  cStack_11 = '\x01';
  cStack_12 = param_2;
  FUN_0c347d28(auStack_18,param_1);
  piVar2 = (int *)iRam200cec68;
  while( true ) {
    if (piVar2 == (int *)0x200cec68) {
      return;
    }
    iVar1 = FUN_0c347bf4(piVar2 + 2,auStack_18);
    if (((iVar1 == 0) && (*(char *)((int)piVar2 + 0x52) == cStack_12)) &&
       (*(char *)((int)piVar2 + 0x53) == cStack_11)) break;
    piVar2 = (int *)*piVar2;
  }
  *(undefined1 *)((int)piVar2 + 0x71) = 1;
  return;
}


