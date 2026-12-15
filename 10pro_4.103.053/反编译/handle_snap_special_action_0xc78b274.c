// handle_snap_special_action @ 0xc78b274  (thumb)

void handle_snap_special_action(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  if (param_2 == 0) {
    return;
  }
  pbVar2 = *(byte **)(param_2 + 0xb00);
  if (pbVar2 != (byte *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc94700,0x2cc946f0,0x2cde018c,iRam200e42fc);
    if ((iRam200e42fc == 0x202) || (iRam200e42fc == 0x216)) {
      bVar1 = *pbVar2;
      *(byte **)(param_1 + 0x38) = pbVar2;
      *(byte **)(param_1 + 0x3c) = pbVar2 + 1;
      *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(undefined1 *)(param_1 + 0x36) = 0;
      return;
    }
  }
  return;
}


