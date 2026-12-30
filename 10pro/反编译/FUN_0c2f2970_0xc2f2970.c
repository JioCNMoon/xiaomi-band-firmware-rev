// FUN_0c2f2970 @ 0xc2f2970  (thumb)

int FUN_0c2f2970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c21e814();
  iVar2 = screen_init(0x4c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x48) = param_1;
    *(undefined4 *)(iVar2 + 0x40) = param_2;
    *(undefined4 *)(iVar2 + 0x44) = param_3;
    *(int *)iVar2 = iVar2;
    iVar3 = FUN_0c2212ac(uVar1,iVar2,&UNK_0c3b220d,&UNK_0c3b21d5,param_4);
    if (iVar3 == 0) {
      return iVar2;
    }
    aod_alarm_cb(iVar2);
  }
  return 0;
}


