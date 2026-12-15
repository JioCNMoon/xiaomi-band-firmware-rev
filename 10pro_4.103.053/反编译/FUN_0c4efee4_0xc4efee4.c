// FUN_0c4efee4 @ 0xc4efee4  (thumb)

undefined8 FUN_0c4efee4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0c4c0eac();
  if (((int)uVar3 != 0) && (piVar2 = *(int **)((int)uVar3 + 0x8c), piVar2 != (int *)0x0)) {
    if (*(code **)(*piVar2 + 8) == (code *)0xc4efe79) {
      if ((2 < in_stack_00000000) &&
         (iVar1 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar3 >> 0x20),
                               *(undefined4 *)(in_stack_00000004 + 0x10),
                               *(undefined4 *)(in_stack_00000004 + 0x14)), iVar1 != 0)) {
        uStack_20 = *(undefined4 *)(in_stack_00000004 + 0x10);
        uStack_1c = *(undefined4 *)(in_stack_00000004 + 0x14);
        uVar3 = FUN_0c4c1aec(param_1,0xc4efc95,1,0,1,&uStack_20);
        uVar4 = FUN_0c4c0ef4(piVar2[2],piVar2[3]);
        if ((int)uVar4 == 0) {
          FUN_0c4c1044(param_1,(int)((ulonglong)uVar4 >> 0x20),piVar2[2],piVar2[3]);
        }
        *(undefined8 *)(piVar2 + 2) = uVar3;
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2,param_1,in_stack_00000000,in_stack_00000004);
    }
  }
  return 0x300000000;
}


