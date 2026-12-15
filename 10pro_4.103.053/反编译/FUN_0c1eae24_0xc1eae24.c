// FUN_0c1eae24 @ 0xc1eae24  (thumb)

void FUN_0c1eae24(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_0c1dd2d4(param_1,0,2);
  FUN_0ca4ef40(6,0,0x2cbd0d34,0x2cbcb8a4,0x2cbd0cec,0x2cd7aa04,0x2cd7a9d8,uVar2);
  FUN_0cab4460(uVar2,0x2cbd0d5c,1,0);
  piVar3 = (int *)iRam200cef20;
  while( true ) {
    if (piVar3 == (int *)0x200cef20) {
      return;
    }
    iVar1 = FUN_0c347bf4(piVar3[0xc],param_1);
    if (iVar1 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  FUN_0c280bc0(piVar3[0xb],&UNK_0c1e91d5,0x5dc,0,0);
  return;
}


