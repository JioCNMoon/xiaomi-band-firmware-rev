// FUN_0c2807c4 @ 0xc2807c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2807c4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [24];
  undefined4 uStack_28;
  
  uVar1 = FUN_0c1f0224();
  func_0x0c4349c0(auStack_40,0,0x20);
  FUN_0c258844(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x18),auStack_40);
  uVar6 = (uint)*(ushort *)(param_2 + 0x68);
  uVar2 = FUN_0c2f3b20(0x200cb7ac);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c06b0e8(6,0x2c6bf450,_FUN_0c280950,0x2c6c0422,uVar6,auStack_40);
  uVar4 = async_cb();
  FUN_0c1f1e9c(uVar1,uVar2,uVar4,0x2c64bb12,auStack_40);
  if (uVar6 == 0x21) {
LAB_0c280886:
    uStack_44 = async_cb();
    uVar2 = 0x2c6bf46e;
LAB_0c28088e:
    uStack_28 = FUN_0c0645e0(uVar2);
  }
  else {
    if (uVar6 < 0x22) {
      if (uVar6 == 10) {
        uStack_44 = async_cb();
        uStack_28 = FUN_0c0645fa(0x2c6b0597,0x2c6b057b,0x14);
        goto LAB_0c2808b0;
      }
      if (uVar6 != 0x12) goto LAB_0c28083c;
      uStack_44 = async_cb();
      uVar2 = 0x2c6b023d;
      goto LAB_0c28088e;
    }
    if (uVar6 == 0x6f) goto LAB_0c280886;
    if (uVar6 < 0x70) {
      if (1 < uVar6 - 0x6d) {
LAB_0c28083c:
        FUN_0c1c30aa(uVar1,0);
        goto LAB_0c2808b8;
      }
      if (cRam200c9008 != '\x01') {
        uStack_44 = async_cb();
        uVar2 = 0x2c6b73a4;
        goto LAB_0c28088e;
      }
      uStack_44 = async_cb();
      uStack_28 = 0x2c6bf488;
    }
    else {
      if ((6 < (uVar6 - 0x82 & 0xffff)) || ((-0x4a >> (uVar6 - 0x82 & 0xff)) << 0x1f < 0))
      goto LAB_0c28083c;
      uStack_44 = async_cb();
    }
  }
LAB_0c2808b0:
  FUN_0c1f1e9c(uVar1,uVar3,uStack_44,0x2c64bb12,uStack_28);
LAB_0c2808b8:
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar2,0x200c90b8,0xff,0);
  FUN_0c1c303a(uVar2,0xffffffff,0);
  uVar3 = FUN_0c0645e0(0x2c6bdb66);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1b913a(uVar2,0x128);
  get_connect_state(uVar2,3);
  iVar5 = FUN_0c2e6c74();
  if (iVar5 == 0) {
    FUN_0c1bafe2(uVar1,1,0x10,0x6e);
    uVar3 = 0xd;
  }
  else {
    FUN_0c1bafe2(uVar1,3,0xfffffff0,0x6e);
    uVar3 = 0xf;
  }
  watch_sport_swim_outdoor(uVar2,uVar1,uVar3,0,0);
  return;
}


