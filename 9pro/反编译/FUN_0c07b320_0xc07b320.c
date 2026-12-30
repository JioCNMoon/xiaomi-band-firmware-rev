// FUN_0c07b320 @ 0xc07b320  (thumb)

int * FUN_0c07b320(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  char acStack_28 [8];
  
  FUN_0c477f96(acStack_28,param_1);
  if (acStack_28[0] != '\0') {
    iVar3 = *(int *)(*param_1 + -0xc);
    uVar4 = *(undefined4 *)((int)param_1 + iVar3 + 0x18);
    if (*(int *)((int)param_1 + iVar3 + 0x4c) == -1) {
      uStack_2c = *(undefined4 *)((int)param_1 + iVar3 + 0x1c);
      FUN_0c076d6a(uStack_2c,0x200b7928);
      piVar1 = (int *)FUN_0c0735ec(&uStack_2c);
      uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c06f082(&uStack_2c);
      *(undefined4 *)((int)param_1 + iVar3 + 0x4c) = uVar2;
    }
    iVar3 = getOwnPropertyNames(uVar4,param_2);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c0785a8(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
  }
  FUN_0c477ef4(acStack_28);
  return param_1;
}


