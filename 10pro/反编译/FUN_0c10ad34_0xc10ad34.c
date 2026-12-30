// FUN_0c10ad34 @ 0xc10ad34  (thumb)

int FUN_0c10ad34(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  bVar6 = (param_2 & 0x80000) == 0;
  uVar4 = 0x403;
  if (bVar6) {
    uVar4 = 3;
  }
  uVar5 = 0x443;
  if (bVar6) {
    uVar5 = 0x43;
  }
  if ((param_2 & 0x800) == 0) {
    uVar5 = uVar4;
  }
  iVar1 = screen_init(0xc);
  if (iVar1 == 0) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = FUN_0c13d6e4(param_1,param_2,param_3,iVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0c0f9300(0x200c84c8,uVar5,0,0,iVar1,0,1);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0c13d7ac(iVar1);
    }
    aod_alarm_cb(iVar1);
    iVar2 = -iVar2;
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return -1;
}


