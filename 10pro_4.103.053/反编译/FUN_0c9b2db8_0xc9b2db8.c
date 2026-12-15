// FUN_0c9b2db8 @ 0xc9b2db8  (thumb)

int * FUN_0c9b2db8(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_2c [4];
  char acStack_28 [8];
  
  FUN_0c9b2588(acStack_28,param_1);
  if (acStack_28[0] != '\0') {
    FUN_0c9b212c(auStack_2c,*(int *)(*param_1 + -0xc) + (int)param_1);
    piVar1 = (int *)FUN_0c9b67e0(auStack_2c,0x2011fdf8);
    FUN_0c9b60ec(auStack_2c);
    iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
      FUN_0c9b212c(auStack_2c,iVar4);
      piVar3 = (int *)FUN_0c9b67e0(auStack_2c,0x20120084);
      uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(auStack_2c);
      *(uint *)(iVar4 + 0x4c) = uVar5;
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0x4c) & 0xff;
    }
    uVar2 = FUN_0ca9d35c();
    iVar4 = (**(code **)(*piVar1 + 0x20))(uVar2,piVar1,uVar6,iVar4,uVar5);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
    }
  }
  FUN_0c9b27e8(acStack_28);
  return param_1;
}


