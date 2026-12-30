// FUN_0c424370 @ 0xc424370  (thumb)

void FUN_0c424370(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r4;
  int iVar6;
  int *piVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  for (; unaff_r4 < (int)(uint)*(ushort *)(unaff_r11 + 0xc); unaff_r4 = unaff_r4 + 1) {
    while (*(char *)(*(int *)(unaff_r11 + 0x10) + unaff_r4 * 0x24 + 0x14) == '\0') {
      unaff_r4 = unaff_r4 + 1;
      if ((int)(uint)*(ushort *)(unaff_r11 + 0xc) <= unaff_r4) goto LAB_0c4241de;
    }
    iVar1 = FUN_0c3fe488();
    iVar6 = *(int *)(unaff_r11 + 0x10) + unaff_r4 * 0x24;
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) - unaff_r6 * iVar1;
    iVar1 = FUN_0c3fe488();
    iVar6 = *(int *)(unaff_r11 + 0x10) + unaff_r4 * 0x24;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) - unaff_r6 * iVar1;
  }
LAB_0c4241de:
  iVar1 = func_0x0c4c9050(0x200cf55c);
  iVar6 = unaff_r7 + 0x78;
  FUN_0c141fe0(0,iVar6);
  if (iVar1 == 0) {
    if (*(short *)(unaff_r11 + 0xc) != 0) goto LAB_0c424698;
  }
  else {
    uVar4 = 0;
    do {
      iVar2 = func_0x0c4c8810(0x200cf55c);
      if (*(int *)(unaff_r7 + 0x7c) <
          (int)(uint)(*(uint *)(unaff_r7 + 0x78) < *(uint *)(iVar1 + 0xc))) {
        uVar4 = uVar4 + 1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if (*(ushort *)(unaff_r11 + 0xc) != uVar4) {
LAB_0c424698:
      FUN_0c130d20(6,0x2cb93058,0x2cb9406c,0x2cd1d990);
LAB_0c42442a:
      FUN_0c130d20(6,0x2cb930b8,0x2cb9406c,0x2cd1d9e4);
      piVar3 = (int *)func_0x0c4c9050(0x200cf55c);
      iRam2010eb54 = 0;
      FUN_0c130d20(6,0x2cb8e960,0x2cb9406c,0x2cd1d970);
      FUN_0c141fe0(0,unaff_r7 + 0x10);
      while (piVar3 != (int *)0x0) {
        while( true ) {
          piVar7 = (int *)func_0x0c4c8810(0x200cf55c,piVar3);
          *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x14);
          FUN_0c1349ac(iVar6,unaff_r7 + 0x20);
          if (((int)(uint)((uint)piVar3[3] < *(uint *)(unaff_r7 + 0x10)) <=
               -*(int *)(unaff_r7 + 0x14)) ||
             (((char)piVar3[5] != '\0' && (*(int *)(unaff_r7 + 0x28) < 8)))) break;
          FUN_0c130d20(6,0x2cb930dc,0x2cb9406c,0x2cd1d970);
          piVar3 = piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c4244be;
        }
        if (piVar3[0xb] != 0 || (uint)piVar3[0xb] < (uint)(5 < (uint)piVar3[10])) {
          generate_other_slots_config();
          piVar3[10] = 5;
          piVar3[0xb] = 0;
        }
        FUN_0c42b2c8(piVar3);
        if (*piVar3 != 0) {
          func_0x0c4c7aa8();
          *piVar3 = 0;
        }
        if (piVar3[1] != 0) {
          func_0x0c4c7aa8();
          piVar3[1] = 0;
        }
        if (piVar3[2] != 0) {
          func_0x0c4c7aa8();
          piVar3[2] = 0;
        }
        func_0x0c4c7e88(0x200cf55c,piVar3);
        func_0x0c4c7aa8(piVar3);
        piVar3 = piVar7;
      }
LAB_0c4244be:
      piVar3 = (int *)func_0x0c4c8c50(0x200cf55c);
      if (piVar3 != (int *)0x0) {
        do {
          while( true ) {
            piVar7 = (int *)func_0x0c4c84f8(0x200cf55c,piVar3);
            *(int *)(unaff_r7 + 8) = piVar3[4];
            *(undefined4 *)(unaff_r7 + 0xc) = 0;
            FUN_0c1349ac(unaff_r7 + 8,unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x14);
            FUN_0c1349ac(unaff_r7 + 8,iVar6);
            uVar4 = *(uint *)(unaff_r7 + 0x10);
            iVar1 = *(int *)(unaff_r7 + 0x14);
            if (((int)(uint)((uint)piVar3[3] < uVar4) <= -iVar1) ||
               ((int)(uint)(uVar4 < (uint)piVar3[4]) <= iVar1)) break;
            iRam2010eb54 = iRam2010eb54 + 1;
joined_r0x0c4245e8:
            piVar3 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c42452e;
          }
          if ((int)(uint)((uint)piVar3[4] < uVar4) <= -iVar1) goto joined_r0x0c4245e8;
          if (((*(int *)(unaff_r7 + 0x58) != *(int *)(unaff_r7 + 0x84)) ||
              (*(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r7 + 0x88))) ||
             (*(int *)(unaff_r7 + 0x60) != *(int *)(unaff_r7 + 0x8c))) {
            if (piVar3[0xb] != 0 || (uint)piVar3[0xb] < (uint)(5 < (uint)piVar3[10])) {
              generate_other_slots_config();
              piVar3[10] = 5;
              piVar3[0xb] = 0;
            }
            FUN_0c42b2c8(piVar3);
            if (*piVar3 != 0) {
              func_0x0c4c7aa8();
              *piVar3 = 0;
            }
            if (piVar3[1] != 0) {
              func_0x0c4c7aa8();
              piVar3[1] = 0;
            }
            if (piVar3[2] != 0) {
              func_0x0c4c7aa8();
              piVar3[2] = 0;
            }
            func_0x0c4c7e88(0x200cf55c,piVar3);
            func_0x0c4c7aa8(piVar3);
            goto joined_r0x0c4245e8;
          }
          piVar3 = piVar7;
        } while (piVar7 != (int *)0x0);
      }
LAB_0c42452e:
      if (*(short *)(unaff_r11 + 0xc) != 0) {
        iVar1 = 0;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          FUN_0c423ea8(*(int *)(unaff_r11 + 0x10) + iVar1);
          iVar1 = iVar1 + 0x24;
        } while (iVar6 < (int)(uint)*(ushort *)(unaff_r11 + 0xc));
      }
      FUN_0c981584(0x1b0001,0,1);
      FUN_0c429590();
      FUN_0c435f0c();
      append_system_time_to_buffer();
      FUN_0c425fa0();
      iVar1 = dnd_rule_manager_report_sync_with_phone(0x200cf55c);
      if (iVar1 != 0) {
        return;
      }
      FUN_0c130d20(3,0x2cb92e4c,0x2cb9406c,0x2cd1d964);
      return;
    }
    if (uVar4 != 0) {
      *(int *)(unaff_r7 + 4) = iVar6;
      iVar1 = 0;
      iVar6 = 0;
LAB_0c42423a:
      piVar7 = (int *)(*(int *)(unaff_r11 + 0x10) + iVar6);
      piVar3 = (int *)func_0x0c4c9050(0x200cf55c);
LAB_0c42424a:
      piVar5 = piVar3;
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)func_0x0c4c8810(0x200cf55c,piVar5);
        if ((((piVar7[3] != piVar5[3]) || (piVar7[4] != piVar5[4])) ||
            ((char)piVar7[5] != (char)piVar5[5])) || (piVar7[6] != piVar5[6])) goto LAB_0c42424a;
        if (*piVar7 == 0) {
          if (*piVar5 == 0) goto LAB_0c424294;
          goto LAB_0c424412;
        }
        if (*piVar5 == 0) goto LAB_0c424412;
        iVar2 = func_0x0c4c9518();
        if (iVar2 != 0) goto LAB_0c42424a;
LAB_0c424294:
        if (piVar7[1] == 0) {
          if (piVar5[1] != 0) goto LAB_0c424412;
          iVar2 = piVar5[2];
          if (piVar7[2] == 0) goto LAB_0c42464a;
LAB_0c4242b6:
          if (iVar2 == 0) goto LAB_0c424412;
          iVar2 = func_0x0c4c9518();
          if (iVar2 == 0) goto LAB_0c4242c4;
          goto LAB_0c42424a;
        }
        if (piVar5[1] != 0) {
          iVar2 = func_0x0c4c9518();
          if (iVar2 == 0) {
            iVar2 = piVar5[2];
            if (piVar7[2] != 0) goto LAB_0c4242b6;
LAB_0c42464a:
            if (iVar2 != 0) goto LAB_0c424412;
            goto LAB_0c4242c4;
          }
          goto LAB_0c42424a;
        }
      }
LAB_0c424412:
      iVar6 = *(int *)(unaff_r7 + 4);
      FUN_0c130d20(6,0x2cb92ff8,0x2cb9406c,0x2cd1d990);
      goto LAB_0c42442a;
    }
  }
LAB_0c4246be:
  FUN_0c130d20(6,0x2cb93020,0x2cb9406c,0x2cd1d990);
LAB_0c4242e6:
  FUN_0c130d20(6,0x2cb93080,0x2cb9406c,0x2cd1d9e4);
  return;
LAB_0c4242c4:
  iVar1 = iVar1 + 1;
  iVar6 = iVar6 + 0x24;
  if ((int)(uint)*(ushort *)(unaff_r11 + 0xc) <= iVar1) goto code_r0x0c4242d4;
  goto LAB_0c42423a;
code_r0x0c4242d4:
  if (*(ushort *)(unaff_r11 + 0xc) != 0) {
    FUN_0c130d20(6,0x2cb93038,0x2cb9406c,0x2cd1d990);
    goto LAB_0c4242e6;
  }
  goto LAB_0c4246be;
}


