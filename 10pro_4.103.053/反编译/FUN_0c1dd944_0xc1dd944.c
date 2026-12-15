// FUN_0c1dd944 @ 0xc1dd944  (thumb)

undefined4 FUN_0c1dd944(undefined4 param_1,char param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_18 [6];
  char cStack_12;
  char cStack_11;
  
  cStack_12 = param_2;
  cStack_11 = param_3;
  FUN_0c347d28(auStack_18,param_1);
  piVar2 = (int *)iRam200cec68;
  while( true ) {
    if (piVar2 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar2 + 2,auStack_18);
    if (((iVar1 == 0) && (*(char *)((int)piVar2 + 0x52) == cStack_12)) &&
       (*(char *)((int)piVar2 + 0x53) == cStack_11)) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2[0x16] == 0) {
    return 0;
  }
  FUN_0c280a18();
  return 1;
}


