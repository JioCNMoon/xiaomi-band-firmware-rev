// FUN_0c559bf8 @ 0xc559bf8  (thumb)

void FUN_0c559bf8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_88;
  undefined1 auStack_6c [72];
  
  iVar3 = func_0x0c4c8210();
  if (iVar3 != 7) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  FUN_0c130d20(6,0x2cbd5d5c,0x2cbd4ddc,0x2cd36be8,iVar3);
  puVar1 = puRam2011cc48;
  uVar4 = func_0x0c4c81e0(*puRam2011cc48,0);
  puVar2 = puRam2011cc48;
  puVar1[0x18] = uVar4;
  uStack_88 = uStack_88 & 0xff000000;
  func_0x0c4c8cb8(puVar2[0x18],uStack_88,0);
  func_0x0c4c8900(puRam2011cc48[0x18],0,0);
  func_0x0c4c8770(puRam2011cc48[0x18],0,0);
  func_0x0c4c8628(puRam2011cc48[0x18],0x150,0x1e0);
  func_0x0c4c9188(puRam2011cc48[0x18],2,0,0);
  func_0x0c4c84c8(puRam2011cc48[0x18],0);
  uVar6 = puRam2011cc48[0x18];
  uRam2011cc50 = 1;
  func_0x0c4c8960(puRam2011cc48[8],1);
  uVar4 = FUN_0c988474(uVar6);
  func_0x0c4c8628(uVar4,0xa0,0x58);
  func_0x0c4c9188(uVar4,1,0xfffffff1,0x163);
  func_0x0c4c8cb8(uVar4,0xffffff,0);
  func_0x0c4c8cb8(uVar4,0xffffff,0x20);
  func_0x0c4c83f8(uVar4,0x24,0);
  func_0x0c4c83f8(uVar4,0x19,0x20);
  FUN_0c9884ec(uVar4,0x2cb8bac8);
  func_0x0c4c8960(uVar4,2);
  func_0x0c4c83f0(uVar4,&UNK_0c6193ad,7,0);
  uVar4 = FUN_0c988474(uVar6);
  func_0x0c4c8628(uVar4,0xa0,0x58);
  func_0x0c4c9188(uVar4,3,0xf,0x163);
  func_0x0c4c8cb8(uVar4,0x4788ff,0);
  func_0x0c4c8cb8(uVar4,0x4788ff,0x20);
  func_0x0c4c83f8(uVar4,0xff,0);
  func_0x0c4c83f8(uVar4,0xff,0x20);
  FUN_0c9884ec(uVar4,0x2cb8baf0);
  func_0x0c4c8960(uVar4,2);
  func_0x0c4c83f0(uVar4,&UNK_0c6197c5,7,iVar3);
  uVar4 = func_0x0c4c8f30(uVar6);
  calculate_calendar_event_cb(uVar4,0);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8420(uVar4,0x144);
  func_0x0c4c8980(auStack_6c,0,0x44);
  uVar5 = FUN_0c125c38(0x2cb43480);
  FUN_0c12a8bc(auStack_6c,0x44,uVar5,0x2cbd5d7c,iVar3 + 0x40,0x2cbd5d80);
  func_0x0c4c9490(uVar4,auStack_6c);
  uVar5 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8da0(uVar4,0xff,0);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9188(uVar4,2,0,0x7b);
  uRam2011cc4c = func_0x0c4c8f30(uVar6);
  calculate_calendar_event_cb(uRam2011cc4c,0);
  func_0x0c4c8bf8(uRam2011cc4c,0);
  func_0x0c4c8420(uRam2011cc4c,0x144);
  uVar4 = uRam2011cc4c;
  uVar5 = FUN_0c125c38(0x2cbd5d84);
  func_0x0c4c9490(uVar4,uVar5);
  uVar4 = uRam2011cc4c;
  uVar5 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8a70(uRam2011cc4c,0xffffff,0);
  func_0x0c4c8da0(uRam2011cc4c,0xff,0);
  func_0x0c4c8830(uRam2011cc4c,2,0);
  func_0x0c4c9188(uRam2011cc4c,2,0,0xd9);
  uRam2011cc18 = 1;
  return;
}


