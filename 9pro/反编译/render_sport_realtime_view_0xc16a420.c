// render_sport_realtime_view @ 0xc16a420  (thumb)

undefined4
render_sport_realtime_view(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_4 == -3) &&
     (iVar2 = sports_control_abandon_device(param_1,param_3,param_3,0,0xfffffffd), iVar2 < 0)) {
    FUN_0c14add0(param_1,1);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


