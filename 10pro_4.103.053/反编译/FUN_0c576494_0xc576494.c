// FUN_0c576494 @ 0xc576494  (thumb)

int * FUN_0c576494(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2cc329bc,0x2cc32d6c,param_2);
  uStack_14 = 0x2cdbcb90;
  uVar1 = FUN_0c56f834(&uStack_14,0);
  FUN_0ca4ef40(6,0,0x2cc32f78,0x2cc32d6c,uVar1);
  (**(code **)(*param_1 + 0x5c))(param_1,0x1f);
  if ((char)param_1[0x20] == '\0') {
    uStack_14 = 0x2cdbcb70;
    uVar1 = FUN_0c56f834(&uStack_14);
    FUN_0ca4ef40(6,0,0x2cc32fac,0x2cc32d6c,uVar1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x20);
    piVar2 = (int *)FUN_0c576410(param_1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc32f90,0x2cc32d6c,*(undefined4 *)(param_1[0x1c] + 0xc));
    piVar2 = (int *)FUN_0c576410(param_1);
  }
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)param_1[4], -1 < (int)piVar2)) {
    piVar2 = (int *)FUN_0ca2a76c(piVar2,param_1 + 0x1e,uRam2ce06868);
    if ((int)piVar2 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      return (int *)-*piVar2;
    }
    return piVar2;
  }
  return piVar2;
}


