// FUN_0c9ca78c @ 0xc9ca78c  (thumb)

int FUN_0c9ca78c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    uVar3 = 0x72;
    uVar4 = 0x2ccb28ac;
  }
  else {
    iVar1 = FUN_0c9d554c(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = func_0x0ca00710(0x2cdbdd18,param_1);
      func_0x0ca000b8(iVar2,0);
      *(undefined2 *)(iVar2 + 0x70) = 0x100;
      *(undefined4 *)(iVar2 + 0x88) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x74) = param_3;
      *(undefined4 *)(iVar2 + 0x78) = param_4;
      *(int *)(iVar2 + 0x7c) = param_2;
      *(int *)(iVar2 + 0x84) = iVar1;
      uStack_24 = 0;
      iVar1 = FUN_0c9d557c(param_2,param_3,param_4,0,&uStack_24);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2ccb2978,0x2cb8991c,0x2cdbdd04);
        uStack_24 = 0;
      }
      iVar1 = *(int *)(iVar2 + 100);
      if (iVar1 != 0) {
        func_0x0ca01218(iVar1);
        FUN_0c404c74(iVar1);
      }
      *(undefined4 *)(iVar2 + 100) = uStack_24;
      func_0x0ca00230(iVar2);
      return iVar2;
    }
    uVar3 = 0x7a;
    uVar4 = 0x2ccb29fc;
  }
  func_0x0ca00ac0(3,0x2ccb29a4,uVar3,0x2cdbdce8,uVar4);
  return 0;
}


