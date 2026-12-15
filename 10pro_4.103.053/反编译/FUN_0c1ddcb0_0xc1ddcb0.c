// FUN_0c1ddcb0 @ 0xc1ddcb0  (thumb)

undefined4 FUN_0c1ddcb0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  int iStack_20;
  undefined2 uStack_1a;
  
  uStack_1a = 0x100;
  FUN_0c347d28(&iStack_20,param_1);
  piVar4 = (int *)iRam200cec68;
  while( true ) {
    if (piVar4 == (int *)0x200cec68) goto LAB_0c1ddd1c;
    iVar5 = FUN_0c347bf4(piVar4 + 2,&iStack_20);
    if (((iVar5 == 0) && (*(char *)((int)piVar4 + 0x52) == (char)uStack_1a)) &&
       (*(char *)((int)piVar4 + 0x53) == uStack_1a._1_1_)) break;
    piVar4 = (int *)*piVar4;
  }
  for (piVar3 = (int *)piVar4[0x1d]; piVar3 != piVar4 + 0x1d; piVar3 = (int *)*piVar3) {
    if (*(char *)(piVar3 + 2) == '\x02') {
      return 0;
    }
  }
LAB_0c1ddd1c:
  iVar5 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uVar1 = FUN_0c1d9c60();
  FUN_0c34b254(uVar1,1,&iStack_20,&iStack_24,&UNK_0c1e8de9);
  if (0 < iStack_24) {
    iVar6 = 0;
    do {
      iVar2 = FUN_0c347bf4(iStack_20 + iVar5,param_1);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 6;
      if (iVar2 == 0) {
        uVar1 = 1;
        goto LAB_0c1ddd5a;
      }
    } while (iVar6 < iStack_24);
  }
  uVar1 = 0;
LAB_0c1ddd5a:
  if (iStack_20 == 0) {
    return uVar1;
  }
  FUN_0ca57f88();
  return uVar1;
}


