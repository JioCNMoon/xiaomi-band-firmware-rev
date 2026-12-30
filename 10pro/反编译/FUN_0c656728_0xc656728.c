// FUN_0c656728 @ 0xc656728  (thumb)

void FUN_0c656728(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auStack_18 [4];
  uint auStack_14 [2];
  
  uRam201272ad = (undefined2)param_4;
  uRam201272af = (undefined1)param_4;
  auStack_14[0] = param_4;
  iVar2 = FUN_0c65a9ac(9,auStack_18 + param_3);
  if (0 < iVar2) {
    uRam201272ad = CONCAT11(uRam201272ad._1_1_,(char)auStack_14[0]);
  }
  uVar4 = 0;
  auStack_14[0] = 0;
  iVar2 = FUN_0c65a9ac(10,auStack_14);
  if (0 < iVar2) {
    uVar4 = auStack_14[0] & 0xff;
  }
  bVar1 = (byte)uRam201272ad;
  if (iVar2 < 1) {
    uVar4 = (uint)uRam201272ad._1_1_;
  }
  else {
    uRam201272ad = CONCAT11((char)uVar4,(byte)uRam201272ad);
  }
  bVar3 = bVar1;
  if (1 < bVar1) {
    bVar3 = 1;
  }
  if (1 < bVar1) {
    uRam201272ad = CONCAT11(uRam201272ad._1_1_,bVar3);
  }
  if (6 < uVar4 - 1) {
    uRam201272ad = CONCAT11(2,(byte)uRam201272ad);
  }
  return;
}


