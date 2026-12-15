// FUN_0c576498 @ 0xc576498  (thumb)

int FUN_0c576498(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc329bc,0x2cc32d6c,param_2);
  uStack_14 = 0x2cdbcb90;
  uVar2 = FUN_0c56f834(&uStack_14,0);
  FUN_0ca4ef40(6,0,0x2cc32f78,0x2cc32d6c,uVar2);
  (**(code **)(*param_1 + 0x5c))(param_1,0x1f);
  if ((char)param_1[0x20] == '\0') {
    uStack_14 = 0x2cdbcb70;
    uVar2 = FUN_0c56f834(&uStack_14);
    FUN_0ca4ef40(6,0,0x2cc32fac,0x2cc32d6c,uVar2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x20);
    iVar3 = FUN_0c576410(param_1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc32f90,0x2cc32d6c,*(undefined4 *)(param_1[0x1c] + 0xc));
    iVar3 = FUN_0c576410(param_1);
  }
  if ((iVar3 != 0) && (iVar3 = param_1[4], -1 < iVar3)) {
    iVar3 = FUN_0ca2a76c(iVar3,param_1 + 0x1e,uRam2ce06868);
    if (iVar3 < 0) {
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
    return iVar3;
  }
  return iVar3;
}


