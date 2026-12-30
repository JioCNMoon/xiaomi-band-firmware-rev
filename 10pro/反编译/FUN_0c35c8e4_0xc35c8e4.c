// FUN_0c35c8e4 @ 0xc35c8e4  (thumb)

void FUN_0c35c8e4(void)

{
  int iVar1;
  byte abStack_20 [4];
  undefined1 uStack_1c;
  ushort uStack_1b;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_16 = 0;
  uStack_14 = 0;
  uStack_12 = 0;
  uStack_1c = 0;
  uStack_1b = 0;
  uStack_19 = 0;
  abStack_20[0] = 0;
  iVar1 = FUN_0c358284(0x31,abStack_20,1);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb6fc58);
  }
  abStack_20[0] = abStack_20[0] | 2;
  iVar1 = FUN_0c3581d8(0x31,abStack_20);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb6fc80);
  }
  iVar1 = FUN_0c358284(1,&uStack_1c,0xc);
  if (iVar1 == 0) {
    uRam2010905c = (uint)uStack_1b;
    uRam20109060 = (uint)CONCAT11(uStack_18,uStack_19);
    uRam20109064 = CONCAT22(uStack_14,uStack_16);
    uRam20109068 = uStack_12;
  }
  abStack_20[0] = 0;
  iVar1 = FUN_0c358284(0x31,abStack_20,1);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb6fc58);
  }
  abStack_20[0] = abStack_20[0] & 0xfd;
  iVar1 = FUN_0c3581d8(0x31,abStack_20);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb6fc80);
  return;
}


