// FUN_0c30bfe8 @ 0xc30bfe8  (thumb)

undefined4 FUN_0c30bfe8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x80);
  iVar2 = *(int *)(param_1 + 0x84);
  uVar4 = *(undefined4 *)(param_1 + 8);
  FUN_0c2fef74(param_1,1);
  findTargetPageRouteIndex(param_1);
  FUN_0c464e94(uVar4);
  if (*(int *)(param_1 + 0x78) == 1) {
    if (iVar2 != param_4 || uVar3 != param_3) {
      if ((int)((iVar2 - param_4) - (uint)(uVar3 < param_3)) < 0 ==
          (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar3 < param_3)))) {
        FUN_0c30be14(param_1,extraout_r1,param_3,param_4);
      }
      else {
        FUN_0c46a7dc();
        *(uint *)(param_1 + 0x80) = param_3;
        *(int *)(param_1 + 0x84) = param_4;
      }
      if (((*(int *)(param_1 + 0x1c) != 0) &&
          (bVar1 = *(byte *)(param_1 + 1) & 8, (*(byte *)(param_1 + 1) & 8) == 0)) &&
         (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
        FUN_0c42eca4(param_1,bVar1,bVar1,bVar1,bVar1);
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


