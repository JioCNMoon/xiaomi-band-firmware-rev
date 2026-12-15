// FUN_0c1dd640 @ 0xc1dd640  (thumb)

undefined4 FUN_0c1dd640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_18 [6];
  undefined2 uStack_12;
  
  uStack_12 = param_4;
  FUN_0c347d28(auStack_18,param_1);
  piVar3 = (int *)iRam200cec68;
  while( true ) {
    if (piVar3 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_18);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == (char)uStack_12)) &&
       (*(char *)((int)piVar3 + 0x53) == uStack_12._1_1_)) break;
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
  return piVar2[7];
}


