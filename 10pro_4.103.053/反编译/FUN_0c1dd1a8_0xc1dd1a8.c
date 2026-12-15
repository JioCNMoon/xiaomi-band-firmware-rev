// FUN_0c1dd1a8 @ 0xc1dd1a8  (thumb)

undefined4 FUN_0c1dd1a8(undefined4 param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  cStack_21 = '\x01';
  cStack_22 = param_2;
  FUN_0c347d28(auStack_28,param_1);
  piVar4 = (int *)iRam200cec68;
  while( true ) {
    if (piVar4 == (int *)0x200cec68) {
      uVar3 = FUN_0c347c5c(param_1);
      FUN_0ca4ef40(3,0,0x2cbcd154,0x2cbcb8a4,0x2cbe98d4,0x2cd78644,uVar3);
      return 0xffffffff;
    }
    iVar1 = FUN_0c347bf4(piVar4 + 2,auStack_28);
    if (((iVar1 == 0) && (*(char *)((int)piVar4 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar4 + 0x53) == cStack_21)) break;
    piVar4 = (int *)*piVar4;
  }
  *(char *)(piVar4 + 0x15) = (char)param_3;
  if (param_3 == 1) {
    uVar3 = 0x2cbcd140;
  }
  else {
    uVar3 = 0x2cbcd148;
  }
  uVar2 = FUN_0c347c5c(param_1);
  FUN_0ca4ef40(6,0,0x2cbcd18c,0x2cbcb8a4,0x2cbe98d4,0x2cd78644,uVar3,uVar2);
  return 0;
}


