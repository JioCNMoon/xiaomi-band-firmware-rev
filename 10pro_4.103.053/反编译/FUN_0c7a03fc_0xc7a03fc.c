// FUN_0c7a03fc @ 0xc7a03fc  (thumb)

void FUN_0c7a03fc(uint param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d3c);
    return;
  }
  piVar1 = (int *)FUN_0c7a3720();
  iVar2 = *param_2 * 0x12 + 8;
  if (param_4 == 0) {
    if (param_1 == 0xd0) {
      FUN_0c79e5b0(param_2);
      FUN_0c79c2e8(0xd0,param_2,iVar2);
    }
    else {
      FUN_0c79c2e8(param_1 & 0xffff,param_2,iVar2);
    }
    FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4,0x2cde2d3c);
  }
  else {
    *(undefined1 *)(param_2 + 1) = 1;
    if (param_1 == 0xd0) {
      FUN_0c79e5b0(param_2);
      FUN_0c79c2e8(0xd0,param_2,iVar2);
    }
    else {
      FUN_0c79c2e8(param_1 & 0xffff,param_2,iVar2);
    }
    uStack_2c = 2;
    uStack_24 = 0;
    if (((iRam20111538 != 0) && (piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
      uStack_28 = param_3;
      FUN_0ca4ef40(6,0,0x2cc98b68,0x2cc966e4,0x2cde2d3c);
      (*(code *)*piVar1)(&uStack_2c);
      return;
    }
  }
  return;
}


