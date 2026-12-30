// FUN_0c52b7e0 @ 0xc52b7e0  (thumb)

void FUN_0c52b7e0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  char acStack_2c [4];
  undefined4 uStack_28;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cb891ac,0x2cd2e834);
    return;
  }
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 != '\x02') {
    FUN_0c130d20(3,0x2cb87abc,0x2cb891ac,0x2cd2e834);
    return;
  }
  bVar1 = pcVar6[1];
  if (bVar1 < 0x3e) {
    if (0x2d < bVar1) {
      switch(bVar1) {
      case 0x2e:
        FUN_0c130d20(6,0x2cbc9e44,0x2cb891ac,0x2cd2e834);
        FUN_0c52a64c();
        return;
      case 0x2f:
        FUN_0c130d20(6,0x2cbc9e7c,0x2cb891ac,0x2cd2e834);
        FUN_0c52b710(pcVar6);
        return;
      case 0x3a:
        FUN_0c130d20(6,0x2cbc9eb0,0x2cb891ac,0x2cd2e834);
        FUN_0c52aa5c(pcVar6);
        return;
      case 0x3b:
        FUN_0c130d20(6,0x2cbc9ee0,0x2cb891ac,0x2cd2e834);
        func_0x0c4c9520(acStack_2c,0,0xc);
        if (pcVar6[0x18] != '\0') {
          acStack_2c[0] = pcVar6[0x1c];
          FUN_0c130d20(6,0x2cbc9f10,0x2cb891ac,0x2cd2e6d8,acStack_2c[0],pcVar6[0x1d]);
          uVar7 = (uint)(byte)pcVar6[0x1c];
          if (uVar7 < 8) {
            iVar4 = (uVar7 + 0x37) * 8;
            uVar3 = *(undefined1 *)(iVar4 + 0x20119194);
            uStack_28 = 0xf1;
            *(char *)(iVar4 + 0x20119194) = pcVar6[0x1d];
            FUN_0c9e0aac(acStack_2c);
            *(undefined1 *)((uint)(byte)pcVar6[0x1c] * 8 + 0x2011934c) = uVar3;
            return;
          }
          FUN_0c130d20(3,0x2cbc9f34,0x2cb891ac,0x2cd2e6d8,uVar7,pcVar6[0x1d]);
          return;
        }
        FUN_0c130d20(6,0x2cbc9f4c,0x2cb891ac,0x2cd2e6d8,*(undefined2 *)(pcVar6 + 0x10));
        uVar2 = *(ushort *)(pcVar6 + 0x10);
        uVar10 = *(undefined4 *)(pcVar6 + 0x14);
        func_0x0c4c8980(0x20119191,0,0x20);
        FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc95a0,0);
        iVar4 = getoverlayinfo(0x20119191,uVar10,(uint)uVar2 * 6);
        if ((uint)uVar2 * 6 - iVar4 == 0) {
          FUN_0c130d20(6,0x2cbc9f6c,0x2cb891ac,0x2cd2e6d8);
          if (*(short *)(pcVar6 + 0x10) != 0) {
            iVar4 = 0;
            iVar8 = 0;
            do {
              iVar5 = *(int *)(pcVar6 + 0x14) + iVar4;
              FUN_0c130d20(6,0x2cbc99a4,0x2cb891ac,0x2cd2e6d8,iVar8,
                           *(undefined1 *)(*(int *)(pcVar6 + 0x14) + iVar4),
                           *(undefined2 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 4),
                           *(undefined1 *)(iVar5 + 5));
              iVar8 = iVar8 + 1;
              iVar4 = iVar4 + 6;
            } while (iVar8 < (int)(uint)*(ushort *)(pcVar6 + 0x10));
          }
          iVar8 = FUN_0c44d08c();
          uVar9 = (uint)bRam2011942e;
          iVar4 = iVar8;
          uVar7 = uVar9;
          FUN_0c130d20(3,0x2cbc9f8c,0x2cb891ac,0x2cd2e6d8,iVar8,uVar9);
          if ((iVar8 != 0) && (uVar9 == 0)) {
            FUN_0c130d20(3,0x2cbc9fcc,0x2cb891ac,0x2cd2e6d8,iVar4,uVar7);
            return;
          }
          bRam2011942e = 1;
          FUN_0c52b2f4(0);
          return;
        }
        FUN_0c130d20(3,0x2cbc9910,0x2cb891ac,0x2cd2e734);
        return;
      case 0x3c:
        FUN_0c130d20(6,0x2cbc9ff0,0x2cb891ac,0x2cd2e834);
        FUN_0c52a57c(pcVar6);
        return;
      case 0x3d:
        FUN_0c130d20(6,0x2cbca024,0x2cb891ac,0x2cd2e834);
        FUN_0c52a270(pcVar6);
        return;
      }
    }
  }
  else if (bVar1 == 0x67) {
    FUN_0c130d20(6,0x2cbca058,0x2cb891ac,0x2cd2e834);
    if (bRam2011942e == 0) {
      return;
    }
    FUN_0c130d20(6,0x2cbca08c,0x2cb891ac,0x2cd2e834);
    FUN_0c130d20(3,0x2cbc9bbc,0x2cb891ac,0x2cd2e478);
    FUN_0c2239dc(0x201193a0);
    FUN_0c31ba0c();
    uRam20119398 = 0;
    uRam20119396 = 0;
    if (iRam20119428 == 0) {
      uRam20119396 = 0;
      uRam20119398 = 0;
      return;
    }
    aod_alarm_cb();
    iRam20119428 = 0;
    return;
  }
  FUN_0c130d20(6,0x2cbca0a0,0x2cb891ac,0x2cd2e834,bVar1);
  return;
}


