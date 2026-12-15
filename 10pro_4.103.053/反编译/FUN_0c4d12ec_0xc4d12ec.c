// FUN_0c4d12ec @ 0xc4d12ec  (thumb)

undefined8 FUN_0c4d12ec(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int *piStack_1c;
  
  uVar5 = FUN_0c4c1a10();
  if ((*(int *)uVar5 == 0) || (iVar4 = *(int *)(*(int *)uVar5 + 4), iVar4 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  }
  else if (0 < in_stack_00000000) {
    uVar5 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar5 >> 0x20),*in_stack_00000004,
                         in_stack_00000004[1],0x2cbf7584);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar2 = FUN_0c4c261c(param_1,uVar3,(int)uVar5,uVar3,0);
    FUN_0c4c1044(param_1,iVar2,(int)uVar5,uVar3);
    uVar3 = FUN_0c5294a4(param_1);
    piStack_1c = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_1c != (int *)0x0) {
      piStack_1c[2] = iVar2;
      *piStack_1c = 0x2cdb4150;
      piStack_1c[1] = iVar4;
    }
    FUN_0c4edd64(uVar3,&piStack_1c);
    piVar1 = piStack_1c;
    piStack_1c = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    return 0x100000001;
  }
  return 0x100000000;
}


