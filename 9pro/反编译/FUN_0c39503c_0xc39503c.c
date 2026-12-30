// FUN_0c39503c @ 0xc39503c  (thumb)

void FUN_0c39503c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [56];
  
  FUN_0c45d574(auStack_50);
  FUN_0c34f61c(auStack_50,param_2);
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  lv_event_set_cover_res(&iStack_54,auStack_50,0x2c679886);
  iVar1 = iStack_54;
  textAlign(&iStack_54,auStack_50);
  if ((iVar1 != iStack_54) && (iVar1 = renderer_create(iVar1 + 0x10,0x2c77eb99), iVar1 != 0)) {
    lv_event_set_cover_res(&iStack_54,auStack_50,0x2c743efe);
    iVar1 = iStack_54;
    textAlign(&iStack_54,auStack_50);
    if (iVar1 != iStack_54) {
      textDecoration(&iStack_54,iVar1 + 0x10);
      iVar1 = thumbColor(iStack_54);
      for (; iVar2 = totalAngle(iStack_54), iVar1 != iVar2; iVar1 = iVar1 + 0x10) {
        FUN_0c394a30(param_1,iVar1,0,&uStack_60,&uStack_5c,&uStack_58);
      }
    }
  }
  FUN_0c469c70(auStack_50);
  return;
}


