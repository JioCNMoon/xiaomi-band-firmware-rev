// FUN_0c25bf10 @ 0xc25bf10  (FUN_0c3a2658)

int FUN_0c25bf10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_18 [16];
  
  if (param_4 < 0) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    *puVar4 = 0x16;
  }
  else {
    uVar1 = func_0x0c2614f0(auStack_18,param_2,param_1);
    iVar2 = func_0x0c111720(0,0,0,0,uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == -1) {
      piVar3 = (int *)func_0x0c1245bc();
      iVar2 = *piVar3 + -4;
      if (iVar2 != 0) {
        iVar2 = -1;
      }
      return iVar2;
    }
  }
  return -1;
}


