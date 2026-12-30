// FUN_0c3752f8 @ 0xc3752f8  (thumb)

undefined4 FUN_0c3752f8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (-1 < param_1[1]) {
    FUN_0c0f9e48();
    param_1[1] = -1;
  }
  piVar3 = param_1 + 2;
  (**(code **)(*param_1 + 0x20))(param_1);
  iVar1 = FUN_0c110a98(piVar3,0x406,0x1b6);
  param_1[1] = iVar1;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72b20,0x2cb725ac,piVar3,*puVar2);
  }
  else {
    if ((*(char *)((int)param_1 + 0x51) == '\0') ||
       (iVar1 = (**(code **)(*param_1 + 0x10))(param_1), iVar1 == 0)) {
      *(undefined2 *)(param_1 + 0x14) = 0;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72b34,0x2cb725ac,piVar3,*puVar2);
  }
  return 0xffffffff;
}


