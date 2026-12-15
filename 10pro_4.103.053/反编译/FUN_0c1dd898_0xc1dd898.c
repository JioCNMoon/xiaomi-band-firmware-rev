// FUN_0c1dd898 @ 0xc1dd898  (thumb)

undefined4 FUN_0c1dd898(undefined4 param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  if (param_2 == 0) {
    uVar3 = 10000;
    puVar4 = &UNK_0c1ddbe9;
  }
  else {
    uVar3 = 4000;
    puVar4 = (undefined *)0xc1dcf19;
  }
  cStack_22 = (char)param_2;
  cStack_21 = param_3;
  FUN_0c347d28(auStack_28,param_1);
  piVar2 = (int *)iRam200cec68;
  while( true ) {
    if (piVar2 == (int *)0x200cec68) {
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar2 + 2,auStack_28);
    if (((iVar1 == 0) && (*(char *)((int)piVar2 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar2 + 0x53) == cStack_21)) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2[0x16] == 0) {
    return 0;
  }
  FUN_0c347d28(piVar2[0x16] + 0x60,param_1);
  FUN_0c280bc0(piVar2[0x16],puVar4,uVar3,0,0);
  return 1;
}


