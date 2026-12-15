// FUN_0c1dd5ce @ 0xc1dd5ce  (thumb)

undefined4 FUN_0c1dd5ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_20 [6];
  undefined2 uStack_1a;
  
  uStack_1a = param_4;
  FUN_0c347d28(auStack_20,param_3);
  piVar3 = (int *)iRam200cec68;
  while( true ) {
    if (piVar3 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_20);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == (char)uStack_1a)) &&
       (*(char *)((int)piVar3 + 0x53) == uStack_1a._1_1_)) break;
    piVar3 = (int *)*piVar3;
  }
  piVar2 = (int *)piVar3[0x1d];
  while( true ) {
    if (piVar3 + 0x1d == piVar2) {
      return 0;
    }
    if (*(char *)(piVar2 + 2) == '\x02') break;
    piVar2 = (int *)*piVar2;
  }
  piVar2[7] = param_2;
  return 1;
}


