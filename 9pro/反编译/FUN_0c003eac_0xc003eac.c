// FUN_0c003eac @ 0xc003eac  (thumb)

undefined4
FUN_0c003eac(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  
  uVar7 = param_1;
  uStack_24 = param_2;
  FUN_0c002b34();
  if (param_3 == 0) {
    param_4 = 0;
  }
  else if (param_4 != 0) {
    FUN_0c00297c(param_1,param_3,param_4,param_7,uVar7);
  }
  iVar5 = 0;
  show_tasks(param_1,param_2,param_4,param_7 * 2);
  uVar4 = 0;
  for (iVar6 = 0; iVar6 != param_7 * 2; iVar6 = iVar6 + 1) {
    FUN_0c0029e8(param_1);
    uVar3 = FUN_0c002948(param_1);
    *(undefined1 *)((int)&uStack_24 + uVar4) = uVar3;
    if (uVar4 != 0) {
      bVar1 = uStack_24._1_1_ >> 4;
      bVar2 = (byte)uStack_24 >> 4;
      *(byte *)(param_5 + iVar5) = uStack_24._1_1_ & 0xf | (byte)((uStack_24 & 0xff) << 4);
      uStack_24 = CONCAT31(CONCAT21(uStack_24._2_2_,bVar1),bVar2);
      *(byte *)(param_6 + iVar5) = bVar1 | bVar2 << 4;
      iVar5 = iVar5 + 1;
    }
    uVar4 = (uint)(uVar4 == 0);
  }
  return 0;
}


