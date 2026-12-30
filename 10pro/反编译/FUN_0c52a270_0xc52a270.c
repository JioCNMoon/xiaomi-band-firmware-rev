// FUN_0c52a270 @ 0xc52a270  (thumb)

void FUN_0c52a270(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iStack_314;
  undefined4 auStack_310 [2];
  undefined2 uStack_308;
  undefined1 uStack_300;
  int iStack_1bc;
  char acStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [384];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  func_0x0c4c8980(auStack_310,0,0x150);
  func_0x0c4c9520(auStack_310,0,0x150);
  iVar6 = 0;
  auStack_310[0] = 0x43d02;
  uStack_308 = 0x2b;
  uStack_300 = 0;
  FUN_0c130d20(6,0x2cbc9480,0x2cb891ac,0x2cd2e698,uRam201191b4,*(undefined2 *)(param_1 + 0x10));
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + iVar6);
      iVar3 = iVar6;
      FUN_0c130d20(6,0x2cbc94b8,0x2cb891ac,0x2cd2e698,iVar6,uVar4);
      cVar1 = *(char *)(*(int *)(param_1 + 0x14) + iVar6);
      iVar2 = FUN_0c52a190(0,cVar1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cbc94d8,0x2cb891ac,0x2cd2e67c,iVar3,uVar4);
        iStack_314 = -1;
      }
      else {
        iStack_314 = 0;
      }
      func_0x0c4c9520(&iStack_1bc,0,0x194);
      iVar2 = FUN_0c5235b8(0x2cbc94f8,&iStack_1bc,0x194);
      if (iVar2 == 0x194) {
        iVar2 = 1;
        puVar5 = auStack_1b0;
LAB_0c52a32c:
        do {
          if (puVar5[-8] == cVar1) {
            *(undefined4 *)(puVar5 + -4) = 0;
            if (iVar2 == 0x32) {
              if (iStack_1bc == 0) break;
            }
            else {
              func_0x0c4c8db0(puVar5 + -8,puVar5,auStack_28 + -(int)puVar5);
              uStack_30 = 0;
              uStack_2c = 0;
              if (iStack_1bc == 0) {
                iVar2 = iVar2 + 1;
                puVar5 = puVar5 + 8;
                goto LAB_0c52a32c;
              }
            }
            iVar3 = iStack_1bc;
            FUN_0c130d20(6,0x2cbc9530,0x2cb891ac,0x2cd2e668,iStack_1bc);
            iStack_1bc = iStack_1bc + -1;
            break;
          }
          iVar2 = iVar2 + 1;
          puVar5 = puVar5 + 8;
        } while (iVar2 != 0x33);
        iVar2 = getoverlayinfo(0x2cbc94f8,&iStack_1bc,0x194);
        if (iVar2 != 0x194) {
          FUN_0c130d20(3,0x2cbc9558,0x2cb891ac,0x2cd2e720,iVar3);
          goto LAB_0c52a4da;
        }
      }
      else {
        FUN_0c130d20(3,0x2cbc950c,0x2cb891ac,0x2cd2e614);
LAB_0c52a4da:
        FUN_0c130d20(3,0x2cbc9580,0x2cb891ac,0x2cd2e67c);
        iStack_314 = -1;
      }
      func_0x0c4c8980(0x20119191,0,0x20);
      FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc95a0,cVar1);
      iVar3 = fail_msg(0x20119191);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cbc95b4,0x2cb891ac,0x2cd2e648);
        FUN_0c130d20(3,0x2cbc95e0,0x2cb891ac,0x2cd2e67c);
      }
      func_0x0c4c8980(0x20119191,0,0x20);
      FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc9608,cVar1);
      iVar3 = fail_msg(0x20119191);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cbc9618,0x2cb891ac,0x2cd2e628);
        FUN_0c130d20(3,0x2cbc9640,0x2cb891ac,0x2cd2e67c);
      }
      iVar3 = FUN_0c5235b8(0x2cbc93f4,0x20119348,0x44);
      if (iVar3 != 0x44) {
        FUN_0c130d20(3,0x2cbc940c,0x2cb891ac,0x2cd2e5fc);
        FUN_0c130d20(3,0x2cbc9664,0x2cb891ac,0x2cd2e67c);
        iVar6 = FUN_0c5235b8(0x2cbc94f8,0x201191b4,0x194);
        if (iVar6 != 0x194) goto LAB_0c52a4b4;
LAB_0c52a466:
        uStack_300 = 2;
        break;
      }
      iVar3 = FUN_0c5235b8(0x2cbc94f8,0x201191b4,0x194);
      if (iVar3 != 0x194) {
LAB_0c52a4b4:
        FUN_0c130d20(3,0x2cbc950c,0x2cb891ac,0x2cd2e614);
        FUN_0c130d20(3,0x2cbc9684,0x2cb891ac,0x2cd2e67c);
        goto LAB_0c52a466;
      }
      if (iStack_314 != 0) goto LAB_0c52a466;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  FUN_0c9e5204(auStack_310,0);
  return;
}


