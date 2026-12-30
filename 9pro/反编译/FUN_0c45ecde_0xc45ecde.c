// FUN_0c45ecde @ 0xc45ecde  (thumb)

byte * FUN_0c45ecde(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (param_1 != (byte *)0x0) {
    bVar1 = (byte)param_2;
    if (param_2 < 0x80) {
      *param_1 = bVar1;
      param_1 = (byte *)0x1;
    }
    else if (param_2 < 0x800) {
      *param_1 = (byte)(param_2 >> 6) | 0xc0;
      param_1[1] = bVar1 & 0x3f | 0x80;
      param_1 = (byte *)0x2;
    }
    else if (param_2 < 0x10000) {
      *param_1 = (byte)(param_2 >> 0xc) | 0xe0;
      param_1[1] = (byte)((param_2 << 0x14) >> 0x1a) | 0x80;
      param_1[2] = bVar1 & 0x3f | 0x80;
      param_1 = (byte *)0x3;
    }
    else if (param_2 < 0x110000) {
      *param_1 = (byte)(param_2 >> 0x12) | 0xf0;
      param_1[1] = (byte)((param_2 << 0xe) >> 0x1a) | 0x80;
      param_1[2] = (byte)((param_2 << 0x14) >> 0x1a) | 0x80;
      param_1[3] = bVar1 & 0x3f | 0x80;
      param_1 = (byte *)0x4;
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x54;
      param_1 = (byte *)0xffffffff;
    }
  }
  return param_1;
}


