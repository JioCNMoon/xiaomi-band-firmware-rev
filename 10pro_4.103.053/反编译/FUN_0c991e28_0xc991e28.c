// FUN_0c991e28 @ 0xc991e28  (thumb)

void FUN_0c991e28(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auStack_18 [4];
  uint auStack_14 [2];
  
  uRam2011defd = (undefined2)param_4;
  uRam2011deff = (undefined1)param_4;
  auStack_14[0] = param_4;
  iVar2 = FUN_0c995690(9,auStack_18 + param_3);
  if (0 < iVar2) {
    uRam2011defd = CONCAT11(uRam2011defd._1_1_,(char)auStack_14[0]);
  }
  uVar4 = 0;
  auStack_14[0] = 0;
  iVar2 = FUN_0c995690(10,auStack_14);
  if (0 < iVar2) {
    uVar4 = auStack_14[0] & 0xff;
  }
  bVar1 = (byte)uRam2011defd;
  if (iVar2 < 1) {
    uVar4 = (uint)uRam2011defd._1_1_;
  }
  else {
    uRam2011defd = CONCAT11((char)uVar4,(byte)uRam2011defd);
  }
  bVar3 = bVar1;
  if (1 < bVar1) {
    bVar3 = 1;
  }
  if (1 < bVar1) {
    uRam2011defd = CONCAT11(uRam2011defd._1_1_,bVar3);
  }
  if (6 < uVar4 - 1) {
    uRam2011defd = CONCAT11(2,(byte)uRam2011defd);
  }
  return;
}


