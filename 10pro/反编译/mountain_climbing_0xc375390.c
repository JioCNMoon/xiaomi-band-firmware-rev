// mountain_climbing @ 0xc375390  (FUN_0c3a2658)

void mountain_climbing(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iStack_20;
  undefined2 uStack_1c;
  
  bVar3 = *(char *)((int)param_1 + 0x5d) + *(char *)((int)param_1 + 0x52);
  *(byte *)((int)param_1 + 0x5d) = bVar3;
  if (*(char *)((int)param_1 + 0x53) == '\0') {
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    *(bool *)((int)param_1 + 0x53) = bVar3 >= *(byte *)(param_1 + 0x17);
    if (bVar3 < *(byte *)(param_1 + 0x17)) goto LAB_0c3753ea;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x52) = 0;
  }
  iVar1 = func_0x0c3752f8(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x18))(param_1);
    func_0x0c130d20(6,0x2cb72b48,0x2cb725ac,param_1 + 2);
    if (-1 < param_1[1]) {
      func_0x0c0f9e48();
      param_1[1] = -1;
    }
  }
LAB_0c3753ea:
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  func_0x0c36f560();
  iVar1 = func_0x0c36f580();
  iStack_20 = param_1[0x13];
  if ((iStack_20 != 0) && (iVar1 != 0)) {
    uStack_1c = func_0x0c3707b0();
    iVar2 = func_0x0c370370(&iStack_20);
    iStack_20 = iVar1;
    uStack_1c = func_0x0c3707b0();
    iVar1 = func_0x0c370370(&iStack_20);
    if (iVar2 != iVar1) {
      func_0x0c4c8980((int)param_1 + 0x5e,0,0x3a);
      return;
    }
  }
  return;
}


