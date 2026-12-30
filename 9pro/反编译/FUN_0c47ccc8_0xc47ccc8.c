// FUN_0c47ccc8 @ 0xc47ccc8  (thumb)

void FUN_0c47ccc8(undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r7;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 uStack_6c;
  byte bStack_68;
  
  if (unaff_r4 != 0) {
    unaff_r7 = auStack_74;
    unaff_r4 = 0xb;
    FUN_0c068350(auStack_70,4,0x2c7af0ac,0xb);
    iVar1 = FUN_0c417d3a(0x2c643b2e,auStack_70);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c79e82c);
      return;
    }
    widget_read_data();
    uStack_6c = 2;
    unaff_r5 = param_2;
    param_4 = bStack_68;
  }
  unaff_r7[0xc] = ((byte)unaff_r4 | (byte)(unaff_r5 << 4)) & 0x1f | param_4 & 0xe0;
  FUN_0c463f98(unaff_r7 + 8);
  return;
}


