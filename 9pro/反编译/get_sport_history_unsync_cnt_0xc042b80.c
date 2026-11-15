// get_sport_history_unsync_cnt @ 0xc042b80  (thumb)

void get_sport_history_unsync_cnt(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  byte bVar5;
  uint uVar7;
  bool bVar8;
  undefined4 uVar6;
  
  iVar1 = func_0x0c0657ec(*(undefined4 *)(param_2 + 4),0);
  iVar2 = func_0x0c0657ec(*(undefined4 *)(param_2 + 8),0);
  bVar5 = 0;
  bVar8 = (bool)isCurrentModePrivileged();
  if (bVar8) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  uVar7 = (uint)bVar5;
  bVar8 = (bool)isCurrentModePrivileged();
  if (bVar8) {
    setBasePriority(0x80);
  }
  do {
    do {
      while (iVar3 = func_0x0c0648b0(iVar1), iVar3 == 0) {
        FUN_0c03c134(iVar1 + 8);
      }
      pcVar4 = *(code **)(iVar3 + 0x18);
    } while (pcVar4 == (code *)0x0);
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(int *)(iVar2 + 4) = iVar3;
    *(code **)(iVar2 + 8) = pcVar4;
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority(uVar7);
    }
    (*pcVar4)(uVar6);
    bVar5 = 0;
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    uVar7 = (uint)bVar5;
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority(0x80);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    iVar3 = (int)*(short *)(iVar2 + 0xc);
    while (bVar8 = iVar3 < 0, iVar3 = iVar3 + 1, bVar8) {
      FUN_0c03caf8(iVar2 + 0xc);
    }
  } while( true );
}


