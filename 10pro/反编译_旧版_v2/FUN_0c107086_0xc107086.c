// FUN_0c107086 @ 0xc107086  (FUN_0c3a2658)

int FUN_0c107086(undefined4 param_1)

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
  
  uVar1 = func_0x0c1267c4();
  iVar2 = func_0x0c106d5c(auStack_34,param_1,in_stack_00000000,uVar1,&stack0x00000004,&iStack_38);
  if (-1 < iVar2) {
    iVar2 = func_0x0c0f9300(uStack_24,auStack_34[0],uStack_2c,uStack_28,uStack_20,0,0);
    if (-1 < iVar2) {
      return iVar2;
    }
    func_0x0c107100(auStack_34);
    if (iStack_38 != 0) {
      func_0x0c107118(param_1);
    }
  }
  piVar3 = (int *)func_0x0c1245bc();
  *piVar3 = -iVar2;
  return -1;
}


