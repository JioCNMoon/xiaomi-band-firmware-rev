// draw_month_point @ 0xc192974  (thumb)

void draw_month_point(int param_1,undefined4 param_2,int param_3,byte param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(byte *)(param_1 + 0x5b8) = param_4 & 0x7f | (byte)(param_3 << 7);
  *(undefined4 *)(param_1 + 0x5b9) = *(undefined4 *)(param_1 + 0x620);
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5b0,0xd);
  if (iVar1 != 0xd) {
    uVar2 = *(undefined4 *)(param_1 + 0x540);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar2);
  }
  *(undefined4 *)(param_1 + 0x620) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  return;
}


