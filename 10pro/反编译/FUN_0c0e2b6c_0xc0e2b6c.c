// FUN_0c0e2b6c @ 0xc0e2b6c  (thumb)

int FUN_0c0e2b6c(int param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,int param_6,
                char param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [32];
  uint uStack_70;
  int iStack_6c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c111df0(param_2,auStack_90,1);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb24260,0x2ccbe304,param_2,iVar1);
      return iVar1;
    }
    if ((int)((iStack_6c - param_6) - (uint)(uStack_70 < param_5)) <
        (int)(uint)(uStack_70 - param_5 < param_3)) {
      FUN_0c130d20(3,0x2cb24284,0x2ccbe304);
      return -0x22;
    }
    iVar1 = screen_init(0x48);
    if (iVar1 == 0) {
      return -0xc;
    }
    cache_add_internal_no_lock();
    uVar2 = FUN_0c67e758(uStack_70 - param_5,(iStack_6c - param_6) - (uint)(uStack_70 < param_5),
                         param_3,0);
    *(short *)(iVar1 + 0x20) = (short)param_3;
    *(uint *)(iVar1 + 0x18) = param_5;
    *(int *)(iVar1 + 0x1c) = param_6;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    iVar4 = iVar1 + 0x28;
    if ((param_7 == '\0') && (iVar3 = FUN_0c11083c(iVar4,param_2,0x403), -1 < iVar3)) {
      *(undefined1 *)(iVar1 + 0x23) = 1;
    }
    else {
      iVar3 = FUN_0c11083c(iVar4,param_2,0x401);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb242b0,0x2ccbe304,param_2,iVar3);
        goto LAB_0c0e2c3a;
      }
    }
    iVar3 = FUN_0c0f0048(param_1,0x2ccbe30c,0,iVar1);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb242d4,0x2ccbe304,-iVar3);
      FUN_0c10ec54(iVar4);
LAB_0c0e2c3a:
      lv_cache_create(iVar1);
      aod_alarm_cb(iVar1);
      return iVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}


