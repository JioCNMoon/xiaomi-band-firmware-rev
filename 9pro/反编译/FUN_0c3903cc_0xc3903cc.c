//  @ 0xc3903cc  (thumb)

void FUN_0c3903cc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c68ec59);
  piVar2 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
  if (iVar1 == 0) {
    func_0x0c1bbaba(param_1[5],1);
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 == 0x1d)) {
      func_0x0c469070(param_1 + 0x89,0x2d,0,0);
      watchface_set_slot_pos(piVar2 + 0x89,param_1 + 0x89);
      func_0x0c3ef868(param_1[0x8b]);
    }
  }
  else {
    func_0x0c1bba44();
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 == 0x1d)) {
      func_0x0c469070(param_1 + 0x89,0x2d,1,0);
      data_manager_set_fake_time(piVar2 + 0x89,param_1 + 0x89);
    }
  }
  return;
}


