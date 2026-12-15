// FUN_0c502f88 @ 0xc502f88  (thumb)

void FUN_0c502f88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c4c0444(auStack_48,param_1);
  while (iVar3 = FUN_0c4c04a8(auStack_48), uVar2 = uStack_24, uVar1 = uStack_28, iVar3 != 0) {
    uVar4 = *(undefined4 *)(iStack_38 + iStack_30 * 8 + 4);
    uVar5 = FUN_0c4c0f24(uStack_28,uStack_24);
    if ((((int)uVar5 == 0) &&
        (iVar3 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar2), iVar3 == 0)) &&
       (uVar5 = FUN_0c4c0ef4(uVar1,uVar2), (int)uVar5 == 0)) {
      FUN_0c4c1bd0(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar2);
      FUN_0c4c2a24(param_1,extraout_r1,param_3,param_4,uVar4);
    }
  }
  FUN_0c4c051c(auStack_48);
  return;
}


