// FUN_0c4326a4 @ 0xc4326a4  (thumb)

void FUN_0c4326a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r5;
  int unaff_r7;
  undefined1 auStack_44 [3];
  byte bStack_41;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_10;
  
  uVar3 = *(byte *)(unaff_r7 + 0x1c) ^ unaff_r5;
  *(short *)(uVar3 + 0x3a) = (short)param_1;
  iStack_10 = uVar3 - 0xf8;
  iVar1 = func_0x0c4c8210(param_1,param_1,param_3,param_4);
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 7) {
    bt_send_next_file(uVar2,auStack_44);
    if (bStack_41 - 1 < 0x1f) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x450004;
      uStack_30 = uVar2;
      (*pcRam200eb6e4)(auStack_3c);
      dfx_uploader_check_charging_interval_ok();
      return;
    }
  }
  return;
}


