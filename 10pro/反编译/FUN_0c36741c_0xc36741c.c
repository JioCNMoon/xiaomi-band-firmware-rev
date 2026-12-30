// FUN_0c36741c @ 0xc36741c  (thumb)

uint FUN_0c36741c(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = FUN_0c112640(param_1[1]);
    if (uVar1 != param_3) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb71598,0x2cb71484,uVar3,*puVar2);
      return uVar1;
    }
    iVar4 = FUN_0c112a7c(param_1[1]);
    if (-1 < iVar4) {
      return uVar1;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb715b0,0x2cb71484,uVar3,*puVar2);
  }
  else if (param_3 < (uint)param_1[2]) {
    iVar4 = param_1[6];
    if ((uint)param_1[2] < param_3 + iVar4) {
      iVar4 = (**(code **)*param_1)();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      iVar4 = param_1[6];
    }
    func_0x0c4c8db0(param_1[3] + iVar4,param_2,param_3);
    iVar4 = param_1[6];
    param_1[6] = iVar4 + param_3;
    if ((iVar4 + param_3 != param_1[2]) || (iVar4 = (**(code **)*param_1)(param_1), iVar4 == 0)) {
      return param_3;
    }
  }
  else {
    iVar4 = (**(code **)*param_1)();
    if (iVar4 == 0) {
      uVar1 = FUN_0c112640(param_1[1],param_2,param_3);
      return uVar1;
    }
  }
  return 0xffffffff;
}


