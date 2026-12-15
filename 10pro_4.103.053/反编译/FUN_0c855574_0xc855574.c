// FUN_0c855574 @ 0xc855574  (thumb)

void FUN_0c855574(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  char acStack_20 [8];
  
  uStack_30 = 0;
  iStack_2c = 0;
  FUN_0ca4fa14(&uStack_30);
  iStack_28 = uStack_30 + param_2;
  iStack_24 = iStack_2c + ((int)param_2 >> 0x1f) + (uint)CARRY4(uStack_30,param_2);
  iVar1 = FUN_0ca52fa8(&iStack_28);
  FUN_0c9005fc(acStack_20,10);
  if (acStack_20[0] != '\x01') {
    FUN_0ca468b8(param_1,0x2cc651a8,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    return;
  }
  iVar4 = *(int *)(iVar1 + 8);
  if (0xb < iVar4) {
    iVar5 = iVar4 % 0xc;
    if (iVar5 == 0) {
      iVar5 = 0xc;
    }
    uVar2 = FUN_0ca41974(0x2ccbd45c,iVar4 * 0x2aaaaaab);
    uVar6 = *(undefined4 *)(iVar1 + 4);
    uVar3 = FUN_0ca41974(0x2ccbd3b0);
    FUN_0ca46938(param_1,0x20,uVar2,iVar5,uVar6,uVar3);
    return;
  }
  uVar2 = FUN_0ca41974(0x2ccbd45c);
  uVar6 = *(undefined4 *)(iVar1 + 4);
  uVar7 = *(undefined4 *)(iVar1 + 8);
  uVar3 = FUN_0ca41974(0x2ccbd3a0);
  FUN_0ca46938(param_1,0x20,uVar2,uVar7,uVar6,uVar3);
  return;
}


