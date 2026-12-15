// FUN_0c1dd74c @ 0xc1dd74c  (thumb)

undefined4 FUN_0c1dd74c(undefined4 param_1,char param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_20 [6];
  char cStack_1a;
  char cStack_19;
  
  cStack_19 = '\x01';
  cStack_1a = param_2;
  FUN_0c347d28(auStack_20,param_1);
  piVar3 = (int *)iRam200cec68;
  while( true ) {
    if (piVar3 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar3 + 2,auStack_20);
    if (((iVar1 == 0) && (*(char *)((int)piVar3 + 0x52) == cStack_1a)) &&
       (*(char *)((int)piVar3 + 0x53) == cStack_19)) break;
    piVar3 = (int *)*piVar3;
  }
  piVar2 = (int *)piVar3[0x1d];
  while( true ) {
    if (piVar3 + 0x1d == piVar2) {
      return 0;
    }
    if (*(byte *)(piVar2 + 2) == param_3) break;
    piVar2 = (int *)*piVar2;
  }
  *(undefined2 *)((int)piVar2 + 0x12) = param_4;
  return 1;
}


