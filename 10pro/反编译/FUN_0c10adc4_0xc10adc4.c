// FUN_0c10adc4 @ 0xc10adc4  (thumb)

int FUN_0c10adc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  if ((param_4 & 0xfff7f7ff) == 0) {
    iVar1 = FUN_0c10ace8(param_1,&uStack_1c,&uStack_20);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    else {
      iVar2 = screen_init(0xc);
      if (iVar2 == 0) {
        iVar1 = 0xc;
      }
      else {
        iVar1 = FUN_0c13d040(uStack_20,param_2,param_3,iVar2,param_4);
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        else {
          bVar6 = (param_4 & 0x80000) == 0;
          uVar5 = 0x403;
          if (bVar6) {
            uVar5 = 3;
          }
          uVar4 = 0x443;
          if (bVar6) {
            uVar4 = 0x43;
          }
          if ((param_4 & 0x800) == 0) {
            uVar4 = uVar5;
          }
          iVar1 = FUN_0c10aca0(iVar2,uVar4);
          if (-1 < iVar1) {
            FUN_0c0f979c(uStack_1c);
            return iVar1;
          }
          FUN_0c13d7ac(iVar2);
          iVar1 = 0x17;
        }
        aod_alarm_cb(iVar2);
      }
      FUN_0c0f979c(uStack_1c);
    }
  }
  else {
    iVar1 = 0x16;
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar1;
  return -1;
}


