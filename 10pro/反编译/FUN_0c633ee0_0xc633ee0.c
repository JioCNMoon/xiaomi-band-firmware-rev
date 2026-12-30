// FUN_0c633ee0 @ 0xc633ee0  (thumb)

void FUN_0c633ee0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c21c9a0();
  if (*(char *)(param_1 + 800) == '\0') {
    uVar2 = FUN_0c129cfc();
    FUN_0c1452f0(uVar2,0x67);
    iRam20125660 = on_sleep_reminder_create();
    if (iRam20125660 == 0) goto LAB_0c633f8e;
    uRam2012565c = __stopPropagation__(iRam20125660,0x2cd48674);
    iVar3 = FUN_0c2ef4f4(iRam20125660);
    iVar1 = iRam20125660;
    if (iVar3 == 4) {
      FUN_0c30531c(iRam20125660);
      FUN_0c3077e8(iVar1);
      FUN_0c307ff8(iVar1);
      motion_detect(iVar1);
      FUN_0c306e00(iVar1);
      uRam20125659 = 1;
    }
  }
  while( true ) {
    iVar1 = FUN_0c224330(param_1,param_1 + 0x270,&UNK_0c6f3fcd);
    if (iVar1 != 0) {
      FUN_0c12a810(0x2cc09f48,0x2cd48624,iVar1);
      FUN_0c21e860(param_1);
      return;
    }
    *(int *)(param_1 + 0x304) = param_1;
    FUN_0c21ced0(param_1 + 0x314);
    FUN_0c21b9a4(param_1,0);
    iVar1 = FUN_0c21e860(param_1);
    if (iVar1 == 0) break;
    FUN_0c124180(0x2cc09f68,0x755,0);
LAB_0c633f8e:
    FUN_0c12ab30(0x2cc09f28);
  }
  return;
}


