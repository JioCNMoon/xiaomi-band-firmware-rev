// FUN_0c11ce7c @ 0xc11ce7c  (thumb)

void FUN_0c11ce7c(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte abStack_11c [264];
  
  bVar1 = *param_1;
  uVar5 = (uint)bVar1;
  func_0x0c4349c0(abStack_11c,0,0x104);
  if (param_2 == 0) {
    if (param_1[-1] == 1) {
      if (uVar5 == 0) {
        get_widget_v3_group_list(0x200bc8f8,0,uRam200bc914);
        return;
      }
    }
    else if (param_1[-1] == 3) {
      bRam200bc940 = 0x10;
      if (uVar5 == 0) goto LAB_0c11cf46;
    }
    else if (uVar5 == 0) goto LAB_0c11ceda;
    FUN_0c117908(uVar5,0);
  }
  else {
    abStack_11c[0] = bVar1;
    if (1 < uVar5 - 1) {
      uRam200bcd56 = 1;
      iVar2 = (**(code **)(iRam200bc91c + 0x34))();
      if (iVar2 != 1) {
        iVar2 = lvx_notification_remove_all_normal_message(0);
        if (iVar2 != 0) {
          while (iVar4 = FUN_0c10e6cc(iVar2 + 0x10), iVar4 != 0) {
            FUN_0c10e620();
          }
          while (iVar4 = FUN_0c10e6cc(iVar2 + 4), iVar4 != 0) {
            FUN_0c10e620();
          }
        }
        FUN_0c117ef8();
        return;
      }
      uRam200bbe98 = 0;
      return;
    }
    iVar2 = (**(code **)(iRam200bc91c + 0x34))();
    if ((iVar2 == 1) && (uVar5 == 1)) {
      if (bRam200bc878 < 4) {
        return;
      }
      abStack_11c[0] = bVar1;
      (*pcRam200bc7f0)(10,abStack_11c);
      return;
    }
    FUN_0c1174d2(0x200bc8f8);
    bRam200bc940 = param_1[2];
LAB_0c11ceda:
    if (bRam200bc940 == 0x10) {
LAB_0c11cf46:
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0x20;
    }
    FUN_0c476320(uVar3);
  }
  return;
}


