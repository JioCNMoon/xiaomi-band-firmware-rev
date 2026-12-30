// FUN_0c148b48 @ 0xc148b48  (thumb)

int FUN_0c148b48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = FUN_0c142364();
  iVar2 = screen_init(0x4e8);
  if (iVar2 == 0) {
    iVar3 = 0xc;
  }
  else {
    *(undefined4 *)(iVar2 + 0x40) = 0x8000;
    iVar3 = FUN_0c148c8c(iVar2,param_1,param_2,param_3,param_4,param_5,param_6,uVar1,0);
    if (iVar3 < 0) {
      aod_alarm_cb(iVar2);
      iVar3 = -iVar3;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x2c);
      FUN_0c149170();
      if (-1 < iVar3) {
        return iVar3;
      }
      iVar3 = -iVar3;
    }
  }
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = iVar3;
  return -1;
}


