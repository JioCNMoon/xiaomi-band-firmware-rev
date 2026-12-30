// FUN_0c2d7110 @ 0xc2d7110  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d7110(undefined2 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  char acStack_28 [8];
  char acStack_20 [8];
  
  *(undefined2 *)(unaff_r6 + param_3) = param_1;
  FUN_0c06b0e8(7,0x2c6e2731);
  FUN_0c1bc880(param_2);
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,0x2c6e2758);
  FUN_0c1bafe2(uVar1,2,0);
  uVar1 = FUN_0c1bf09c(param_2);
  FUN_0c2f3a00();
  FUN_0c1c2f4a(uVar1,0);
  render_categories_list_item(uVar1,0);
  FUN_0c1c2efa(uVar1,4,0);
  FUN_0c1baf58(uVar1,(int)(short)((*(short *)(param_2 + 0x18) + 1) - *(short *)(param_2 + 0x14)),
               (int)(short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16)));
  close_sync_timer(uVar1,&UNK_0c3557c9,0);
  *_FUN_0c2d7288 = uVar1;
  FUN_0c06b0e8(6,0x2c6e2774);
  FUN_0c2ea340(acStack_28,2);
  FUN_0c2ea340(acStack_20,1);
  cRam200abce4 = acStack_20[0];
  cRam200abce5 = acStack_28[0];
  FUN_0c06b0e8(6,0x2c6e2226);
  if (iRam200d0660 == 0) {
    iRam200d0660 = FUN_0c071170(0x58);
    capture_notify(uRam200c8d8c,iRam200d0660);
  }
  if (iRam200d0664 == 0) {
    iRam200d0664 = FUN_0c071170(0x58);
    capture_notify(uRam200c8d8c,iRam200d0664);
  }
  if (iRam200d0310 == 0) {
    iRam200d0310 = bg_grad_stop(0x220002,&UNK_0c356729,0);
  }
  if (iRam200d0664 != 0) {
    FUN_0c06b0e8(6,0x2c6e2792);
    FUN_0c09996e(iRam200d0664);
  }
  iVar2 = FUN_0c3c8910();
  if ((cRam200abce5 == '\x02') && (cRam200abce4 == '\x02')) {
    FUN_0c2d6f98(0,1);
  }
  if (iVar2 == 2) {
    (*pcRam200abc90)();
    (*pcRam200abc98)();
  }
  else {
    FUN_0c3ce76c(0x2c6e494b,0x10);
    if (iRam200d0664 != 0) {
      FUN_0c06b0e8(6,0x2c6e27ab);
      FUN_0c099a74(iRam200d0664,&UNK_0c3566d1,0,0,100,0);
    }
  }
  return;
}


