// FUN_0c97c7f4 @ 0xc97c7f4  (thumb)

int FUN_0c97c7f4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) || (*param_3 < 1)) || (param_3[1] == 0))
  {
    FUN_0c130d20(3,0x2cca8990,0x2cdb914c);
LAB_0c97c8be:
    iVar1 = -1;
  }
  else {
    if (param_2 == param_3) {
      FUN_0c130d20(7,0x2cca90d0,0x2cdb914c);
    }
    else {
      (**(code **)(param_1 + 0x40))(param_2,0);
      iVar1 = *param_3;
      *param_2 = iVar1;
      iVar1 = async_complete_screen_state_change(iVar1,0x18);
      param_2[1] = iVar1;
      if (iVar1 == 0) {
        *param_2 = 0;
        FUN_0c130d20(3,0x2cca9078,0x2cdb914c);
        goto LAB_0c97c8be;
      }
      if (*param_3 < 1) {
        iVar1 = -1;
LAB_0c97c890:
        (**(code **)(param_1 + 0x40))(param_2,0);
        *param_2 = 0;
        param_2[1] = 0;
        return iVar1;
      }
      iVar1 = 0;
      do {
        iVar2 = *(int *)(param_3[1] + iVar1 * 0x18);
        if (iVar2 != 0) {
          iVar2 = FUN_0c1306b4();
        }
        iVar3 = iVar1 + 1;
        *(int *)(param_2[1] + iVar1 * 0x18) = iVar2;
        iVar1 = (**(code **)(param_1 + 0x48))
                          (param_2[1] + iVar1 * 0x18 + 8,param_3[1] + iVar1 * 0x18 + 8);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cca90e0,0x2cdb914c);
          goto LAB_0c97c890;
        }
        iVar1 = iVar3;
      } while (iVar3 < *param_3);
    }
    iVar1 = 0;
  }
  return iVar1;
}


