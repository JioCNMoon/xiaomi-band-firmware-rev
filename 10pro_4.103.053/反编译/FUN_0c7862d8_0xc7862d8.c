// FUN_0c7862d8 @ 0xc7862d8  (thumb)

void FUN_0c7862d8(undefined4 param_1,uint param_2,int *param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  if (param_3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d3c);
    return;
  }
  piVar1 = (int *)FUN_0c7a3720();
  iVar2 = *param_3 * 0x12 + 8;
  if (param_5 == '\0') {
    if (param_2 == 0xd0) {
      FUN_0c79e5b0(param_3);
      FUN_0c79c2e8(0xd0,param_3,iVar2);
    }
    else {
      FUN_0c79c2e8(param_2 & 0xffff,param_3,iVar2);
    }
    FUN_0ca4ef40(6,0,0x2cc988b8,0x2cc966e4,0x2cde2d3c);
  }
  else {
    *(undefined1 *)(param_3 + 1) = 1;
    if (param_2 == 0xd0) {
      FUN_0c79e5b0(param_3);
      FUN_0c79c2e8(0xd0,param_3,iVar2);
    }
    else {
      FUN_0c79c2e8(param_2 & 0xffff,param_3,iVar2);
    }
    uStack_2c = 2;
    uStack_24 = 0;
    if (((iRam20111538 != 0) && (piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
      uStack_28 = param_4;
      FUN_0ca4ef40(6,0,0x2cc98b68,0x2cc966e4,0x2cde2d3c);
      (*(code *)*piVar1)(&uStack_2c);
      return;
    }
  }
  return;
}


