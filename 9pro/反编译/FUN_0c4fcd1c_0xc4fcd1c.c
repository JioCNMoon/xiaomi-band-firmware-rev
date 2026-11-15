//  @ 0xc4fcd1c  (thumb)

int FUN_0c4fcd1c(int *param_1,int param_2,undefined4 param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_94 [28];
  undefined1 auStack_78 [36];
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [24];
  
  uStack_98 = 0;
  func_0x0c4349c0(auStack_94,0,0x1c);
  uStack_ac = 0;
  uVar1 = FUN_0c4fbc28(param_1,&uStack_ac);
  thunk_FUN_0c5014cc(uVar1,0x2c6797c4,10);
  iVar8 = *param_1;
  FUN_0c4fbb2e(auStack_a8);
  FUN_0c4fbcd4(auStack_78);
  FUN_0c4fbcd4(auStack_54);
  iVar2 = FUN_0c4fbb04(iVar8 + 0x30);
  iVar3 = func_0x0c4fc928(*(int *)(param_2 + 0x60) + iVar2 * 2);
  if (iVar3 == 0) {
    iVar8 = -4;
  }
  else {
    iVar4 = func_0x0c4fc928(*(undefined4 *)(param_2 + 0x60));
    if (iVar4 == 0) {
      iVar8 = -4;
    }
    else {
      FUN_0c4fbe38(auStack_78,param_2,iVar2,param_2 + 0x20,iVar2);
      iVar8 = FUN_0c4fc7f0(iVar8,auStack_54,auStack_78,param_3);
      if (-1 < iVar8) {
        FUN_0c4fbe9e(iVar3,auStack_b4,iVar3 + iVar2,auStack_b0,auStack_54,iVar2);
        iVar8 = FUN_0c4fc870(iVar3,iVar2 << 1,iVar4,*(undefined4 *)(param_2 + 0x60));
        if (-1 < iVar8) {
          thunk_FUN_0c4fb9d8(auStack_a8,iVar4,*(undefined4 *)(param_2 + 0x60));
          iVar5 = thunk_FUN_0c5003b6(auStack_a8,uVar1);
          if (iVar5 == 0) {
            iVar8 = -5;
          }
          else {
            pbVar6 = (byte *)(param_2 + 100);
            for (uVar7 = 0; uVar7 < *(uint *)(param_2 + 0x60); uVar7 = uVar7 + 1) {
              *(byte *)(param_4 + uVar7) = *pbVar6 ^ *(byte *)(iVar4 + uVar7);
              pbVar6 = pbVar6 + 1;
            }
            *param_5 = *(uint *)(param_2 + 0x60);
            thunk_FUN_0c4fba96(iVar3,auStack_b4,auStack_54,iVar2);
            func_0x0c4349f0(iVar3 + iVar2,param_4,*param_5);
            thunk_FUN_0c4fba96(*param_5 + iVar2 + iVar3,auStack_b0,auStack_44,iVar2);
            func_0x0c4fd7dc(iVar3,iVar2 * 2 + *param_5,&uStack_98);
            iVar2 = func_0x0c4ff37c(&uStack_98,param_2 + 0x40,0x20);
            if (iVar2 != 0) {
              iVar8 = -6;
            }
          }
        }
      }
      FUN_0c4fbb38(auStack_a8);
      FUN_0c4fbdb0(auStack_78);
      FUN_0c4fbdb0(auStack_54);
      func_0x0c4fc934(iVar4);
    }
    func_0x0c4fc934(iVar3);
  }
  FUN_0c4fbc5c(param_1,uStack_ac);
  return iVar8;
}


