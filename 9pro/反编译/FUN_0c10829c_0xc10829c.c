// FUN_0c10829c @ 0xc10829c  (thumb)

int FUN_0c10829c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)edit_cb(param_1,0xfff0b9d7,param_3,param_4,param_4);
  iVar2 = FUN_0c1006a4(param_1,0xfff0b9d6,0);
  if (puVar1[1] == 0) {
    iVar2 = FUN_0c100968(param_1,0x2c64bdf7);
  }
  else {
    FUN_0c0ffd16(param_1,1);
    FUN_0c1009a8(param_1,iVar2,0x2c64bdd5);
    for (iVar4 = 1; iVar4 <= iVar2; iVar4 = iVar4 + 1) {
      FUN_0c0ffe22(param_1,-0xf462b - iVar4);
    }
    iVar2 = click_anim_ready_out_cb(param_1,*puVar1,2);
    iVar4 = FUN_0c0fff1c(param_1,-iVar2);
    if (iVar4 == 0) {
      if (iVar2 < 2) {
        iVar2 = FUN_0c0fff1c(param_1,0xfff0b9d5);
        if (iVar2 != 0) {
          FUN_0c0ffd16(param_1,0);
          FUN_0c0ffe22(param_1,0xfff0b9d7);
          show_calendars(param_1);
          iVar2 = 0;
        }
      }
      else {
        uVar3 = FUN_0c0fff38(param_1,1 - iVar2,0);
        iVar2 = FUN_0c100968(param_1,0x2c64bb12,uVar3);
      }
    }
  }
  return iVar2;
}


