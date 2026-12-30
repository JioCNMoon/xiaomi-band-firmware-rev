// FUN_0c6287dc @ 0xc6287dc  (thumb)

undefined4 FUN_0c6287dc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 1) {
    iVar1 = FUN_0c6099c8(param_1,1);
    uVar2 = (uint)(iVar1 == 0);
  }
  else {
    uVar2 = FUN_0c60c450(param_1,1,0,0);
  }
  iVar1 = FUN_0c6099c8(param_1,2);
  if (iVar1 != 0) {
    FUN_0c61d138(param_1);
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar5 = 0xc628829;
  uVar3 = FUN_0c12bd08(uVar2);
  iVar1 = FUN_0c60c2f8(uVar3,1,0,0,param_1,uVar2,&stack0xfffffff0,uVar5);
  puVar4 = (undefined4 *)FUN_0c1245bc();
  *puVar4 = 0;
  uVar5 = FUN_0c180398(iVar1);
  if (iVar1 != 0) {
    uVar3 = FUN_0c60c030();
    return uVar3;
  }
  FUN_0c609f3c(uVar3,uVar5);
  return 1;
}


