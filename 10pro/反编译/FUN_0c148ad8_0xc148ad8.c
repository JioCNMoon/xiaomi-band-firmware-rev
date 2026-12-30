// FUN_0c148ad8 @ 0xc148ad8  (thumb)

int FUN_0c148ad8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 2) {
    uVar1 = 0xe8;
  }
  else {
    uVar1 = 0x4e8;
  }
  iVar2 = screen_init(uVar1);
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(uint *)(iVar2 + 0x40) = param_2 | 0x8000;
    iVar3 = FUN_0c148c8c(iVar2,param_1,param_3,param_4,param_5,param_6,param_7,param_8,0);
    if (iVar3 < 0) {
      aod_alarm_cb(iVar2);
      return iVar3;
    }
    iVar2 = *(int *)(iVar2 + 0x2c);
    FUN_0c149170();
  }
  return iVar2;
}


