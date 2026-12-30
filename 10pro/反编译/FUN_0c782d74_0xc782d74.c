// FUN_0c782d74 @ 0xc782d74  (thumb)

int FUN_0c782d74(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_2 + 9) != '\0') {
    uVar2 = 0;
    iVar3 = param_2 + 0x10;
    do {
      FUN_0c130d20(6,0x2cc85164,0x2cda0cf0,0x130,uVar2,iVar3);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while ((uVar2 & 0xff) < (uint)*(byte *)(param_2 + 9));
  }
  iVar3 = FUN_0c783d70(*(undefined4 *)(param_1 + 0x98),param_2 + 8);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    piVar1 = (int *)async_complete_screen_state_change(1,iVar3 + 0xc);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
      piVar1[1] = 4;
      func_0x0c4c8db0(piVar1 + 3,param_2 + 8,iVar3);
      iVar3 = FUN_0c788534();
      if (iVar3 != 0) {
        uStack_38 = uRam2cda0d08;
        uStack_34 = uRam2cda0d0c;
        uStack_30 = uRam2cda0d10;
        uStack_2c = uRam2cda0d14;
        (**(code **)(iVar3 + 0x48))(0,piVar1,&uStack_38,0);
        return 0;
      }
      aod_alarm_cb(piVar1);
    }
    return -1;
  }
  FUN_0c130d20(4,0x2cc85188,0x2cda0cf0,0x136);
  return iVar3;
}


