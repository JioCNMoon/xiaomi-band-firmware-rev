// FUN_0c462e04 @ 0xc462e04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462e04(void)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  uint unaff_r4;
  int *unaff_r5;
  undefined4 *puVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined1 *unaff_r10;
  char *pcVar7;
  undefined4 uVar8;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = unaff_r6;
  if (!SBORROW4(unaff_r4,0xd2)) {
    FUN_0c1105e8(_FUN_0c462e04,0x1ed);
    pcVar7 = (char *)(unaff_r4 - 1);
    while (pcVar2 = (char *)func_0x0c4c85b0(), pcVar7 + (1 - unaff_r4) < pcVar2) {
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '.') {
        *pcVar7 = '_';
      }
    }
    uVar8 = func_0x0c4c81e0(0);
    unaff_r7[3] = uVar8;
    uVar8 = func_0x0c4c81e0(uVar8,0);
    func_0x0c4c7eb8();
    func_0x0c4c91b0(uVar8,0x10);
    func_0x0c4c8240(uVar8,0);
    func_0x0c4c8628(uVar8,0x30);
    puVar6 = unaff_r7 + 0x45;
    func_0x0c4c9188(uVar8,9,0);
    FUN_0c12a8bc(puVar6,0x100,0x2cb4c494,0x2cb9c788);
    pcVar7 = (char *)(unaff_r7 + 0x4c);
    do {
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '.') {
        *pcVar7 = '_';
      }
    } while ((char *)((int)unaff_r7 + 0x213) != pcVar7);
    iVar4 = func_0x0c4c85b0(puVar6);
    uVar1 = *(undefined1 *)(unaff_r8 + 1);
    *(undefined4 *)((int)puVar6 + iVar4) = *unaff_r8;
    *(undefined1 *)((int)puVar6 + iVar4 + 4) = uVar1;
    uVar3 = func_0x0c4c8d58(uVar8,0);
    func_0x0c4c7fa0(uVar3,puVar6);
    func_0x0c4c81b8(uVar3,0x3a);
    func_0x0c4c9188(uVar3,9,0);
    uVar8 = FUN_0c99fb18(uVar8,0x10);
    func_0x0c4c8de8(unaff_r7[3]);
    aod_alarm_cb();
    *unaff_r9 = uVar8;
    uVar8 = FUN_0c1306b4(*unaff_r5);
    puVar6 = (undefined4 *)unaff_r7[4];
    uVar3 = *puRam0c462e08;
    *(undefined1 *)(unaff_r9 + 2) = 1;
    *puVar6 = unaff_r9;
    unaff_r9[1] = uVar8;
    iVar4 = FUN_0c2212ac(uVar3,puVar6,&UNK_0c522935,&UNK_0c523025);
    if (iVar4 == 0) {
      if (*unaff_r5 != 0) {
        aod_alarm_cb();
        *unaff_r5 = 0;
        return;
      }
    }
    else {
      aod_alarm_cb(unaff_r9[1]);
      unaff_r9[1] = 0;
      FUN_0c99fb74(*unaff_r9);
      aod_alarm_cb();
      FUN_0c130d20(6,0x2cb9c860,0x2cb9d7e0,0x2cd21510);
      aod_alarm_cb(unaff_r7[4]);
      *unaff_r10 = 0;
    }
    return;
  }
  *(undefined2 *)(unaff_r4 + 10) = 0x15;
  iVar4 = func_0x0c4c9050(0x200d1074,unaff_r4 >> 0x13,0);
  while( true ) {
    if (iVar4 == 0) {
      iVar4 = func_0x0c4c8df0(0x200d1074);
      uVar8 = 0x11;
      FUN_0c130d20(6,0x2cb9c8ac,0x2cb9d7e0,0x2cd215ec,0x11);
      iVar5 = func_0x0c4c91a0(0x200d1074);
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd215ec,0x2cb9c8d0);
      }
      else {
        FUN_0c12a8bc(iVar5,0x40,_FUN_0c462ef8,0x11);
        if (iVar4 == 0) {
          FUN_0c46209c(iVar5);
          FUN_0c130d20(6,0x2cb9c8d8,0x2cb9d7e0,0x2cd215ec,uVar8);
          FUN_0c223b84(0x20110df8,&UNK_0c522135,30000,0,30000,0);
          return;
        }
      }
      return;
    }
    iVar5 = func_0x0c4c9518(0x11,iVar4);
    if (iVar5 == 0) break;
    iVar4 = func_0x0c4c8810(0x200d1074,iVar4);
  }
  FUN_0c130d20(6,0x2cb9c880,0x2cb9d7e0,0x2cd215ec,iVar4);
  return;
}


