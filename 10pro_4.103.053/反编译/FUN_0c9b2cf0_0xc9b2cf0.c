// FUN_0c9b2cf0 @ 0xc9b2cf0  (thumb)

int * FUN_0c9b2cf0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [4];
  char acStack_28 [8];
  
  FUN_0c9b2588(acStack_28,param_1);
  if (acStack_28[0] != '\0') {
    FUN_0c9b212c(auStack_2c,*(int *)(*param_1 + -0xc) + (int)param_1);
    piVar1 = (int *)FUN_0c9b67e0(auStack_2c,0x2011fdf8);
    FUN_0c9b60ec(auStack_2c);
    iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
      FUN_0c9b212c(auStack_2c,iVar4);
      piVar2 = (int *)FUN_0c9b67e0(auStack_2c,0x20120084);
      uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c9b60ec(auStack_2c);
      *(uint *)(iVar4 + 0x4c) = uVar3;
    }
    else {
      uVar3 = *(uint *)(iVar4 + 0x4c) & 0xff;
    }
    iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,uVar5,iVar4,uVar3,param_3,param_4);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
    }
  }
  FUN_0c9b27e8(acStack_28);
  return param_1;
}


