// FUN_0c47ccd0 @ 0xc47ccd0  (thumb)

void FUN_0c47ccd0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  byte bStack_5c;
  
  FUN_0c068350(auStack_64,4,0x2c7af0ac,param_1);
  iVar1 = FUN_0c417d3a(0x2c643b2e,auStack_64);
  if (iVar1 == 0) {
    widget_read_data();
    auStack_60[0] = 2;
    bStack_5c = ((byte)param_1 | (byte)(param_2 << 4)) & 0x1f | bStack_5c & 0xe0;
    FUN_0c463f98(auStack_60);
  }
  else {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c79e82c,0x2c643b2e);
  }
  return;
}


