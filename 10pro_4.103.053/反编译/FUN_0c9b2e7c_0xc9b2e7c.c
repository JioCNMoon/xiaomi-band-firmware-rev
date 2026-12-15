// FUN_0c9b2e7c @ 0xc9b2e7c  (thumb)

int * FUN_0c9b2e7c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [4];
  char acStack_28 [12];
  
  FUN_0c9b2588(acStack_28,param_3);
  if (acStack_28[0] != '\0') {
    FUN_0c9b212c(auStack_2c,*(int *)(*param_3 + -0xc) + (int)param_3);
    piVar1 = (int *)FUN_0c9b67e0(auStack_2c,0x2011fdf8);
    FUN_0c9b60ec(auStack_2c);
    iVar3 = *(int *)(*param_3 + -0xc) + (int)param_3;
    uVar5 = *(undefined4 *)(iVar3 + 0x18);
    if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
      FUN_0c9b212c(auStack_2c,iVar3);
      piVar2 = (int *)FUN_0c9b67e0(auStack_2c,0x20120084);
      uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c9b60ec(auStack_2c);
      *(uint *)(iVar3 + 0x4c) = uVar4;
    }
    else {
      uVar4 = *(uint *)(iVar3 + 0x4c) & 0xff;
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(param_1,param_2,piVar1,uVar5,iVar3,uVar4);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_3 + -0xc) + (int)param_3;
      FUN_0c9b213c(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
  }
  FUN_0c9b27e8(acStack_28);
  return param_3;
}


