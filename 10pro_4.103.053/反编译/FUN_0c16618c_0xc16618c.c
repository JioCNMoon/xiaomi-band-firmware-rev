// FUN_0c16618c @ 0xc16618c  (thumb)

undefined4 FUN_0c16618c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c1791ec(0x1c052145,0x21,0);
  *(int *)(param_2 + 0x26c) = iVar1;
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbde458,0x183,0x2cd8232c,0x2cbde4a4);
    uVar3 = 0xfffffff4;
  }
  else {
    FUN_0c179284();
    iVar1 = *param_1;
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0c1456f0(param_1[1]);
      iVar4 = *piVar2;
      *(int *)(param_2 + 0x204) = iVar4;
      if (0 < iVar4) {
        iVar1 = func_0x0c195cdc(iVar1,param_2 + 0x208);
        if (iVar1 == 0) {
          *(int *)(param_2 + 0x208) = param_2;
          *(int *)(param_2 + 0x274) = *(int *)(param_2 + 0x274) + 1;
        }
        else {
          FUN_0c175ce8(2,0x2cbde458,0x196,0x2cd8232c,0x2cbde4c0,iVar1);
          *(undefined4 *)(param_2 + 0x204) = 0xffffffff;
        }
      }
    }
    FUN_0c175ce8(4,0x2cbde458,0x19c,0x2cd8232c,0x2cbde4e4);
    FUN_0c145244(param_1[1],0x1c051fb1,0x40,param_2 + 0x204);
    uVar3 = 0;
  }
  return uVar3;
}


