/* check_battery_full @ 0xc7a2102 */

bool check_battery_full(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int unaff_r7;
  
  if (param_3 < 0) {
    func_0x0c7a19cc(3,uRam0c7a214c,uRam0c7a2148,0xf8);
    bVar1 = false;
  }
  else {
    iVar2 = *param_1;
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x18;
    iVar2 = (**(code **)(iVar2 + 0xc))(param_1,*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 4);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

