// FUN_0c1dd2d4 @ 0xc1dd2d4  (thumb)

short FUN_0c1dd2d4(undefined4 param_1,char param_2,uint param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  cStack_21 = (char)param_3;
  cStack_22 = param_2;
  FUN_0c347d28(auStack_28,param_1);
  for (piVar5 = (int *)iRam200cec68; piVar5 != (int *)0x200cec68; piVar5 = (int *)*piVar5) {
    iVar3 = FUN_0c347bf4(piVar5 + 2,auStack_28);
    if (((iVar3 == 0) && (*(char *)((int)piVar5 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar5 + 0x53) == cStack_21)) {
      sVar1 = *(short *)((int)piVar5 + 0x4e);
      goto LAB_0c1dd326;
    }
  }
  cStack_21 = '\x01';
  cStack_22 = param_2;
  FUN_0c347d28(auStack_28,param_1);
  for (piVar5 = (int *)iRam200cec68; piVar5 != (int *)0x200cec68; piVar5 = (int *)*piVar5) {
    iVar3 = FUN_0c347bf4(piVar5 + 2,auStack_28);
    if (((iVar3 == 0) && (*(char *)((int)piVar5 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar5 + 0x53) == cStack_21)) {
      piVar4 = (int *)piVar5[0x1d];
      goto joined_r0x0c1dd3a6;
    }
  }
LAB_0c1dd336:
  uVar2 = FUN_0c347c5c(param_1);
  FUN_0ca4ef40(3,0,0x2cbcd1bc,0x2cbcb8a4,0x2cbe98d4,0x2cd7860c,uVar2,param_3);
  return -1;
joined_r0x0c1dd3a6:
  if (piVar4 == piVar5 + 0x1d) goto LAB_0c1dd336;
  if (*(byte *)(piVar4 + 2) == param_3) {
    sVar1 = *(short *)(piVar4 + 4);
LAB_0c1dd326:
    if (sVar1 != -1) {
      return sVar1;
    }
    goto LAB_0c1dd336;
  }
  piVar4 = (int *)*piVar4;
  goto joined_r0x0c1dd3a6;
}


