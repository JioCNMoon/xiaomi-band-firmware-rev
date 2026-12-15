// FUN_0c1ddb10 @ 0xc1ddb10  (thumb)

char FUN_0c1ddb10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined1 auStack_20 [6];
  undefined2 uStack_1a;
  
  uStack_1a = 0x100;
  FUN_0c347d28(auStack_20,param_1);
  for (piVar3 = (int *)iRam200cec68; piVar3 != (int *)0x200cec68; piVar3 = (int *)*piVar3) {
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_20);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == (char)uStack_1a)) &&
       (*(char *)((int)piVar3 + 0x53) == uStack_1a._1_1_)) {
      piVar2 = (int *)piVar3[0x1d];
      goto joined_r0x0c1ddb60;
    }
  }
LAB_0c1ddbde:
  cVar4 = '\0';
LAB_0c1ddb72:
  uStack_1a = 0x101;
  FUN_0c347d28(auStack_20,param_1);
  piVar3 = (int *)iRam200cec68;
  while( true ) {
    if (piVar3 == (int *)0x200cec68) {
      return cVar4;
    }
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_20);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == (char)uStack_1a)) &&
       (*(char *)((int)piVar3 + 0x53) == uStack_1a._1_1_)) break;
    piVar3 = (int *)*piVar3;
  }
  piVar2 = (int *)piVar3[0x1d];
  while( true ) {
    if (piVar2 == piVar3 + 0x1d) {
      return cVar4;
    }
    if (*(char *)(piVar2 + 2) == '\x03') break;
    piVar2 = (int *)*piVar2;
  }
  if (cVar4 != '\0') {
    return cVar4;
  }
  return *(char *)(piVar2 + 5);
joined_r0x0c1ddb60:
  if (piVar2 == piVar3 + 0x1d) goto LAB_0c1ddbde;
  if (*(char *)(piVar2 + 2) == '\x02') {
    cVar4 = *(char *)(piVar2 + 5);
    goto LAB_0c1ddb72;
  }
  piVar2 = (int *)*piVar2;
  goto joined_r0x0c1ddb60;
}


