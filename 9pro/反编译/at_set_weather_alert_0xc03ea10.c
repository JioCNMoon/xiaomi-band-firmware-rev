// at_set_weather_alert @ 0xc03ea10  (thumb)

undefined4 at_set_weather_alert(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c03ea14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)((uint)*(ushort *)(param_3 * 2 + 0xc03ea18) * 2 + 0xc03ea18))();
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_4,param_2);
  return uVar1;
}


