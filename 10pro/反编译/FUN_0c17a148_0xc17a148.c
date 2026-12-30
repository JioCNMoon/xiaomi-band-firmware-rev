// FUN_0c17a148 @ 0xc17a148  (thumb)

undefined4 FUN_0c17a148(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = false;
  while( true ) {
    iVar2 = FUN_0c135ba8(param_2,param_3,0x2cc97100);
    if (iVar2 == -1) break;
    if (iVar2 == 0x72) {
      bVar1 = true;
    }
  }
  piVar3 = (int *)FUN_0c135bfc();
  iVar2 = loca_id(param_1,param_3[*piVar3]);
  uVar6 = 0xffffffff;
  if (iVar2 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
  }
  else {
    piVar3 = (int *)FUN_0c135bfc();
    iVar4 = loca_id(param_1,param_3[*piVar3 + 1]);
    if (iVar4 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
    }
    else {
      iVar5 = func_0x0c4c9518(iVar4,iVar2);
      if (iVar5 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb268,*param_3);
      }
      else if (bVar1) {
        uVar6 = FUN_0c1798c0(param_1,iVar2,iVar4);
      }
      else {
        uVar6 = FUN_0c17972c();
      }
      FUN_0c17cf4c(iVar4);
    }
    FUN_0c17cf4c(iVar2);
  }
  return uVar6;
}


