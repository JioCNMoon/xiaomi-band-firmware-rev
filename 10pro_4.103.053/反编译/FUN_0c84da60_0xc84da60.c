// FUN_0c84da60 @ 0xc84da60  (thumb)

void FUN_0c84da60(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbc1fc,0x2ccbb310,0x2cdefc58);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x418);
    if (iVar2 == 0) {
      iVar2 = FUN_0c842134();
      *(int *)(param_1 + 0x418) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        return;
      }
      if (*(int *)(param_1 + 0x428) != 0) {
        (**(code **)(iVar2 + 0x48))(iVar2,0xc84d8e5,*(int *)(param_1 + 0x428),param_1);
        (**(code **)(iVar2 + 0x54))(iVar2,0xc84d8d1,*(undefined4 *)(param_1 + 0x428),param_1);
        (**(code **)(iVar2 + 0x68))(iVar2,0xc84d8bd,*(undefined4 *)(param_1 + 0x428),param_1);
        (**(code **)(iVar2 + 0x5c))(iVar2,0xc84d895,*(undefined4 *)(param_1 + 0x428),param_1);
      }
    }
    (**(code **)(iVar2 + 0x14))(iVar2);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x41c);
    if (*(int *)(param_1 + 0x41c) != 0) {
      uVar1 = *(uint *)(param_1 + 0x424);
      if ((uVar1 != 0) && (uVar1 = (uint)*(byte *)(uVar1 + 0x69), uVar1 != 0)) {
        (**(code **)(iVar2 + 0x20))(iVar2,param_1);
        if (*(int *)(param_1 + 0x420) != 0) {
          func_0x0c595e30(param_1,*(int *)(param_1 + 0x420),0x410);
        }
        uVar1 = 0x210;
      }
      if ((int)*(short *)(param_1 + 0x410) != uVar1) {
        *(short *)(param_1 + 0x410) = (short)uVar1;
        *(undefined2 *)(param_1 + 0x412) = 0x101;
      }
    }
  }
  return;
}


