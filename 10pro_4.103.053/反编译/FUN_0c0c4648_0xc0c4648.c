// FUN_0c0c4648 @ 0xc0c4648  (thumb)

undefined4
FUN_0c0c4648(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  
  uVar6 = param_1;
  uStack_24 = param_2;
  FUN_0c0c3b80();
  if (param_3 == 0) {
    param_4 = 0;
  }
  else if (param_4 != 0) {
    FUN_0c0c39f8(param_1,param_3,param_4,param_7,uVar6);
  }
  iVar3 = 0;
  FUN_0c0c3b1c(param_1,param_2,param_4,param_7 * 2);
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < (uint)(param_7 * 2); uVar4 = uVar4 + 1) {
    FUN_0c0c3a54(param_1);
    uVar1 = FUN_0c0c39d4(param_1);
    iVar2 = iVar5 + 1;
    *(undefined1 *)((int)&uStack_24 + iVar5) = uVar1;
    if (iVar5 == 1) {
      *(byte *)(param_5 + iVar3) = uStack_24._1_1_ & 0xf | (byte)uStack_24 << 4;
      iVar2 = 0;
      *(byte *)(param_6 + iVar3) = uStack_24._1_1_ >> 4 | (byte)uStack_24 & 0xf0;
      uStack_24 = CONCAT31(CONCAT21(uStack_24._2_2_,uStack_24._1_1_ >> 4),(byte)uStack_24 >> 4);
      iVar3 = iVar3 + 1;
    }
    iVar5 = iVar2;
  }
  return 0;
}


