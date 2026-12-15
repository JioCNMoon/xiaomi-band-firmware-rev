// FUN_0c9b2768 @ 0xc9b2768  (thumb)

int * FUN_0c9b2768(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char acStack_24 [4];
  uint uStack_20;
  undefined1 auStack_1c [8];
  
  uStack_20 = 0;
  FUN_0c9b263c(acStack_24,param_1,0);
  if (acStack_24[0] == '\0') {
    return param_1;
  }
  FUN_0c9b212c(auStack_1c,*(int *)(*param_1 + -0xc) + (int)param_1);
  piVar1 = (int *)FUN_0c9b67e0(auStack_1c,0x2011fe00);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  (**(code **)(*piVar1 + 0x28))(piVar1,*(undefined4 *)(iVar2 + 0x18),0,iVar2,&uStack_20,param_2);
  FUN_0c9b60ec(auStack_1c);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c9b213c(iVar2,uStack_20 | *(uint *)(iVar2 + 0x10));
  return param_1;
}


