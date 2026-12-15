// FUN_0c6c4124 @ 0xc6c4124  (thumb)

void FUN_0c6c4124(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint auStack_50 [4];
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  auStack_50[0] = 0x2cdd17dc;
  auStack_50[1] = (uint)*(byte *)(param_2 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc6bbec,0x2cbd1080);
  func_0x0c595e50(param_1,&UNK_0c6c4621,7,param_2);
  func_0x0c595b38(param_1,2,0);
  uVar2 = 0;
  bVar1 = *(byte *)(param_2 + 0xc);
  uStack_40 = 0;
  puStack_3c = &UNK_0c6c45c5;
  uStack_30 = 0;
  puStack_2c = (undefined *)0x0;
  uStack_38 = 0;
  uStack_28 = 0;
  if (bVar1 < 5) {
    if (2 < bVar1) {
      puStack_2c = (undefined *)0xc6c3f05;
      if (bVar1 == 4) {
        uVar2 = *(undefined4 *)(iRam20108e20 + 0x14);
      }
      else {
        uVar2 = *(undefined4 *)(iRam20108e20 + 0xc);
      }
    }
  }
  else if (bVar1 == 5) {
    puStack_2c = &UNK_0c6c4785;
    uVar2 = *(undefined4 *)(iRam20108e20 + 0x10);
  }
  iStack_34 = param_2;
  iStack_24 = param_2;
  uVar2 = FUN_0ca41974(uVar2);
  iVar3 = func_0x0c5975d8();
  iVar4 = func_0x0c5975d8(param_2 + 0x18);
  uVar5 = iVar3 + iVar4 + 1U & 0xff;
  iVar3 = -(uVar5 + 7 & 0x1f8);
  FUN_0ca46938((int)&uStack_40 + iVar3,uVar5,uVar2,param_2 + 0x18);
  iVar4 = FUN_0c5f91d0(param_1,0);
  if (iVar4 != 0) {
    *(undefined4 **)((int)auStack_50 + iVar3 + 4) = &uStack_40;
    *(undefined4 *)((int)auStack_50 + iVar3 + 8) = 2;
    *(undefined4 *)((int)auStack_50 + iVar3) = 0;
    FUN_0c5f9294(iVar4,1,0,(int)&uStack_40 + iVar3);
    iVar3 = *(int *)(iVar4 + 0xa0);
    if (iVar3 != 0) {
      uVar2 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar3,uVar2,0);
      func_0x0c5964c0(iVar3,0x144);
      func_0x0c595b38(iVar3,2,0);
    }
    FUN_0c5f935c(iVar4);
    return;
  }
  *(undefined4 *)((int)auStack_50 + iVar3) = 0x2cdd17dc;
  FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
  return;
}


