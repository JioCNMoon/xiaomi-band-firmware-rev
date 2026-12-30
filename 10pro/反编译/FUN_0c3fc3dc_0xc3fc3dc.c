// FUN_0c3fc3dc @ 0xc3fc3dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fc3dc(char *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  short sVar7;
  undefined1 auStack_40 [36];
  
  FUN_0c130d20(6,0x2cb86c34,0x2cb86678,0x2cd19210);
  if (cRam2010c538 == '\0') {
    lRam2010c530 = FUN_0c31b0d0(0x2cb86c50,extraout_r1,0,0);
    lRam2010c528 = FUN_0c31b0d0(0x2cb86c6c,0x2010c530,0,0);
    cRam2010c538 = '\x01';
    cVar1 = *param_1;
  }
  else {
    cVar1 = *param_1;
  }
  if (cVar1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd19210,cVar1);
    return;
  }
  pbVar6 = *(byte **)(param_1 + 0x18);
  uVar4 = (uint)*pbVar6;
  if (uVar4 == 2) {
    uVar4 = (uint)pbVar6[1];
    if (uVar4 == 0x6f) {
      sVar7 = *(short *)(pbVar6 + 2);
      if ((sVar7 == 4) && (sVar7 = *(short *)(pbVar6 + 8), sVar7 == 0x48)) {
        FUN_0c130d20(6,0x2cb86c84,0x2cb86678,0x2cd19210,*(undefined4 *)(pbVar6 + 0x18),
                     *(undefined4 *)(pbVar6 + 0x1c));
        FUN_0c130d20(6,0x2cb86ca4,0x2cb86678,0x2cd19210,*(undefined4 *)(pbVar6 + 0x10),
                     *(undefined4 *)(pbVar6 + 0x14));
        if (lRam2010c530 != *(longlong *)(pbVar6 + 0x18)) {
          FUN_0c12a8bc(auStack_40,0x20,0x2cb4278c,*(undefined4 *)(pbVar6 + 0x1c),
             *(undefined4 *)(pbVar6 + 0x18),*(undefined4 *)(pbVar6 + 0x1c));
          FUN_0c224a98(uRam20125700,0x2cb86c50,auStack_40,&UNK_0c4bb8b1,0);
          lRam2010c530 = *(longlong *)(pbVar6 + 0x18);
        }
        uVar5 = *(undefined4 *)(pbVar6 + 0x14);
        lVar2 = lRam2010c528;
        lVar3 = lRam2010c530;
        if (lRam2010c528 != CONCAT44(uVar5,*(undefined4 *)(pbVar6 + 0x10))) {
          FUN_0c12a8bc(auStack_40,0x20,0x2cb4278c,uVar5,*(undefined4 *)(pbVar6 + 0x10),uVar5);
          FUN_0c224a98(uRam20125700,0x2cb86c6c,auStack_40,&UNK_0c4bb8b1,0);
          lRam2010c528._0_4_ = *(undefined4 *)(pbVar6 + 0x10);
          lRam2010c528._4_4_ = *(undefined4 *)(pbVar6 + 0x14);
          return;
        }
      }
      else {
        FUN_0c130d20(3,0x2cb86784,0x2cb86678,0x2cd19210,sVar7);
        lVar2 = lRam2010c528;
        lVar3 = lRam2010c530;
      }
      lRam2010c530._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
      lRam2010c530._0_4_ = (undefined4)lVar3;
      lRam2010c528._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
      lRam2010c528._0_4_ = (undefined4)lVar2;
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb866f8,0x344,0);
  }
  FUN_0c124180(0x2cb866f8,0x345);
  uRam00000008 = 0;
  uRam00000000 = uVar4;
  uRam00000004 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


