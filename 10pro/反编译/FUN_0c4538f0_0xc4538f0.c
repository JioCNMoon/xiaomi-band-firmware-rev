// FUN_0c4538f0 @ 0xc4538f0  (thumb)

void FUN_0c4538f0(uint param_1)

{
  int iVar1;
  byte bStack_161;
  undefined4 auStack_160 [2];
  undefined1 uStack_158;
  
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0x642902;
  if (param_1 != 1) {
    param_1 = (uint)(param_1 == 4) << 1;
  }
  if (bRam201102a4 != param_1) {
    bStack_161 = (byte)param_1;
    iVar1 = FUN_0c9fe7ac(0x2cb99cb8,0x2cb99e64,&bStack_161,1);
    if (iVar1 != 1) {
      uStack_158 = 3;
      goto LAB_0c453938;
    }
    bRam201102a4 = (byte)param_1;
    FUN_0c981584(0x10000,1,1);
  }
  uStack_158 = 0;
LAB_0c453938:
  FUN_0c9e5204(auStack_160,0);
  return;
}


