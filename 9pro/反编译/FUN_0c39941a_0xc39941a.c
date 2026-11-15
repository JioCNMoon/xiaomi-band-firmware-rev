//  @ 0xc39941a  (thumb)

void FUN_0c39941a(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  dnd_mode_rtc_alarm_cb();
  func_0x0c1bc880(*(undefined4 *)(param_1 + 0x14));
  sVar1 = func_0x0c1c076c(*(undefined4 *)(param_1 + 0x14));
  sVar2 = func_0x0c1c0824(*(undefined4 *)(param_1 + 0x14));
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  iVar7 = (int)(short)(sVar2 + sVar1);
  sVar3 = func_0x0c1bbd02(uVar8);
  sVar4 = func_0x0c1c1d68(uVar8);
  iVar5 = (int)(short)(sVar4 + sVar3);
  if ((iVar7 < 1) && (iVar5 < 1)) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x254);
  if (iVar6 < 0) {
    iVar6 = *(int *)(param_1 + 0x25c);
    if (-1 < iVar6) {
      if (iVar6 < iVar5) {
        sVar3 = (sVar4 + sVar3) - (short)iVar6;
      }
      else {
        sVar3 = 0;
      }
      goto LAB_0c399474;
    }
  }
  else {
    if (iVar6 <= iVar5) {
      iVar5 = iVar6;
    }
    sVar3 = (short)iVar5;
LAB_0c399474:
    func_0x0c1c2ca0(*(undefined4 *)(param_1 + 0x14),(int)sVar3,0);
  }
  iVar5 = *(int *)(param_1 + 0x250);
  if (iVar5 < 0) {
    iVar5 = *(int *)(param_1 + 600);
    if (iVar5 < 0) goto LAB_0c399492;
    if (iVar5 < iVar7) {
      sVar1 = (sVar2 + sVar1) - (short)iVar5;
    }
    else {
      sVar1 = 0;
    }
  }
  else {
    if (iVar7 <= iVar5) {
      iVar5 = iVar7;
    }
    sVar1 = (short)iVar5;
  }
  func_0x0c1c26b4(*(undefined4 *)(param_1 + 0x14),(int)sVar1,0);
LAB_0c399492:
  *(undefined4 *)(param_1 + 600) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x25c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x250) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
  if (*(int *)(param_1 + 200) != 0) {
    func_0x0c435024(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


