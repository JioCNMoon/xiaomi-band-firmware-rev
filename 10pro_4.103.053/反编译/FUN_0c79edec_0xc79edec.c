// FUN_0c79edec @ 0xc79edec  (thumb)

void FUN_0c79edec(uint param_1,int *param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined1 uStack_24;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ba0);
  }
  else {
    if (param_3 != 0x2a) {
      FUN_0ca4ef40(6,0,0x2cc987f8,0x2cc966e4,0x2cde2ba0);
      return;
    }
    piVar4 = param_2 + 2;
    piVar3 = (int *)((int)piVar4 + *param_2 * 0x12);
    if (*param_2 * 0x12 != 0) {
      do {
        if (*piVar4 == 0x2a) {
          *(char *)((int)piVar4 + 5) = '\x02' - param_4;
          iVar1 = FUN_0c7981ec();
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            iVar1 = 0;
          }
          else {
            iVar1 = *(int *)(iVar1 + 0xc);
          }
          iVar2 = *(int *)((int)piVar4 + 6);
          if (((*(int *)((int)piVar4 + 6) == 0) && (iVar2 = iVar1, *piVar4 == 10)) &&
             (iVar2 = FUN_0c5f480c(), iVar2 == 0)) {
            iVar2 = iVar1;
          }
          FUN_0c79ebe8(param_1,0x2a,'\x02' - param_4,iVar2);
          piVar3 = (int *)FUN_0c7a3720();
          iVar1 = *param_2;
          if (param_1 == 0xd0) {
            FUN_0c79e5b0(param_2);
          }
          FUN_0c79c2e8(param_1 & 0xffff,param_2,iVar1 * 0x12 + 8);
          uStack_2c = 2;
          uStack_24 = 0;
          if (iRam20111538 == 0) {
            return;
          }
          if (piVar3 == (int *)0x0) {
            return;
          }
          if (*piVar3 == 0) {
            return;
          }
          piStack_28 = piVar4;
          FUN_0ca4ef40(6,0,0x2cc987c0,0x2cc966e4,0x2cde2b78);
          (*(code *)*piVar3)(&uStack_2c);
          return;
        }
        piVar4 = (int *)((int)piVar4 + 0x12);
      } while (piVar4 != piVar3);
    }
  }
  return;
}


