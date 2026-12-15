// FUN_0c9fec2c @ 0xc9fec2c  (thumb)

int FUN_0c9fec2c(int *param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_68 [4];
  ushort uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_55;
  uint uStack_50;
  uint uStack_48;
  
  if (param_3 == -1) {
    iVar2 = FUN_0c9febbc(param_1,&uStack_60,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)*param_1)((undefined4 *)*param_1,auStack_68);
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = uStack_60;
    param_2[1] = uStack_5c;
    *(undefined2 *)(param_2 + 2) = uStack_58;
    if (uStack_50 != 0) {
      uVar1 = (undefined1)(uStack_50 / uStack_64);
      goto LAB_0c9fecbc;
    }
  }
  else {
    iVar2 = *param_1;
    if (*(int *)(iVar2 + 0x18) != 0) {
      func_0x0cbbb510(&uStack_60,0,0x48);
      iVar2 = (**(code **)(iVar2 + 0x18))(iVar2,param_3,&uStack_60);
      if (-1 < iVar2) {
        *param_2 = uStack_60;
        param_2[1] = uStack_5c;
        *(undefined2 *)(param_2 + 2) = uStack_58;
        if (uStack_48 == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = (undefined1)(uStack_48 / uStack_50);
        }
        iVar2 = 0;
        *(undefined1 *)((int)param_2 + 10) = uVar1;
        *(undefined1 *)((int)param_2 + 0xb) = uStack_55;
      }
      return iVar2;
    }
    FUN_0ca3dfe4(0x2ccf7fbc,0x558);
  }
  uVar1 = 1;
LAB_0c9fecbc:
  *(undefined1 *)((int)param_2 + 10) = uVar1;
  *(undefined1 *)((int)param_2 + 0xb) = uStack_55;
  return 0;
}


