// FUN_0c650336 @ 0xc650336  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c650336(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 uVar11;
  int *piStack_cc;
  undefined4 *puStack_c8;
  byte *pbStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined1 auStack_96 [6];
  undefined1 uStack_90;
  undefined4 uStack_8f;
  undefined4 uStack_8b;
  undefined4 uStack_87;
  undefined4 uStack_83;
  undefined4 uStack_7f;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined2 uStack_73;
  undefined1 uStack_71;
  uint uStack_70;
  ushort uStack_6c;
  byte bStack_6a;
  undefined4 auStack_68 [3];
  byte *pbStack_5c;
  
  if (*(byte *)((int)param_2 + 10) < 0x20) {
    piVar10 = piRam200dfb04;
    if (piRam200dfb04 != (int *)0x200dfb00) {
      do {
        iVar5 = FUN_0c2e8f5c(piVar10 + 2,param_2);
        if (iVar5 == 0) {
          if (piVar10 != (int *)0x0) {
            return;
          }
          break;
        }
        piVar10 = (int *)piVar10[1];
      } while (piVar10 != (int *)0x200dfb00);
    }
    iVar5 = 0x200dfb08;
    func_0x0c4c8980(&uStack_9c,0,0x34);
    for (piVar10 = piRam200dfb0c; piVar10 != (int *)0x200dfb08; piVar10 = (int *)piVar10[1]) {
      unaff_r9 = piVar10 + 2;
      iVar6 = FUN_0c2e8f5c(unaff_r9,param_2);
      if (iVar6 == 0) {
        if (piVar10 != (int *)0x0) {
          if (*(char *)((int)piVar10 + 0x11) != '\0') {
            return;
          }
          if (*(char *)((int)param_2 + 9) != '\x04') {
            return;
          }
          unaff_r10 = (int *)((int)piVar10 + 0x13);
          func_0x0c4c8db0(auStack_68,unaff_r10,*(undefined1 *)((int)piVar10 + 0x12));
          bVar3 = *(byte *)((int)param_2 + 10);
          unaff_r11 = param_2 + 3;
          func_0x0c4c8db0((int)auStack_68 + (uint)*(byte *)((int)piVar10 + 0x12),unaff_r11,
                          (uint)bVar3);
          iVar5 = FUN_0c714168(unaff_r9,auStack_68,
                               (uint)*(byte *)((int)piVar10 + 0x12) + (uint)bVar3,&uStack_9c);
          if (-1 < iVar5 << 0x1e) {
            return;
          }
          func_0x0c4c8db0((uint)*(byte *)((int)piVar10 + 0x12) + (int)unaff_r10,unaff_r11,
                          *(undefined1 *)((int)param_2 + 10));
          bVar3 = *(byte *)((int)param_2 + 10);
          *(undefined1 *)((int)piVar10 + 0x11) = 1;
          puVar9 = (undefined4 *)((uint)*(byte *)((int)piVar10 + 0x12) + (uint)bVar3);
          *(char *)((int)piVar10 + 0x12) = (char)puVar9;
          cVar4 = *(char *)((int)param_2 + 7);
          iVar5 = (int)cVar4;
          *(char *)(piVar10 + 4) = cVar4;
          piVar7 = (int *)async_complete_screen_state_change(0x3c);
          if (piVar7 == (int *)0x0) {
            piVar8 = (int *)FUN_0c124180(0x2cc15b88,0x72,0);
            piVar7 = (int *)0x200dfb00;
            goto LAB_0c650566;
          }
          *(char *)((int)piVar7 + 0x37) = (char)uStack_70;
          *(undefined1 *)((int)piVar7 + 0x36) = uStack_90;
          *(ushort *)(piVar7 + 0xe) = uStack_6c;
          FUN_0c2e9048(piVar7 + 2,&uStack_9c);
          FUN_0c2e9048(piVar7 + 4,auStack_96);
          uVar11 = _FUN_0c650578;
          *(undefined4 *)((int)piVar7 + 0x17) = uStack_8f;
          *(undefined4 *)((int)piVar7 + 0x1b) = uStack_8b;
          *(undefined4 *)((int)piVar7 + 0x1f) = uStack_87;
          *(undefined4 *)((int)piVar7 + 0x23) = uStack_83;
          *(undefined4 *)((int)piVar7 + 0x27) = uStack_7f;
          *(undefined4 *)((int)piVar7 + 0x2b) = uStack_7b;
          *(undefined4 *)((int)piVar7 + 0x2f) = uStack_77;
          *(undefined2 *)((int)piVar7 + 0x33) = uStack_73;
          *(undefined1 *)((int)piVar7 + 0x35) = uStack_71;
          puStack_b0 = (undefined4 *)(uint)bStack_6a;
          FUN_0c130d20(6,0x2cc15bc0,0x2cb9da58,uVar11);
          piVar10 = piRam200dfb04;
          if (bStack_6a != 0) {
            bStack_6a = 1;
          }
          *(char *)((int)piVar7 + 0x16) = cVar4;
          *(byte *)((int)piVar7 + 0x3b) = bStack_6a;
          piVar8 = piRam200dfb00;
          goto joined_r0x0c65050a;
        }
        break;
      }
    }
    piVar10 = param_2 + 3;
    puVar9 = &uStack_9c;
    iVar6 = FUN_0c714168(param_2,piVar10,*(undefined1 *)((int)param_2 + 10));
    if ((iVar6 << 0x1f < 0) && (iVar6 = FUN_0c64c4e4(uStack_70 & 0xff), iVar6 != 0)) {
      piVar8 = (int *)report_screen_on_count_power_event(0x54);
      piVar7 = piVar8;
      if (piVar8 == (int *)0x0) {
LAB_0c650566:
        uVar11 = 0xc650571;
        FUN_0c124180(0x2cc15b88,0x4e);
        iVar6 = (int)&puStack_b0 * 0x12 + (int)piVar8;
        puStack_b8 = auStack_a0;
        uStack_b4 = uVar11;
        if ((int)pbStack_5c < 0xd4) {
          pbStack_c4 = pbStack_5c;
          if ((int *)(iVar5 * (int)&piStack_cc + (int)piVar8) != (int *)0x0) {
            piStack_cc = piVar8;
            puStack_c8 = puVar9;
            puStack_c0 = auStack_a0;
            uStack_bc = uVar11;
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
          iVar6 = FUN_0c2e8f5c(piVar7,piVar10);
          unaff_r11 = (int *)((int)unaff_r11 + 1);
        }
        bVar3 = *pbStack_5c;
        *(int *)(iVar5 + (uint)bVar3 * 0x14) = *piVar10;
        *(short *)(iVar5 + (uint)bVar3 * 0x14 + 4) = (short)piVar10[1];
        *(undefined4 *)(iVar5 + (uint)*pbStack_5c * 0x14 + 8) = auStack_68[0];
        *(char *)(iVar5 + (uint)*pbStack_5c * 0x14 + 0x13) = (char)uStack_9c;
        *(int **)(iVar5 + (uint)*pbStack_5c * 0x14 + 0xc) = unaff_r9;
        *(undefined1 *)(iVar5 + (uint)*pbStack_5c * 0x14 + 0x12) = 0;
        *(undefined1 *)(iVar5 + (uint)*pbStack_5c * 0x14 + 0x10) = 0;
        *(undefined1 *)(iVar5 + (uint)*pbStack_5c * 0x14 + 0x11) = 1;
        *pbStack_5c = *pbStack_5c + 1;
        return;
      }
      func_0x0c4c8980((int)piVar8 + 0xe,0,0x46);
      iVar5 = param_2[1];
      uVar1 = *(undefined1 *)((int)param_2 + 10);
      piVar8[2] = *param_2;
      *(short *)(piVar8 + 3) = (short)iVar5;
      func_0x0c4c8db0((int)piVar8 + 0x13,piVar10,uVar1);
      uVar2 = *(undefined1 *)((int)param_2 + 7);
      *piVar8 = (int)piRam200dfb08;
      piVar8[1] = 0x200dfb08;
      *(undefined1 *)((int)piVar8 + 0x12) = uVar1;
      *(undefined1 *)(piVar8 + 4) = uVar2;
      piVar10 = piRam200dfb08 + 1;
      piRam200dfb08 = piVar8;
      *piVar10 = (int)piVar8;
    }
  }
  return;
joined_r0x0c65050a:
  if (piVar10 == (int *)0x200dfb00) {
    piVar10 = piVar7;
    *piVar7 = (int)piRam200dfb00;
    piRam200dfb00 = piVar10;
    piVar7[1] = 0x200dfb00;
    piVar8[1] = (int)piVar7;
LAB_0c650528:
    uRam20126c80 = 1;
    uStack_ac = FUN_0c2e8f98(&uStack_9c);
    uStack_a4 = (uint)uStack_6c;
    uStack_a8 = uStack_70;
    puStack_b0 = &uStack_8f;
    FUN_0c130d20(6,0x2cc15be0,0x2cb9da58,_retry_callback);
    return;
  }
  if (*(char *)((int)piVar10 + 0x16) < iVar5) {
    *piVar7 = *piVar10;
    piVar7[1] = (int)piVar10;
    *(int **)(*piVar10 + 4) = piVar7;
    *piVar10 = (int)piVar7;
    goto LAB_0c650528;
  }
  piVar10 = (int *)piVar10[1];
  goto joined_r0x0c65050a;
}


