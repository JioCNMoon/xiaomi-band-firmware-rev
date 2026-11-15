// async_on_booting_completed @ 0xc176096  (thumb)

int async_on_booting_completed
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_50;
  uint auStack_48 [9];
  
  uVar5 = algo_sleep_status_change_cb(param_1,&uStack_60,param_3,param_4,param_2);
  piVar1 = (int *)uVar5;
  if (piVar1 != (int *)0x0) {
    if (iStack_5c == 3) {
      iVar2 = func_0x0c14d940(param_1,(int)((ulonglong)uVar5 >> 0x20),*piVar1,piVar1[1],param_5);
      return iVar2;
    }
    uStack_50 = func_0x0c14eb9c(param_1,param_5);
    iVar2 = (int)((ulonglong)uStack_50 >> 0x20);
    uVar3 = (undefined4)uStack_50;
    if (iVar2 == 6) {
      func_0x0c14c0d0(param_1);
    }
    else {
      iStack_58 = *piVar1;
      iStack_54 = piVar1[1];
      uVar5 = func_0x0c15e496(param_1,piVar1[3],uStack_60,iStack_5c,piVar1[2],piVar1[3],2,&iStack_58
                             );
      iVar4 = (int)((ulonglong)uVar5 >> 0x20);
      func_0x0c14c0d0(param_1,iVar4,uVar3,iVar2);
      if (iVar4 != 6) {
        iVar2 = func_0x0c152500(param_1,extraout_r1,(int)uVar5,iVar4);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar4 = *piVar1;
        iVar2 = func_0x0c14d7a0(param_1,auStack_48,iVar4,param_5);
        if (-1 < iVar2) {
          if (iVar2 == 0) {
            return 0;
          }
          func_0x0c1521ee(param_1,auStack_48);
          if (((auStack_48[0] & 1) != 0) && ((int)((uint)*(byte *)(iVar4 + 5) << 0x1f) < 0)) {
            return 0;
          }
          func_0x0c14d222(param_1,0x2c6637cc);
        }
      }
    }
  }
  return -1;
}


