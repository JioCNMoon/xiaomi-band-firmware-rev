// FUN_0c07b254 @ 0xc07b254  (thumb)

int * FUN_0c07b254(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  char acStack_28 [8];
  
  FUN_0c477f96(acStack_28,param_1);
  if (acStack_28[0] != '\0') {
    uStack_2c = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x1c);
    FUN_0c076d6a(uStack_2c,0x200b85fc);
    piVar2 = (int *)FUN_0c0735ec(&uStack_2c);
    FUN_0c06f082(&uStack_2c);
    iVar5 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar6 = *(undefined4 *)(iVar5 + 0x18);
    if (*(int *)(iVar5 + 0x4c) == -1) {
      uStack_2c = *(undefined4 *)(iVar5 + 0x1c);
      FUN_0c076d6a(uStack_2c,0x200b7928);
      piVar3 = (int *)FUN_0c0735ec(&uStack_2c);
      uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c06f082(&uStack_2c);
      *(undefined4 *)(iVar5 + 0x4c) = uVar4;
    }
    uVar1 = *(undefined1 *)(iVar5 + 0x4c);
    uVar4 = FUN_0c486028();
    iVar5 = (**(code **)(*piVar2 + 0x20))(uVar4,piVar2,uVar6,iVar5,uVar1);
    if (iVar5 == 0) {
      iVar5 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c0785a8(iVar5,*(uint *)(iVar5 + 0x10) | 5);
    }
  }
  FUN_0c477ef4(acStack_28);
  return param_1;
}


