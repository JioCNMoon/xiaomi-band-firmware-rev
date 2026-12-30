// FUN_0c51d6e4 @ 0xc51d6e4  (thumb)

void FUN_0c51d6e4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_80 [8];
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  int iStack_70;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_44;
  
  FUN_0c130d20(6,0x2cbc5a84,0x2cbc57d0,0x2cd2d6cc);
  iRam20118454 = param_2;
  if (cRam20118425 == '\0') {
    render_data_share_device_view(auStack_78);
    uVar1 = FUN_0c48c1b8(param_2,0x1d2,0x200007d1);
    func_0x0c4c8af8(uVar1,0x127,0);
    func_0x0c4c9188(uVar1,2,0,0x28);
    uRam20118450 = func_0x0c4c8f30(param_2);
    uRam2011844c = func_0x0c4c8f30(param_2);
    readjust_scroll(acStack_80,10);
    uVar1 = uRam2011844c;
    if (acStack_80[0] == '\x01') {
      if (iStack_70 < 0xc) {
        uVar2 = FUN_0c125c38(0x2cb8a400);
        func_0x0c4c9490(uVar1,uVar2);
        func_0x0c4c8d60(uRam20118450,0x2cbe5ea4,iStack_70,uStack_74);
      }
      else {
        if (iStack_70 != 0xc) {
          iStack_70 = iStack_70 + -0xc;
        }
        func_0x0c4c8d60(uRam20118450,0x2cbe5ea4,iStack_70,uStack_74);
        uVar1 = uRam2011844c;
        uVar2 = FUN_0c125c38(0x2cb8a3f4);
        func_0x0c4c9490(uVar1,uVar2);
      }
      func_0x0c4c8a70(uRam2011844c,0xffffff,0);
      FUN_0c3ff898(uRam2011844c,0x2010d0cc,0xff,0);
      func_0x0c4c8830(uRam2011844c,3,0);
      func_0x0c4c8628(uRam2011844c,0xa5,0x200007d1);
      func_0x0c4c9188(uRam2011844c,1,0x30,0x60);
      func_0x0c4c8a70(uRam20118450,0xffffff,0);
      FUN_0c3ff898(uRam20118450,0x2010d0cc,0xff,0);
      func_0x0c4c8830(uRam20118450,1,0);
      func_0x0c4c8628(uRam20118450,0xb9,0x200007d1);
      func_0x0c4c8ef0(uRam20118450,uRam2011844c,0x14,0,0);
    }
    else {
      func_0x0c4c8d60(uRam20118450,0x2cbe5ea4,iStack_70,uStack_74);
      func_0x0c4c8a70(uRam20118450,0xffffff,0);
      FUN_0c3ff898(uRam20118450,0x2010d0cc,0xff,0);
      func_0x0c4c8830(uRam20118450,2,0);
      func_0x0c4c8628(uRam20118450,0x172,0x200007d1);
      func_0x0c4c9188(uRam20118450,2,0,0x60);
    }
    uVar1 = func_0x0c4c8f30(param_2);
    uRam20118448 = uVar1;
    uVar2 = FUN_0c125c38(0x2cbc5ab0);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c8a70(uRam20118448,0xffffff,0);
    FUN_0c3ff898(uRam20118448,0x2010d090,0xff,0);
    func_0x0c4c8830(uRam20118448,2,0);
    func_0x0c4c8628(uRam20118448,0x172,0x200007d1);
    func_0x0c4c9188(uRam20118448,2,0,0xb0);
    FUN_0c9dcfe8(0,auStack_4c);
    uRam20118444 = func_0x0c4c8f30(param_2);
    func_0x0c4c8830(uRam20118444,2,0);
    func_0x0c4c8628(uRam20118444,0x172,0x200007d1);
    func_0x0c4c8af8(uRam20118444,0x24,0);
    uVar1 = uRam20118444;
    if (acStack_80[0] == '\x01') {
      if (iStack_44 < 0xc) {
        uVar2 = 0x2cbc5af0;
      }
      else {
        iVar3 = iStack_44;
        if (iStack_44 != 0xc) {
          iVar3 = iStack_44 + -0xc;
        }
        uVar2 = 0x2cbc5ac8;
        if (iStack_44 != 0xc) {
          iStack_44 = iVar3;
        }
      }
    }
    else {
      uVar2 = 0x2cbc5b18;
    }
    uVar2 = FUN_0c125c38(uVar2);
    func_0x0c4c8d60(uVar1,uVar2,iStack_44,uStack_48);
    uVar1 = uRam20118444;
    func_0x0c4c8a70(uRam20118444,0xffffff,0);
    FUN_0c3ff898(uVar1,0x2010d048,0x99,0);
    func_0x0c4c8ef0(uRam20118444,uRam20118448,0xe,0,8);
    uRam20118440 = FUN_0c9a7fe0(param_2);
    headset_mode_eventbus_cb(uRam20118440,uRam20118444,0x4e,0x2cbc5b3c,&UNK_0c5dd519);
    func_0x0c4c9188(uRam20118440,5,0,0xfffffff8);
    func_0x0c4c93c0(param_2,3,0);
    uRam200d87f0 = view_page_create(&UNK_0c5dd659,5,0x2cd2d785);
    return;
  }
  if (param_2 != 0) {
    share_bt_state();
  }
  return;
}


