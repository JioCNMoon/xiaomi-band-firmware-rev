// dnd_mode_rtc_alarm_cb @ 0xc3993b0  (thumb)

void dnd_mode_rtc_alarm_cb(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c38ee7e();
  func_0x0c1bc880(*(undefined4 *)(param_1 + 0x14));
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = func_0x0c1bbd02(uVar5);
  iVar2 = func_0x0c1c1d68(uVar5);
  iVar1 = iVar1 + iVar2;
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x244);
    if (-1 < iVar2) {
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      func_0x0c1c2ca0(*(undefined4 *)(param_1 + 0x14),(int)(short)iVar2,0);
      *(undefined4 *)(param_1 + 0x244) = 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x248);
    if (-1 < iVar2) {
      iVar4 = iVar1;
      if (iVar2 <= iVar1) {
        iVar4 = iVar1 - iVar2;
      }
      sVar3 = (short)iVar4;
      if (iVar1 < iVar2) {
        sVar3 = 0;
      }
      func_0x0c1c2ca0(*(undefined4 *)(param_1 + 0x14),(int)sVar3,0);
      *(undefined4 *)(param_1 + 0x248) = 0xffffffff;
    }
  }
  return;
}


