// FUN_0c1ddfa8 @ 0xc1ddfa8  (thumb)

void FUN_0c1ddfa8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_20 [6];
  undefined2 uStack_1a;
  
  uVar1 = FUN_0c1d9c60();
  iVar2 = FUN_0c34a684(uVar1,param_1,1);
  uVar1 = FUN_0c1e912c();
  iVar3 = FUN_0c347bf4(uVar1,param_1);
  if ((iVar3 != 0) && (iVar2 == 0)) {
    uVar1 = FUN_0c347c5c(uVar1);
    FUN_0ca4ef40(6,0,0x2cbcd2a4,0x2cbcb8a4,0x2cbe98d4,0x2cd785ac,uVar1);
    uStack_1a = 0x101;
    FUN_0c347d28(auStack_20,param_1);
    for (piVar4 = (int *)iRam200cec68; piVar4 != (int *)0x200cec68; piVar4 = (int *)*piVar4) {
      iVar2 = FUN_0c347bf4(piVar4 + 2,auStack_20);
      if (((iVar2 == 0) && (*(char *)((int)piVar4 + 0x52) == (char)uStack_1a)) &&
         (*(char *)((int)piVar4 + 0x53) == uStack_1a._1_1_)) {
        *(undefined1 *)(piVar4 + 0x1c) = 1;
        return;
      }
    }
  }
  return;
}


