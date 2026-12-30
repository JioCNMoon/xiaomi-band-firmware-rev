// FUN_0c357b78 @ 0xc357b78  (thumb)

int FUN_0c357b78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cb6f730,param_3,param_4,param_4);
  puVar1 = (undefined4 *)screen_init(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(1,0x2cb6f74c,0xfffffff4);
    return -0xc;
  }
  FUN_0c130d20(1,0x2cb6f77c);
  piVar2 = (int *)FUN_0c0de0e8();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)*piVar2)(piVar2,0x35,3), -1 < iVar3 << 0x10)) {
    (**(code **)(*piVar2 + 8))(piVar2,0x35,1);
  }
  piVar2 = (int *)FUN_0c0de0e8();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)*piVar2)(piVar2,0x33,3), -1 < iVar3 << 0x10)) {
    (**(code **)(*piVar2 + 8))(piVar2,0x33,1);
  }
  FUN_0c0ee804(0x14);
  iVar3 = FUN_0c0de598(param_2);
  if (iVar3 == 0) {
    FUN_0c130d20(1,0x2cb6f790,0xffffffed);
  }
  else {
    piVar2 = (int *)FUN_0c0de0e8();
    if (piVar2 != (int *)0x0) {
      iVar4 = (**(code **)*piVar2)(piVar2,0x3d,3);
      if ((iVar4 < 0) || (iVar4 = (**(code **)*piVar2)(piVar2,1,3), iVar4 < 0)) {
        FUN_0c130d20(1,0x2cb6df58,iVar4);
      }
      else {
        iVar4 = (**(code **)(*piVar2 + 8))(piVar2,0x3d,1);
        if (iVar4 < 0) {
          FUN_0c130d20(1,0x2cb6df88,iVar4);
        }
        else {
          puVar1[4] = 0;
          puVar1[5] = 0x3d;
          *puVar1 = 10000000;
          puVar1[1] = 0;
          puVar1[2] = 1;
          puVar1[6] = piVar2;
          puVar1[3] = iVar3;
          iVar4 = FUN_0c3565d0(param_1,puVar1);
          if (-1 < iVar4) {
            return iVar4;
          }
          FUN_0c130d20(3,0x2cb6f7c8,0x2cd0bc98,iVar4);
        }
      }
      goto LAB_0c357c68;
    }
    FUN_0c130d20(1,0x2cb68078,0xffffffed);
  }
  iVar4 = -0x13;
LAB_0c357c68:
  aod_alarm_cb(puVar1);
  return iVar4;
}


