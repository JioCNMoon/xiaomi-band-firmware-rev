// FUN_0c79ed44 @ 0xc79ed44  (thumb)

void FUN_0c79ed44(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4,0x2cde2ee0);
    return;
  }
  piVar2 = (int *)FUN_0c7a3720();
  FUN_0c776cd4(*param_1);
  FUN_0c79ebe8(*param_1,0x4c,2,0);
  if (param_1[0xd] != 0) {
    FUN_0ca57f88();
  }
  param_1[0xd] = 0;
  uVar3 = FUN_0c797990(*param_1);
  iVar1 = iRam20111538;
  uStack_20 = 0;
  param_1[0xd] = uVar3;
  uStack_24 = 2;
  uStack_1c = 0;
  if (((iVar1 != 0) && (piVar2 != (int *)0x0)) && (*piVar2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc987c0,0x2cc966e4,0x2cde2ee0);
    (*(code *)*piVar2)(&uStack_24);
  }
  FUN_0ca4ef40(6,0,0x2cc987e0,0x2cc966e4,0x2cde2ee0);
  return;
}


