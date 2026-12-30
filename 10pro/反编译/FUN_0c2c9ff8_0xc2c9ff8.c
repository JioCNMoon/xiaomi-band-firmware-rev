// FUN_0c2c9ff8 @ 0xc2c9ff8  (thumb)

void FUN_0c2c9ff8(undefined4 param_1,int param_2,undefined1 param_3,char *param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  
  if ((((param_4 == (char *)0x0) ||
       (iVar1 = func_0x0c4c85b0(param_4), unaff_r4 = param_2, iVar1 == 0)) || (*param_4 == '-')) ||
     (iVar2 = FUN_0c2bc854(param_4,iVar1), iVar2 == 0)) {
    FUN_0c2be4d4(param_1,0x2cb501f8);
  }
  else if (((param_5 != (char *)0x0) && (iVar2 = func_0x0c4c85b0(param_5), iVar2 != 0)) &&
          ((*param_5 != '-' && (iVar3 = FUN_0c2bc854(param_5,iVar2), iVar3 != 0)))) {
    *(undefined1 *)(param_2 + 0x108) = param_3;
    iVar3 = FUN_0c2bea58(param_1,iVar1 + 1);
    *(int *)(param_2 + 0x10c) = iVar3;
    if (iVar3 == 0) {
      FUN_0c2be274(param_1,0x2cb50220);
      return;
    }
    func_0x0c4c8db0(iVar3,param_4,iVar1 + 1);
    iVar1 = FUN_0c2bea58(param_1,iVar2 + 1);
    *(int *)(param_2 + 0x110) = iVar1;
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,param_5,iVar2 + 1);
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x100;
      return;
    }
    goto LAB_0c2ca0aa;
  }
  FUN_0c2be4d4(param_1,0x2cb5020c);
LAB_0c2ca0aa:
  FUN_0c2bea8c(param_1,*(undefined4 *)(unaff_r4 + 0x10c));
  *(undefined4 *)(unaff_r4 + 0x10c) = 0;
  FUN_0c2be274(param_1,0x2cb50220);
  return;
}


