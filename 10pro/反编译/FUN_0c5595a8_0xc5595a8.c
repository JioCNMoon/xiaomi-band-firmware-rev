// FUN_0c5595a8 @ 0xc5595a8  (thumb)

void FUN_0c5595a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  iRam2011cc2c = FUN_0c555afc();
  iVar3 = iRam2011cc2c;
  FUN_0c130d20(6,0x2cbd5c00,0x2cbd4ddc,0x2cd36bdc,iRam2011cc2c);
  if (iRam2011cc2c == 0) {
    iVar3 = iRam2011cc48;
    if (*(int *)(iRam2011cc48 + 0x3c) != 0) {
      func_0x0c4c8de8();
      iVar3 = iRam2011cc48;
      *(undefined4 *)(iRam2011cc48 + 0x3c) = 0;
    }
    uVar4 = *(undefined4 *)(iVar3 + 0x40);
    uVar2 = func_0x0c4c8d58(uVar4,0);
    func_0x0c4c7fa0(uVar2,0x2cbd5c24);
    func_0x0c4c9188(uVar2,2,0,0x9d);
    *(undefined4 *)(iRam2011cc48 + 0x34) = uVar2;
    uVar2 = func_0x0c4c8f30(uVar4);
    calculate_calendar_event_cb(uVar2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    uVar4 = FUN_0c125c38(0x2cbd5c48);
    func_0x0c4c9490(uVar2,uVar4);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar2,uVar4,0);
    uStack_40 = CONCAT13(uStack_40._3_1_,0x990000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_40,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,0xf7);
    *(undefined4 *)(iRam2011cc48 + 0x30) = uVar2;
    return;
  }
  if (*(int *)(iRam2011cc48 + 0x34) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(iRam2011cc48 + 0x34) = 0;
    FUN_0c130d20(6,0x2cbd5c5c,0x2cbd4ddc,0x2cd36bdc,iVar3);
  }
  if (*(int *)(iRam2011cc48 + 0x30) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(iRam2011cc48 + 0x30) = 0;
    FUN_0c130d20(6,0x2cbd5c78,0x2cbd4ddc,0x2cd36bdc,iVar3);
  }
  if (*(int *)(iRam2011cc48 + 0x3c) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(iRam2011cc48 + 0x3c) = 0;
  }
  FUN_0c130d20(6,0x2cbd5c90,0x2cbd4ddc,0x2cd36bdc,iVar3);
  iVar3 = iRam2011cc48;
  uVar2 = FUN_0c99b504(*(undefined4 *)(iRam2011cc48 + 0x40));
  iVar1 = iRam2011cc48;
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  func_0x0c4c80e8(*(undefined4 *)(iVar1 + 0x40),0x1e0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011cc48 + 0x3c),2,0,0x38);
  uVar2 = *(undefined4 *)(iRam2011cc48 + 0x3c);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c80a0(*(undefined4 *)(iRam2011cc48 + 0x3c),0);
  func_0x0c4c93c0(*(undefined4 *)(iRam2011cc48 + 0x3c),0x66,0);
  func_0x0c4c84c8(*(undefined4 *)(iRam2011cc48 + 0x3c),0xc);
  func_0x0c4c8980(&uStack_40,0,0x28);
  uStack_40 = FUN_0c555ae8();
  puStack_3c = &UNK_0c618af5;
  puStack_38 = &UNK_0c619f0d;
  puStack_34 = &UNK_0c61b445;
  puStack_2c = &UNK_0c618ae1;
  puStack_28 = &UNK_0c619ef9;
  puStack_24 = &UNK_0c6193f9;
  widget12_emoji_update(*(undefined4 *)(iRam2011cc48 + 0x3c),&uStack_40);
  FUN_0c99bcc8(*(undefined4 *)(iRam2011cc48 + 0x3c));
  return;
}


