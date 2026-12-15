// FUN_0c1dd560 @ 0xc1dd560  (thumb)

undefined4 FUN_0c1dd560(undefined4 param_1,char param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_20 [6];
  char cStack_1a;
  char cStack_19;
  
  cStack_19 = '\x01';
  cStack_1a = param_2;
  FUN_0c347d28(auStack_20,param_1);
  piVar2 = (int *)iRam200cec68;
  while( true ) {
    if (piVar2 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar2 + 2,auStack_20);
    if (((iVar1 == 0) && (*(char *)((int)piVar2 + 0x52) == cStack_1a)) &&
       (*(char *)((int)piVar2 + 0x53) == cStack_19)) break;
    piVar2 = (int *)*piVar2;
  }
  *param_3 = *(undefined1 *)(piVar2 + 0x15);
  return 1;
}


