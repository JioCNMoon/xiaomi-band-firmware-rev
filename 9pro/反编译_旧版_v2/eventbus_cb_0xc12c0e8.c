// eventbus_cb @ 0xc12c0e8  (thumb)

int eventbus_cb(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (param_1 == 0) {
    iVar2 = 0x2b;
  }
  else {
    is_continuous_focus_message();
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = func_0x0c2ffc38(param_2,auStack_80);
      if ((iVar2 == 0) && (iVar2 = func_0x0c06e7a6(param_2,4), iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0x1a;
      }
      iVar3 = (*pcRam200a1a04)(param_2);
      if (iVar3 == 0) {
        iVar2 = 0x1b;
      }
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar2 == 0) {
        puVar5 = (undefined *)(uStack_78 & 0xf000);
        bVar6 = puVar5 == (undefined *)0x8000;
        if (bVar6) {
          *(undefined4 *)(param_1 + 0x40) = uStack_68;
          *(undefined4 *)(param_1 + 0x44) = uStack_64;
          puVar5 = &UNK_0c1a6701;
        }
        if (bVar6) {
          *(undefined **)(param_1 + 0x1c) = puVar5;
        }
      }
      *(undefined **)(param_1 + 0x18) = &UNK_0c1a66bd;
      *(undefined **)(param_1 + 0x20) = &UNK_0c1a6255;
      *(undefined1 *)(param_1 + 0xc) = 2;
      iVar3 = (*pcRam200a1a04)(param_2);
      pcVar1 = pcRam200a1a04;
      if (iVar3 != 0) {
        func_0x0c06669c();
        iVar4 = (*pcVar1)();
        (*pcRam200a19cc)(iVar3);
        if (iVar4 != 0) {
          iVar3 = alarm_smart_toggle_cb(param_1,iVar4);
          if (iVar3 != 0) {
            iVar2 = iVar3;
          }
          (*pcRam200a19cc)(iVar4);
          return iVar2;
        }
      }
      iVar2 = 0x1b;
    }
  }
  return iVar2;
}


