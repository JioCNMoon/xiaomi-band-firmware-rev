// FUN_0c5ec470 @ 0xc5ec470  (thumb)

void FUN_0c5ec470(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_24;
  
  iStack_24 = 0;
  if (iRam20124574 == 0) {
    FUN_0c130d20(3,0x2cbfa63c,0x2cbfa23c,0x2cd43d34);
    return;
  }
  iVar3 = param_2 + 0x24;
  iVar1 = FUN_0c78bae8(&iStack_24,iVar3,0xb);
  param_2 = param_2 + 4;
  iVar2 = param_1 + 0x60;
  iVar4 = iVar1;
  iVar5 = iStack_24;
  FUN_0c130d20(6,0x2cbfa658,0x2cbfa23c,0x2cd43d34,param_1,iVar2,iVar3,param_2,iVar1,iStack_24,
               param_3);
  if ((iVar1 == 0) && (iStack_24 != 0)) {
    iVar1 = func_0x0c4c9518(param_1,0x2cbfa6e0);
    if (iVar1 == 0) {
      if (*(code **)(iRam20124574 + 0x10) != (code *)0x0) {
        (**(code **)(iRam20124574 + 0x10))();
      }
    }
    else {
      FUN_0c130d20(3,0x2cbfa6f4,0x2cbfa23c,0x2cd43d34,param_1,iVar2,iVar3,param_2,iVar4,iVar5,
                   param_3);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbfa6c4,0x2cbfa23c,0x2cd43d34,iVar1,iVar2,iVar3,param_2,iVar4,iVar5,param_3);
  return;
}


