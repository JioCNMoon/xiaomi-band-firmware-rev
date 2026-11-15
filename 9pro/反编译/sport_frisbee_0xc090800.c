// sport_frisbee @ 0xc090800  (thumb)

void sport_frisbee(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_2 >> 2) * 3;
  uVar2 = func_0x0c071170(iVar1);
  *param_3 = uVar2;
  func_0x0c0b4c7c(uVar2,iVar1,param_3 + 1,param_1,param_2);
  return;
}


