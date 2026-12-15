// FUN_0c1ddf4e @ 0xc1ddf4e  (thumb)

undefined1 FUN_0c1ddf4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_18 [6];
  undefined2 uStack_12;
  
  uStack_12 = param_4;
  FUN_0c347d28(auStack_18,param_1);
  piVar2 = (int *)iRam200cec68;
  while( true ) {
    if (piVar2 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar2 + 2,auStack_18);
    if (((iVar1 == 0) && (*(char *)((int)piVar2 + 0x52) == (char)uStack_12)) &&
       (*(char *)((int)piVar2 + 0x53) == uStack_12._1_1_)) break;
    piVar2 = (int *)*piVar2;
  }
  return *(undefined1 *)(piVar2 + 0x1c);
}


