// add_new_alarming_timer @ 0xc134678  (thumb)

void add_new_alarming_timer(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte abStack_98 [132];
  
  pbVar3 = abStack_98;
  uVar4 = param_3 - 1;
  iVar2 = alarm_confirm_cb(param_1,abStack_98,uVar4 >> 1);
  if (iVar2 == 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 2) {
      uVar1 = *(undefined1 *)((*pbVar3 & 0xf) + 0x2c6569a7);
      *param_2 = *(undefined1 *)((*pbVar3 >> 4) + 0x2c6569a7);
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
      pbVar3 = pbVar3 + 1;
    }
    *param_2 = 0;
  }
  return;
}


