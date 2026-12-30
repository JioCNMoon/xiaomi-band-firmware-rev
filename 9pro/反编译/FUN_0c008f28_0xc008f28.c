// FUN_0c008f28 @ 0xc008f28  (thumb)

void FUN_0c008f28(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  BreamHandler_Send(0xd,(int)&uStack_c + 2,param_3,param_4,param_1);
  uVar2 = (uStack_c >> 0x10) << 0x13;
  bVar1 = (byte)(uVar2 >> 0x18);
  bRam20082c7b = bVar1 >> 2;
  if ((uStack_c & 0x20000000) == 0) {
    if (uVar2 >> 0x1a == 0) {
      bRam20082c7b = 9;
    }
  }
  else {
    bRam20082c7b = -(bVar1 >> 2);
  }
  bRam20082c7a = bRam20082c7b;
  return;
}


