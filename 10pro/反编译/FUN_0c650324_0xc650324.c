// FUN_0c650324 @ 0xc650324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c650324(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 uVar10;
  int *piStack_dc;
  undefined4 *puStack_d8;
  byte *pbStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined1 auStack_a6 [6];
  undefined1 uStack_a0;
  undefined4 uStack_9f;
  undefined4 uStack_9b;
  undefined4 uStack_97;
  undefined4 uStack_93;
  undefined4 uStack_8f;
  undefined4 uStack_8b;
  undefined4 uStack_87;
  undefined2 uStack_83;
  undefined1 uStack_81;
  uint uStack_80;
  ushort uStack_7c;
  byte bStack_7a;
  int aiStack_78 [3];
  byte *pbStack_6c;
  uint uStack_34;
  
  if ((int)unaff_r4 < 0xd4) {
    uStack_34 = (uint)*(ushort *)((int)unaff_r5 * 2);
    if (iRam20126c7c == 0) {
      return;
    }
    if (0x1f < *(byte *)((int)param_2 + 10)) {
      return;
    }
    piVar7 = piRam200dfb04;
    if (piRam200dfb04 != (int *)0x200dfb00) {
      do {
        iVar6 = FUN_0c2e8f5c(piVar7 + 2,param_2);
        if (iVar6 == 0) {
          if (piVar7 != (int *)0x0) {
            return;
          }
          break;
        }
        piVar7 = (int *)piVar7[1];
      } while (piVar7 != (int *)0x200dfb00);
    }
    unaff_r8 = (int *)0x200dfb08;
    func_0x0c4c8980(&uStack_ac,0,0x34);
    for (unaff_r5 = piRam200dfb0c; unaff_r5 != (int *)0x200dfb08; unaff_r5 = (int *)unaff_r5[1]) {
      unaff_r9 = unaff_r5 + 2;
      iVar6 = FUN_0c2e8f5c(unaff_r9,param_2);
      if (iVar6 == 0) {
        if (unaff_r5 != (int *)0x0) {
          if (*(char *)((int)unaff_r5 + 0x11) != '\0') {
            return;
          }
          if (*(char *)((int)param_2 + 9) != '\x04') {
            return;
          }
          unaff_r10 = (int *)((int)unaff_r5 + 0x13);
          func_0x0c4c8db0(aiStack_78,unaff_r10,*(undefined1 *)((int)unaff_r5 + 0x12));
          bVar3 = *(byte *)((int)param_2 + 10);
          unaff_r11 = param_2 + 3;
          func_0x0c4c8db0((int)aiStack_78 + (uint)*(byte *)((int)unaff_r5 + 0x12),unaff_r11,
                          (uint)bVar3);
          iVar6 = FUN_0c714168(unaff_r9,aiStack_78,
                               (uint)*(byte *)((int)unaff_r5 + 0x12) + (uint)bVar3,&uStack_ac);
          if (-1 < iVar6 << 0x1e) {
            return;
          }
          func_0x0c4c8db0((uint)*(byte *)((int)unaff_r5 + 0x12) + (int)unaff_r10,unaff_r11,
                          *(undefined1 *)((int)param_2 + 10));
          bVar3 = *(byte *)((int)param_2 + 10);
          *(undefined1 *)((int)unaff_r5 + 0x11) = 1;
          puVar8 = (undefined4 *)((uint)*(byte *)((int)unaff_r5 + 0x12) + (uint)bVar3);
          *(char *)((int)unaff_r5 + 0x12) = (char)puVar8;
          cVar4 = *(char *)((int)param_2 + 7);
          unaff_r8 = (int *)(int)cVar4;
          *(char *)(unaff_r5 + 4) = cVar4;
          piVar7 = (int *)async_complete_screen_state_change(0x3c);
          if (piVar7 == (int *)0x0) {
            unaff_r6 = (int *)FUN_0c124180(0x2cc15b88,0x72,0);
            piVar7 = (int *)0x200dfb00;
            goto LAB_0c650566;
          }
          *(char *)((int)piVar7 + 0x37) = (char)uStack_80;
          *(undefined1 *)((int)piVar7 + 0x36) = uStack_a0;
          *(ushort *)(piVar7 + 0xe) = uStack_7c;
          FUN_0c2e9048(piVar7 + 2,&uStack_ac);
          FUN_0c2e9048(piVar7 + 4,auStack_a6);
          uVar10 = _FUN_0c650578;
          *(undefined4 *)((int)piVar7 + 0x17) = uStack_9f;
          *(undefined4 *)((int)piVar7 + 0x1b) = uStack_9b;
          *(undefined4 *)((int)piVar7 + 0x1f) = uStack_97;
          *(undefined4 *)((int)piVar7 + 0x23) = uStack_93;
          *(undefined4 *)((int)piVar7 + 0x27) = uStack_8f;
          *(undefined4 *)((int)piVar7 + 0x2b) = uStack_8b;
          *(undefined4 *)((int)piVar7 + 0x2f) = uStack_87;
          *(undefined2 *)((int)piVar7 + 0x33) = uStack_83;
          *(undefined1 *)((int)piVar7 + 0x35) = uStack_81;
          puStack_c0 = (undefined4 *)(uint)bStack_7a;
          FUN_0c130d20(6,0x2cc15bc0,0x2cb9da58,uVar10);
          piVar9 = piRam200dfb04;
          if (bStack_7a != 0) {
            bStack_7a = 1;
          }
          *(char *)((int)piVar7 + 0x16) = cVar4;
          *(byte *)((int)piVar7 + 0x3b) = bStack_7a;
          piVar5 = piRam200dfb00;
          goto joined_r0x0c65050a;
        }
        break;
      }
    }
    unaff_r5 = param_2 + 3;
    puVar8 = &uStack_ac;
    iVar6 = FUN_0c714168(param_2,unaff_r5,*(undefined1 *)((int)param_2 + 10));
    if (-1 < iVar6 << 0x1f) {
      return;
    }
    iVar6 = FUN_0c64c4e4(uStack_80 & 0xff);
    if (iVar6 == 0) {
      return;
    }
    unaff_r6 = (int *)report_screen_on_count_power_event(0x54);
    piVar7 = unaff_r6;
    if (unaff_r6 == (int *)0x0) {
LAB_0c650566:
      uVar10 = 0xc650571;
      FUN_0c124180(0x2cc15b88,0x4e);
      iVar6 = (int)&puStack_c0 * 0x12 + (int)unaff_r6;
      puStack_c8 = auStack_b0;
      uStack_c4 = uVar10;
      if ((int)pbStack_6c < 0xd4) {
        pbStack_d4 = pbStack_6c;
        if ((int *)((int)unaff_r8 * (int)&piStack_dc + (int)unaff_r6) != (int *)0x0) {
          piStack_dc = unaff_r6;
          puStack_d8 = puVar8;
          puStack_d0 = auStack_b0;
          uStack_cc = uVar10;
          aod_alarm_cb();
          return;
        }
        return;
      }
      while( true ) {
        piVar7 = piVar7 + 5;
        if (iVar6 == 0) {
          return;
        }
        if (unaff_r11 == unaff_r10) break;
        iVar6 = FUN_0c2e8f5c(piVar7,unaff_r5);
        unaff_r11 = (int *)((int)unaff_r11 + 1);
      }
      bVar3 = *pbStack_6c;
      unaff_r8[(uint)bVar3 * 5] = *unaff_r5;
      *(short *)(unaff_r8 + (uint)bVar3 * 5 + 1) = (short)unaff_r5[1];
      unaff_r8[(uint)*pbStack_6c * 5 + 2] = aiStack_78[0];
      *(char *)((int)unaff_r8 + (uint)*pbStack_6c * 0x14 + 0x13) = (char)uStack_ac;
      unaff_r8[(uint)*pbStack_6c * 5 + 3] = (int)unaff_r9;
      *(undefined1 *)((int)unaff_r8 + (uint)*pbStack_6c * 0x14 + 0x12) = 0;
      *(undefined1 *)(unaff_r8 + (uint)*pbStack_6c * 5 + 4) = 0;
      *(undefined1 *)((int)unaff_r8 + (uint)*pbStack_6c * 0x14 + 0x11) = 1;
      *pbStack_6c = *pbStack_6c + 1;
      return;
    }
    func_0x0c4c8980((int)unaff_r6 + 0xe,0,0x46);
    unaff_r4 = param_2;
  }
  iVar6 = unaff_r4[1];
  uVar1 = *(undefined1 *)((int)unaff_r4 + 10);
  unaff_r6[2] = *unaff_r4;
  *(short *)(unaff_r6 + 3) = (short)iVar6;
  func_0x0c4c8db0((int)unaff_r6 + 0x13,unaff_r5,uVar1);
  iVar6 = *unaff_r8;
  uVar2 = *(undefined1 *)((int)unaff_r4 + 7);
  *unaff_r6 = iVar6;
  unaff_r6[1] = (int)unaff_r8;
  *(undefined1 *)((int)unaff_r6 + 0x12) = uVar1;
  *(undefined1 *)(unaff_r6 + 4) = uVar2;
  *unaff_r8 = (int)unaff_r6;
  *(int **)(iVar6 + 4) = unaff_r6;
  return;
joined_r0x0c65050a:
  if (piVar9 == (int *)0x200dfb00) {
    piVar9 = piVar7;
    *piVar7 = (int)piRam200dfb00;
    piRam200dfb00 = piVar9;
    piVar7[1] = 0x200dfb00;
    piVar5[1] = (int)piVar7;
LAB_0c650528:
    uRam20126c80 = 1;
    uStack_bc = FUN_0c2e8f98(&uStack_ac);
    uStack_b4 = (uint)uStack_7c;
    uStack_b8 = uStack_80;
    puStack_c0 = &uStack_9f;
    FUN_0c130d20(6,0x2cc15be0,0x2cb9da58,_retry_callback);
    return;
  }
  if ((int)*(char *)((int)piVar9 + 0x16) < (int)unaff_r8) {
    *piVar7 = *piVar9;
    piVar7[1] = (int)piVar9;
    *(int **)(*piVar9 + 4) = piVar7;
    *piVar9 = (int)piVar7;
    goto LAB_0c650528;
  }
  piVar9 = (int *)piVar9[1];
  goto joined_r0x0c65050a;
}


