// FUN_0c37545c @ 0xc37545c  (thumb)

uint FUN_0c37545c(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  (**(code **)(*param_1 + 0x14))();
  uVar2 = (uint)*(byte *)((int)param_1 + 0x53);
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  if (uVar2 != 0) {
    iVar1 = FUN_0c3752f8(param_1);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
      FUN_0c130d20(6,0x2cb72b48,0x2cb725ac,param_1 + 2);
      if (-1 < param_1[1]) {
        FUN_0c0f9e48();
        param_1[1] = -1;
      }
    }
  }
  (**(code **)(*param_1 + 0x1c))(param_1);
  return uVar2;
}


