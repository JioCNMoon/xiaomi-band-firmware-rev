// on_destroy @ 0xc173ee8  (thumb)

undefined8 on_destroy(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_00000000;
  int *in_stack_00000004;
  undefined4 uStack_24;
  
  iVar5 = *in_stack_00000004;
  iVar4 = in_stack_00000004[1];
  iVar2 = iVar4;
  iVar3 = iVar5;
  if ((in_stack_00000000 < 3) ||
     ((in_stack_00000004[5] == -1 &&
      (iVar2 = -1, iVar3 = in_stack_00000004[4],
      (int)((uint)*(byte *)(in_stack_00000004[4] + 5) << 0x1b) < 0)))) {
    uVar6 = func_0x0c16f0d0(param_1,&uStack_24,in_stack_00000004[2],in_stack_00000004[3]);
    iVar1 = (int)uVar6;
    if (iVar1 == 0) {
      uVar6 = 0x600000000;
    }
    else {
      uVar6 = func_0x0c15e558(param_1,(int)((ulonglong)uVar6 >> 0x20),iVar5,iVar4,iVar3,iVar2,
                              uStack_24,iVar1,2);
      func_0x0c16f09c(param_1,iVar1,uStack_24);
    }
  }
  else {
    uVar6 = func_0x0c14d222(param_1,0x2c661eb4);
  }
  return uVar6;
}


