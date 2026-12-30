// FUN_0c9f21fc @ 0xc9f21fc  (thumb)

undefined4 FUN_0c9f21fc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0c609e20(param_1,0x2ccbb08c);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 < 1) {
    FUN_0c60b864(param_1,0x2ccbb09c);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  else {
    piVar2 = (int *)FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      FUN_0c9c1300();
      return 1;
    }
  }
  uVar3 = FUN_0c60b864(param_1,0x2ccbb09c);
  return uVar3;
}


