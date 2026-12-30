// FUN_0c2b3efc @ 0xc2b3efc  (thumb)

void FUN_0c2b3efc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam200cf7dc = FUN_0c3cce60(0xe0000006,0x2c6d5259);
  FUN_0c3ce890();
  FUN_0c3dcab4(0x2c6d5264,&UNK_0c335a85,3);
  func_0x0c4349c0(0x200cf6b0,0,0x14);
  iVar2 = iRam200cf69c;
  uVar4 = FUN_0c1deba0(param_1);
  iVar3 = iRam200cf69c;
  *(undefined4 *)(iVar2 + 0x10) = uVar4;
  ingore_call_or_msg(*(undefined4 *)(iVar3 + 0x10),0x2c6d0179);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x10),2,0,0x27);
  iVar2 = iRam200cf69c;
  uVar4 = FUN_0c1debbc(param_1);
  iVar3 = iRam200cf69c;
  *(undefined4 *)(iVar2 + 8) = uVar4;
  uVar5 = *(undefined4 *)(iVar3 + 8);
  uVar4 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar5,uVar4,0);
  FUN_0c1b913a(*(undefined4 *)(iRam200cf69c + 8),0x130);
  FUN_0c1c308a(*(undefined4 *)(iRam200cf69c + 8),2,0);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf69c + 8),*(undefined4 *)(iRam200cf69c + 0x10),0xe,0,0xc);
  uVar5 = *(undefined4 *)(iRam200cf69c + 8);
  uVar4 = FUN_0c0645e0(0x2c6d29f8);
  vibrate_custom_timer_cb(uVar5,uVar4);
  iVar2 = iRam200cf69c;
  uVar4 = FUN_0c1debbc(param_1);
  iVar3 = iRam200cf69c;
  *(undefined4 *)(iVar2 + 0xc) = uVar4;
  uVar5 = *(undefined4 *)(iVar3 + 0xc);
  uVar4 = FUN_0c2f3b20(0x200cd838);
  FUN_0c1c305a(uVar5,uVar4,0);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0xc),5,0,0xffffffd9);
  uRam200cf618 = 3;
  check_support_language(*(undefined4 *)(iRam200cf69c + 0xc),0x2c7af0ac);
  FUN_0c1bc880(*(undefined4 *)(iRam200cf69c + 8));
  sVar1 = (*(short *)(*(int *)(iRam200cf69c + 8) + 0x1a) + 1) -
          *(short *)(*(int *)(iRam200cf69c + 8) + 0x16);
  if (sVar1 < 0x7f) {
    if (sVar1 < 0x55) {
      uVar4 = 0xffffffd9;
    }
    else {
      uVar4 = 0;
    }
    uVar5 = *(undefined4 *)(iRam200cf69c + 0xc);
  }
  else {
    FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x10),2,0,0x14);
    FUN_0c1bafe2(*(undefined4 *)(iRam200cf69c + 8),2,0,199);
    uVar4 = 0;
    uVar5 = *(undefined4 *)(iRam200cf69c + 0xc);
  }
  FUN_0c1bafe2(uVar5,5,0,uVar4);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0x14;
  FUN_0c3ddc68(&uStack_24);
  if (iRam200cf790 == 0) {
    iRam200cf790 = FUN_0c1da288(&UNK_0c33b4f1,1000);
  }
  return;
}


