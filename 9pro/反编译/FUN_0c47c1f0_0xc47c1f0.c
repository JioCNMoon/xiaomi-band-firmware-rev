// FUN_0c47c1f0 @ 0xc47c1f0  (thumb)

void FUN_0c47c1f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c79ebf1,0x2c692fc4);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  if (iVar5 == 0) {
    if (param_7 == 1) {
      uVar1 = FUN_0c0645e0(0x2c79c185);
      FUN_0c068350(&uStack_68,0x40,0x2c64bb12,uVar1);
      iVar4 = func_0x0c434888(&uStack_68);
      iStack_6c = func_0x0c434888(&uStack_68);
      uVar1 = FUN_0c0645e0(*(undefined4 *)((param_5 + -1) * 4 + 0x2c79f0c4));
      iVar4 = iVar4 + 8;
      iVar5 = 0x40 - iStack_6c;
    }
    else {
      uVar1 = FUN_0c0645e0(*(undefined4 *)((param_5 + -1) * 4 + 0x2c79f0c4));
      iVar5 = 0x40;
      iVar4 = 8;
    }
    FUN_0c068350(auStack_70 + iVar4,iVar5,0x2c64bb12,uVar1);
    iVar4 = func_0x0c434888(&uStack_68);
    iVar5 = func_0x0c434888(&uStack_68);
    uVar1 = FUN_0c0645e0(*(undefined4 *)((param_6 + -1) * 4 + 0x2c79eeec));
    FUN_0c068350(auStack_64 + iVar4 + -4,0x40 - iVar5,0x2c64bb12,uVar1);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x2c),0xc9,0x30);
    FUN_0c2eee14(*(undefined4 *)(param_1 + 0x2c),0x200c90a8,0xff,0);
    iVar4 = *(int *)(param_1 + 0x2c);
    puVar2 = &uStack_68;
  }
  else {
    puVar2 = (undefined4 *)0x2c6ba5dc;
  }
  vibrate_custom_timer_cb(iVar4,puVar2);
  iVar4 = *(int *)(iRam200ca9cc + 0x10) + 2;
  iVar5 = *(int *)(iRam200ca9cc + 0x14) + 0x76c;
  if (iVar4 < 0xd) {
    iVar3 = param_8;
    if (iVar5 == param_8) goto LAB_0c47c30c;
LAB_0c47c36c:
    if ((param_3 == 0 && param_4 == 0) && param_2 == 0) {
      uVar1 = 0x22;
      goto LAB_0c47c376;
    }
  }
  else {
    iVar4 = 1;
    iVar3 = *(int *)(iRam200ca9cc + 0x14) + 0x76d;
    if (iVar5 == param_8) {
LAB_0c47c30c:
      if (*(int *)(iRam200ca9cc + 0x10) + 1 != param_9) goto LAB_0c47c348;
      if ((param_10 < *(int *)(iRam200ca9cc + 0xc)) || (*(int *)(iRam200ca9cc + 0xc) + 6 < param_10)
         ) goto LAB_0c47c36c;
    }
    else {
LAB_0c47c348:
      if ((((param_8 != iVar3) || (param_9 != iVar4)) || (7 - iRam200ca830 <= param_10)) ||
         (sRam200ca8be == 0)) goto LAB_0c47c36c;
    }
  }
  uVar1 = 0x10;
LAB_0c47c376:
  FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x2c),1,0x54,uVar1);
  return;
}


