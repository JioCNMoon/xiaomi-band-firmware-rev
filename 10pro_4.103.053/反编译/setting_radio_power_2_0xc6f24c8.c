// setting_radio_power_2 @ 0xc6f24c8  (thumb)

void setting_radio_power_2(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *apuStack_1c [3];
  
  iVar1 = FUN_0c6ff37c();
  if ((((param_2 != 0) && (param_2 <= iVar1 + -2)) && (piRam20109ae8 != (int *)0x0)) &&
     (iVar1 = piRam20109ae8[1], iVar1 != 0)) {
    (**(code **)(iVar1 + 4))(apuStack_1c,iVar1,param_2 + -1);
    if (((apuStack_1c[0] != (undefined4 *)0x0) && (piRam20109ae8 != (int *)0x0)) &&
       (iVar1 = *piRam20109ae8, iVar1 != 0)) {
      (**(code **)(iVar1 + 0x1c))
                (iVar1,*(code **)(iVar1 + 0x1c),*apuStack_1c[0],apuStack_1c[0][1],0);
      return;
    }
  }
  return;
}


