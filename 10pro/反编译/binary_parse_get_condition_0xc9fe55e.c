// binary_parse_get_condition @ 0xc9fe55e  (thumb)

int binary_parse_get_condition(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  FUN_0c129b1c(0x200eb990);
  if ((iRam201411a8 == 0) && (iRam201411a8 = get_preview_image_resource(0x40), iRam201411a8 == 0)) {
    FUN_0c130d20(3,0x2ccbd4ec,0x2cc101d8,0x2cdc400c);
    FUN_0c124180(0x2ccbd50c,0x2d7,0);
  }
  else {
    iVar1 = FUN_0c9fe234(iRam201411a8,param_1,aiStack_1c);
    iVar2 = aiStack_1c[0];
    if (-1 < iVar1) goto LAB_0c9fe584;
  }
  iVar2 = screen_init(0x1c);
  if (iVar2 == 0) {
    FUN_0c144f08(0x200eb990);
  }
  else {
    FUN_0c129aac(auStack_20);
    FUN_0c129af4(auStack_20,2);
    iVar1 = FUN_0c144db4(iVar2,auStack_20);
    if ((iVar1 == 0) &&
       (aiStack_1c[0] = iVar2, iVar1 = FUN_0c9fe090(iRam201411a8,param_1,iVar2), -1 < iVar1)) {
LAB_0c9fe584:
      FUN_0c144f08(0x200eb990);
      return iVar2;
    }
    FUN_0c144f08(0x200eb990);
    aod_alarm_cb(iVar2);
  }
  FUN_0c130d20(3,0x2ccbd544,0x2cc101d8,0x2cdc4024);
  return 0;
}


