// FUN_0c4a74d2 @ 0xc4a74d2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a74d2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam201130f8 = FUN_0c125c38(0x2cbad674);
  uRam201130ec = FUN_0c125c38(0x2cbad698);
  uRam201130f0 = FUN_0c125c38(0x2cbad6b0);
  uRam201130f4 = FUN_0c125c38(0x2cbad6cc);
  uVar3 = FUN_0c125c38(0x2cbad6e4);
  puVar1 = _FUN_0c4a75a0;
  *_FUN_0c4a75a0 = uVar3;
  uVar4 = FUN_0c125c38(0x2cbad6f4);
  puVar2 = puRam201130fc;
  uVar3 = uRam201130f8;
  puVar1[1] = uVar4;
  FUN_0c40a950(*puVar2,uVar3);
  iVar5 = FUN_0c9dcf28();
  if (iVar5 == 0) {
    func_0x0c4c9490(puRam201130fc[1],uRam201130ec);
  }
  else {
    func_0x0c4c9490(puRam201130fc[1],uRam201130f4);
  }
  widget_allday_result_enable(puRam201130fc[3],*puVar1);
  func_0x0c4c8ef0(puRam201130fc[4],puRam201130fc[1],0xe,0,8);
  func_0x0c4c8ef0(puRam201130fc[2],puRam201130fc[4],0xe,0,8);
  nfc_msg_down();
  widget_allday_result_enable(puRam201130fc[4],puVar1[1]);
  return;
}


