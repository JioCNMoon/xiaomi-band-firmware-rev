// FUN_0c0d4952 @ 0xc0d4952  (thumb)

undefined4 FUN_0c0d4952(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  iVar1 = lvx_font_destroy(&uStack_c);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c63c092);
  }
  uVar3 = FUN_0c486028(uStack_c);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c0d2228(0x2c63c0c1,uVar2,(int)uVar3,uVar2);
  return 1;
}


