// font_name @ 0xc38c42a  (thumb)

undefined4 font_name(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x2f) {
    FUN_0c38c39c(param_1);
    uVar2 = FUN_0c3860f0(param_1,param_2);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


