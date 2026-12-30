// launcher_page_remove_icon @ 0xc1174ec  (thumb)

void launcher_page_remove_icon(void)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (-1 < (int)(uRam200bbe4c << 0x15)) {
    uRam200bbe4c = uRam200bbe4c | 0x400;
    FUN_0c116ab0(0x200bbe54);
    pcVar2 = (code *)(bRam200bc878 & 0xf7);
    if ((bRam200bc878 & 0xf7) == 0) {
      bRam200bc878 = (byte)pcVar2;
      if (pcRam200bc7f0 != (code *)0x0) {
        (*pcRam200bc7f0)(0x5001,pcVar2);
        pcRam200bc7f0 = pcVar2;
      }
    }
    else {
      if ((int)((uint)uRam200bc748 << 0x19) < 0) {
        uRam200bc748 = uRam200bc748 & 0xffbe;
        if (iRam200bc824 != 0) {
          FUN_0c10e620();
        }
        iRam200bc824 = iRam200bc820;
        iRam200bc820 = 0;
      }
      else {
        uRam200bc748 = uRam200bc748 & 0xfffe;
      }
      uRam200bc748 = uRam200bc748 & 0xff4f;
      iVar3 = 4;
      FUN_0c1174d2(0x200bc840);
      iVar4 = 0x200bc748;
      uStack_1c = 4;
      uStack_1a = 1;
      do {
        if (*(char *)(iVar4 + 0x23) != -1) {
          if (*(code **)(iVar4 + 4) != (code *)0x0) {
            (**(code **)(iVar4 + 4))(*(char *)(iVar4 + 0x23),0x6002,&uStack_1c);
          }
          update_clear_btn_item(iVar4 + 4);
        }
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 0x24;
      } while (iVar3 != 0);
      if (iRam200bc918 != 0) {
        FUN_0c10e620();
        iRam200bc918 = 0;
      }
      if (iRam200bc824 != 0) {
        FUN_0c10e620();
        iRam200bc824 = 0;
      }
      uRam200bc917 = 1;
      FUN_0c1174d2(0x200bc8dc);
      while (iVar3 = FUN_0c10e6cc(0x200bc88c), iVar3 != 0) {
        FUN_0c10e620();
      }
      if (iRam200bc880 != 0) {
        FUN_0c10e620();
        iRam200bc880 = 0;
      }
      uVar1 = uRam200bc748 & 4;
      if ((uRam200bc748 & 4) == 0) {
        bRam200bc878 = 7;
        (**(code **)(iRam200bc91c + 0xc))();
        FUN_0c112ad4(uVar1);
        FUN_0c112ad4(1,uVar1);
        FUN_0c112ad4(2,uVar1);
      }
      else {
        bRam200bc878 = 7;
        (**(code **)(iRam200bc91c + 0xc))();
      }
    }
  }
  return;
}


