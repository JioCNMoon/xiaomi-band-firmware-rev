// q8F @ 0xc107086  (thumb)

int q8F(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_00000000;
  int iStack_38;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = FUN_0c1267c4();
  iVar2 = FUN_0c106d5c(auStack_34,param_1,in_stack_00000000,uVar1,&stack0x00000004,&iStack_38);
  if (-1 < iVar2) {
    iVar2 = FUN_0c0f9300(uStack_24,auStack_34[0],uStack_2c,uStack_28,uStack_20,0,0);
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_0c107100(auStack_34);
    if (iStack_38 != 0) {
      FUN_0c107118(param_1);
    }
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = -iVar2;
  return -1;
}


