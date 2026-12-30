// FUN_0c100cc8 @ 0xc100cc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c100cc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c44eaac();
  if (iVar1 != 0) {
    iVar1 = FUN_0c0fff02(param_1,0xffffffff);
    if (iVar1 != 0) goto LAB_0c100d26;
    FUN_0c100968(param_1,0x2c64b4f6);
  }
  uVar2 = FUN_0c0ffea4(param_1,param_2);
  switch(uVar2) {
  case 0:
    uVar2 = 0x2c64a9f2;
    goto code_r0x0c100d68;
  case 1:
    iVar1 = FUN_0c0fff1c(param_1,param_2);
    uVar2 = 0x2c6af372;
    if (iVar1 != 0) {
      uVar2 = 0x2c68ec59;
    }
code_r0x0c100d68:
    update_bar_color(param_1,uVar2);
    break;
  default:
    iVar1 = FUN_0c0ffdda(param_1,param_2,0x2c64b2a3);
    if (iVar1 == 4) {
      uVar2 = FUN_0c0fff38(param_1,0xffffffff,0);
    }
    else {
      iVar4 = FUN_0c0ffea4(param_1,param_2);
      uVar2 = *(undefined4 *)((iVar4 + 1) * 4 + 0x2c64b968);
    }
    uVar3 = FUN_0c106e7a(param_1,param_2);
    FUN_0c108702(param_1,_FUN_0c100df4,uVar2,uVar3);
    if (iVar1 != 0) {
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
    break;
  case 3:
    iVar1 = FUN_0c0ffef0(param_1,param_2);
    if (iVar1 == 0) {
      uVar5 = logo_text(param_1,param_2,0);
      FUN_0c108702(param_1,0x2c76a68b,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      uVar5 = FUN_0c1006a4(param_1,param_2,0);
      FUN_0c108702(param_1,_FUN_0c100ddc,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    break;
  case 4:
    FUN_0c0ffe22(param_1,param_2);
  }
LAB_0c100d26:
  FUN_0c0fff38(param_1,0xffffffff,param_3);
  return;
}


