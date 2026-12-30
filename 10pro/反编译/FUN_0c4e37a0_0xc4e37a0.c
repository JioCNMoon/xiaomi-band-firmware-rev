// FUN_0c4e37a0 @ 0xc4e37a0  (thumb)

void FUN_0c4e37a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_98 [132];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cbb5324,0x2cbb0238,0x2cd2ac40);
    return;
  }
  iVar1 = FUN_0c4e1a24();
  iVar4 = param_3;
  if (iVar1 != 0) {
    if (param_3 == 0) {
      uVar2 = FUN_0c4e1a10();
      func_0x0c4c8980(auStack_98,0,0x80);
      uVar3 = FUN_0c125c54(0x2cbbb17c,0x2cbbb164,uVar2);
      FUN_0c12a8bc(auStack_98,0x7f,uVar3,uVar2);
      FUN_0c4e2c60(param_2,auStack_98);
      return;
    }
    iVar4 = param_3 + -1;
  }
  if (iVar4 != 0x14) {
    FUN_0c4e32e8(param_1,param_2,param_3);
    return;
  }
  uVar2 = FUN_0c125c38(0x2cbbb194);
  FUN_0c4e2c60(param_2,uVar2);
  return;
}


