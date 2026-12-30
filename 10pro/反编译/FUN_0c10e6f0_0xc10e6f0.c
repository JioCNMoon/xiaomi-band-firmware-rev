// FUN_0c10e6f0 @ 0xc10e6f0  (thumb)

int FUN_0c10e6f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  iStack_38 = 0;
  uStack_24 = 1;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_3c = param_1;
  iVar2 = FUN_0c0fa06c(&uStack_3c);
  iVar1 = iStack_38;
  if (iVar2 < 0) goto joined_r0x0c10e750;
  if (iStack_38 == 0) {
    FUN_0c124180(0x2cb26fbc,0x47,0);
LAB_0c10e7a6:
    FUN_0c124180(0x2cb26fbc,0x19d,param_2);
  }
  else {
    uVar3 = *(ushort *)(iStack_38 + 0xe) & 0xf;
    if (uVar3 == 3) {
      if ((*(int *)(iStack_38 + 0x10) != 0) &&
         (pcVar4 = *(code **)(*(int *)(iStack_38 + 0x10) + 0x6c), pcVar4 != (code *)0x0)) {
        iVar2 = (*pcVar4)(iStack_38,uStack_2c,param_2,param_3);
        FUN_0c0fa7e4(iVar1);
        goto joined_r0x0c10e750;
      }
      param_4 = -0x26;
    }
    else {
      if (param_2 == 0) goto LAB_0c10e7a6;
      if (uVar3 == 8) {
        if (param_4 != 0) {
          if (param_4 < 9) {
            param_4 = FUN_0c10e6f0(*(undefined4 *)(iStack_38 + 0x10),param_2,param_3,param_4 + 1);
          }
          else {
            param_4 = -0x28;
          }
        }
      }
      else {
        param_4 = 0;
      }
    }
  }
  FUN_0c0fa7e4(iVar1);
  iVar2 = param_4;
joined_r0x0c10e750:
  if (iStack_28 != 0) {
    aod_alarm_cb();
  }
  return iVar2;
}


