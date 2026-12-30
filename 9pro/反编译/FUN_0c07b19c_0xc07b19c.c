// FUN_0c07b19c @ 0xc07b19c  (thumb)

int * FUN_0c07b19c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  char acStack_28 [8];
  
  FUN_0c477f96(acStack_28,param_1);
  if (acStack_28[0] != '\0') {
    uStack_2c = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x1c);
    FUN_0c076d6a(uStack_2c,0x200b85fc);
    piVar1 = (int *)FUN_0c0735ec(&uStack_2c);
    FUN_0c06f082(&uStack_2c);
    iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    if (*(int *)(iVar4 + 0x4c) == -1) {
      uStack_2c = *(undefined4 *)(iVar4 + 0x1c);
      FUN_0c076d6a(uStack_2c,0x200b7928);
      piVar2 = (int *)FUN_0c0735ec(&uStack_2c);
      uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c06f082(&uStack_2c);
      *(undefined4 *)(iVar4 + 0x4c) = uVar3;
    }
    iVar4 = (**(code **)(*piVar1 + 0x10))(piVar1,uVar5,iVar4,*(undefined1 *)(iVar4 + 0x4c),param_2);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c0785a8(iVar4,*(uint *)(iVar4 + 0x10) | 5);
    }
  }
  FUN_0c477ef4(acStack_28);
  return param_1;
}


