// FUN_0c54751c @ 0xc54751c  (thumb)

uint FUN_0c54751c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  
  iVar4 = param_1 + 0x778;
  iVar3 = param_1 + 0x8d0;
  iVar5 = param_1 + 0x9b0;
  FUN_0ca94738(iVar4);
  FUN_0ca9553c(iVar3);
  FUN_0ca79888(iVar5);
  FUN_0ca7fe94(param_1 + 0xaf0);
  FUN_0ca798d8(iVar5,&UNK_0ca7ff11,param_1 + 0xaf0,0,0);
  FUN_0ca95550(iVar3,0,0,0);
  FUN_0ca94800(iVar3,&UNK_0ca79ae1,iVar5);
  FUN_0ca947e0(iVar3,0);
  iVar5 = param_1 + 0x770;
  FUN_0ca95210(iVar4,iVar3);
  FUN_0ca84238(iVar5);
  uStack_a0 = FUN_0ca84250(iVar5,param_2,param_3,0);
  if (uStack_a0 != 0) {
    FUN_0ca4ef40(3,0,0x2cc2cdd0,0x2cdbbc60,0x65,param_2,uStack_a0);
    return uStack_a0;
  }
  uStack_a8 = 10;
  uStack_a4 = 0;
  iVar3 = FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xc,&uStack_a8,0x10);
  if (iVar3 == 0) {
    FUN_0ca5d560(*(undefined4 *)(param_1 + 0x770),1,0xb,&uStack_a8,0x10);
  }
  FUN_0ca94820(iVar4,iVar5,0xca84385,0xca84311,0);
  FUN_0ca949a8(iVar4,param_2);
  lVar7 = FUN_0c542bf8();
  while( true ) {
    uVar1 = FUN_0ca94c98(iVar4);
    if (uVar1 == 0) {
      return 0;
    }
    lVar8 = FUN_0c542bf8();
    uVar2 = (uint)((ulonglong)(lVar8 - lVar7) >> 0x20);
    bVar6 = 10000 < (uint)(lVar8 - lVar7);
    if (uVar2 != 0 || uVar2 < bVar6) break;
    if ((uVar1 & 0xffffff7f) != 0xffff9700) {
      FUN_0ca80d48(uVar1,&uStack_a8,0x80);
      FUN_0ca4ef40(3,0,0x2cc2ce24,0x2cdbbc44,0x48,-uVar1,&uStack_a8);
      if (-1 < (int)uVar1) {
        return uVar1;
      }
      goto LAB_0c5476a0;
    }
    FUN_0ca545cc(1000,uVar2 - !bVar6);
  }
  FUN_0ca4ef40(3,0,0x2cc2cdf8,0x2cdbbc44,0x3b,10000);
  uVar1 = 0xffffff92;
LAB_0c5476a0:
  FUN_0ca4ef40(3,0,0x2cc2ce50,0x2cdbbc60,0x71,uVar1);
  return uVar1;
}


