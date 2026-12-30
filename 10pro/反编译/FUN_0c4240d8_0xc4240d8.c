// FUN_0c4240d8 @ 0xc4240d8  (thumb)

void FUN_0c4240d8(byte *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uStack_d0;
  int iStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined1 auStack_8c [12];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_60;
  int iStack_5c;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  uVar9 = (uint)*param_1;
  if (uVar9 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cb9406c,0x2cd1d9e4,uVar9);
    return;
  }
  uRam2010eb58 = 1;
  iVar10 = *(int *)(param_1 + 0x18);
  func_0x0c4c9050(0x200cf55c);
  FUN_0c130d20(6,0x2cb8e960,0x2cb9406c,0x2cd1d9c4);
  FUN_0c141fe0(0,&uStack_b8);
  piVar1 = (int *)func_0x0c4c8c50(0x200cf55c);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        piVar2 = (int *)func_0x0c4c8810(0x200cf55c,piVar1);
        uStack_c8 = piVar1[4];
        uStack_c4 = uVar9;
        FUN_0c1349ac(&uStack_c8,auStack_8c);
        uStack_c8 = uStack_b8;
        uStack_c4 = iStack_b4;
        FUN_0c1349ac(&uStack_c8,&uStack_60);
        if (-iStack_b4 < (int)(uint)((uint)piVar1[4] < uStack_b8)) break;
        piVar1 = piVar2;
        if (piVar2 == (int *)0x0) goto LAB_0c424170;
      }
      if (piVar1[0xb] != 0 || (uint)piVar1[0xb] < (uint)(5 < (uint)piVar1[10])) {
        generate_other_slots_config();
        piVar1[10] = 5;
        piVar1[0xb] = 0;
      }
      FUN_0c42b2c8(piVar1);
      if (*piVar1 != 0) {
        func_0x0c4c7aa8();
        *piVar1 = 0;
      }
      if (piVar1[1] != 0) {
        func_0x0c4c7aa8();
        piVar1[1] = 0;
      }
      if (piVar1[2] != 0) {
        func_0x0c4c7aa8();
        piVar1[2] = 0;
      }
      func_0x0c4c7e88(0x200cf55c,piVar1);
      func_0x0c4c7aa8(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
LAB_0c424170:
  FUN_0c130d20(6,0x2cb92f88,0x2cb9406c,0x2cd1d9e4,*(undefined2 *)(iVar10 + 0xc));
  uVar9 = (uint)*(ushort *)(iVar10 + 0xc);
  uVar4 = 0x14 - iRam2010eb54;
  if ((int)uVar4 < (int)uVar9) {
    *(short *)(iVar10 + 0xc) = (short)uVar4;
    uVar9 = uVar4 & 0xffff;
  }
  FUN_0c130d20(6,0x2cb92fac,0x2cb9406c,0x2cd1d9a8,uVar9);
  if ((*(char *)(iVar10 + 0x14) != '\0') && (*(char *)(iVar10 + 0x15) != '\0')) {
    FUN_0c130d20(6,0x2cb92fd4,0x2cb9406c,0x2cd1d9e4,uVar9);
    uRam2010eb59 = 0;
    FUN_0c130d20(6,0x2cb8e960,0x2cb9406c,0x2cd1d94c);
    FUN_0c423510();
    FUN_0c425fa0();
    FUN_0c429590();
    FUN_0c435f0c();
    append_system_time_to_buffer();
    return;
  }
  uVar4 = (uint)*(ushort *)(iVar10 + 0xc);
  uRam2010eb59 = 1;
  if (uVar4 != 0) {
    iVar6 = 0;
    iVar3 = *(int *)(iVar10 + 0x10);
    do {
      while (iVar8 = iVar6 * 0x24, *(char *)(iVar3 + iVar6 * 0x24 + 0x14) != '\0') {
        iVar3 = FUN_0c3fe488();
        iVar6 = iVar6 + 1;
        iVar5 = *(int *)(iVar10 + 0x10) + iVar8;
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + iVar3 * -900;
        iVar3 = FUN_0c3fe488();
        iVar8 = *(int *)(iVar10 + 0x10) + iVar8;
        *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + iVar3 * -900;
        uVar4 = (uint)*(ushort *)(iVar10 + 0xc);
        if ((int)uVar4 <= iVar6) goto LAB_0c4241de;
        iVar3 = *(int *)(iVar10 + 0x10);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar4);
  }
LAB_0c4241de:
  iVar3 = func_0x0c4c9050(0x200cf55c);
  FUN_0c141fe0(0,&uStack_60);
  if (iVar3 == 0) {
    if (*(short *)(iVar10 + 0xc) != 0) goto LAB_0c424698;
  }
  else {
    uVar4 = 0;
    do {
      iVar6 = func_0x0c4c8810(0x200cf55c);
      if (iStack_5c < (int)(uint)(uStack_60 < *(uint *)(iVar3 + 0xc))) {
        uVar4 = uVar4 + 1;
      }
      iVar3 = iVar6;
    } while (iVar6 != 0);
    if (*(ushort *)(iVar10 + 0xc) != uVar4) {
LAB_0c424698:
      FUN_0c130d20(6,0x2cb93058,0x2cb9406c,0x2cd1d990);
LAB_0c42442a:
      FUN_0c130d20(6,0x2cb930b8,0x2cb9406c,0x2cd1d9e4,uVar9);
      piVar1 = (int *)func_0x0c4c9050(0x200cf55c);
      iRam2010eb54 = 0;
      FUN_0c130d20(6,0x2cb8e960,0x2cb9406c,0x2cd1d970);
      FUN_0c141fe0(0,&uStack_c8);
      while (piVar1 != (int *)0x0) {
        while( true ) {
          piVar2 = (int *)func_0x0c4c8810(0x200cf55c,piVar1);
          uStack_60 = uStack_c8;
          iStack_5c = uStack_c4;
          FUN_0c1349ac(&uStack_60,&uStack_b8);
          if (((int)(uint)((uint)piVar1[3] < uStack_c8) <= (int)-uStack_c4) ||
             (((char)piVar1[5] != '\0' && (iStack_b0 < 8)))) break;
          FUN_0c130d20(6,0x2cb930dc,0x2cb9406c,0x2cd1d970,*piVar1);
          piVar1 = piVar2;
          if (piVar2 == (int *)0x0) goto LAB_0c4244be;
        }
        if (piVar1[0xb] != 0 || (uint)piVar1[0xb] < (uint)(5 < (uint)piVar1[10])) {
          generate_other_slots_config();
          piVar1[10] = 5;
          piVar1[0xb] = 0;
        }
        FUN_0c42b2c8(piVar1);
        if (*piVar1 != 0) {
          func_0x0c4c7aa8();
          *piVar1 = 0;
        }
        if (piVar1[1] != 0) {
          func_0x0c4c7aa8();
          piVar1[1] = 0;
        }
        if (piVar1[2] != 0) {
          func_0x0c4c7aa8();
          piVar1[2] = 0;
        }
        func_0x0c4c7e88(0x200cf55c,piVar1);
        func_0x0c4c7aa8(piVar1);
        piVar1 = piVar2;
      }
LAB_0c4244be:
      piVar1 = (int *)func_0x0c4c8c50(0x200cf55c);
      if (piVar1 != (int *)0x0) {
        do {
          while( true ) {
            piVar2 = (int *)func_0x0c4c84f8(0x200cf55c,piVar1);
            uStack_d0 = piVar1[4];
            iStack_cc = 0;
            FUN_0c1349ac(&uStack_d0,auStack_8c);
            uStack_d0 = uStack_c8;
            iStack_cc = uStack_c4;
            FUN_0c1349ac(&uStack_d0,&uStack_60);
            if (((int)(uint)((uint)piVar1[3] < uStack_c8) <= (int)-uStack_c4) ||
               ((int)(uint)(uStack_c8 < (uint)piVar1[4]) <= (int)uStack_c4)) break;
            iRam2010eb54 = iRam2010eb54 + 1;
joined_r0x0c4245e8:
            piVar1 = piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c42452e;
          }
          if ((int)(uint)((uint)piVar1[4] < uStack_c8) <= (int)-uStack_c4) goto joined_r0x0c4245e8;
          if (((iStack_80 != iStack_54) || (iStack_7c != iStack_50)) || (iStack_78 != iStack_4c)) {
            if (piVar1[0xb] != 0 || (uint)piVar1[0xb] < (uint)(5 < (uint)piVar1[10])) {
              generate_other_slots_config();
              piVar1[10] = 5;
              piVar1[0xb] = 0;
            }
            FUN_0c42b2c8(piVar1);
            if (*piVar1 != 0) {
              func_0x0c4c7aa8();
              *piVar1 = 0;
            }
            if (piVar1[1] != 0) {
              func_0x0c4c7aa8();
              piVar1[1] = 0;
            }
            if (piVar1[2] != 0) {
              func_0x0c4c7aa8();
              piVar1[2] = 0;
            }
            func_0x0c4c7e88(0x200cf55c,piVar1);
            func_0x0c4c7aa8(piVar1);
            goto joined_r0x0c4245e8;
          }
          piVar1 = piVar2;
        } while (piVar2 != (int *)0x0);
      }
LAB_0c42452e:
      if (*(short *)(iVar10 + 0xc) != 0) {
        iVar3 = 0;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          FUN_0c423ea8(*(int *)(iVar10 + 0x10) + iVar3);
          iVar3 = iVar3 + 0x24;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar10 + 0xc));
      }
      FUN_0c981584(0x1b0001,0,1);
      FUN_0c429590();
      FUN_0c435f0c();
      append_system_time_to_buffer();
      FUN_0c425fa0();
      iVar10 = dnd_rule_manager_report_sync_with_phone(0x200cf55c);
      if (iVar10 != 0) {
        return;
      }
      FUN_0c130d20(3,0x2cb92e4c,0x2cb9406c,0x2cd1d964);
      return;
    }
    if (uVar4 != 0) {
      iVar3 = 0;
      iVar6 = 0;
LAB_0c42423a:
      piVar2 = (int *)(*(int *)(iVar10 + 0x10) + iVar6);
      piVar1 = (int *)func_0x0c4c9050(0x200cf55c);
LAB_0c42424a:
      piVar7 = piVar1;
      if (piVar7 != (int *)0x0) {
        piVar1 = (int *)func_0x0c4c8810(0x200cf55c,piVar7);
        if ((((piVar2[3] != piVar7[3]) || (piVar2[4] != piVar7[4])) ||
            ((char)piVar2[5] != (char)piVar7[5])) || (piVar2[6] != piVar7[6])) goto LAB_0c42424a;
        if (*piVar2 == 0) {
          if (*piVar7 == 0) goto LAB_0c424294;
          goto LAB_0c424412;
        }
        if (*piVar7 == 0) goto LAB_0c424412;
        iVar8 = func_0x0c4c9518();
        if (iVar8 != 0) goto LAB_0c42424a;
LAB_0c424294:
        if (piVar2[1] != 0) {
          if (piVar7[1] == 0) goto LAB_0c424412;
          iVar8 = func_0x0c4c9518();
          if (iVar8 != 0) goto LAB_0c42424a;
          iVar8 = piVar7[2];
          if (piVar2[2] == 0) goto LAB_0c42464a;
LAB_0c4242b6:
          if (iVar8 == 0) goto LAB_0c424412;
          iVar8 = func_0x0c4c9518();
          if (iVar8 == 0) goto LAB_0c4242c4;
          goto LAB_0c42424a;
        }
        if (piVar7[1] == 0) {
          iVar8 = piVar7[2];
          if (piVar2[2] != 0) goto LAB_0c4242b6;
LAB_0c42464a:
          if (iVar8 != 0) goto LAB_0c424412;
          goto LAB_0c4242c4;
        }
      }
LAB_0c424412:
      uVar9 = *(uint *)(*(int *)(iVar10 + 0x10) + iVar6);
      FUN_0c130d20(6,0x2cb92ff8,0x2cb9406c,0x2cd1d990,uVar9);
      goto LAB_0c42442a;
    }
  }
LAB_0c4246be:
  FUN_0c130d20(6,0x2cb93020,0x2cb9406c,0x2cd1d990);
LAB_0c4242e6:
  FUN_0c130d20(6,0x2cb93080,0x2cb9406c,0x2cd1d9e4,*(undefined2 *)(iVar10 + 0xc));
  return;
LAB_0c4242c4:
  iVar3 = iVar3 + 1;
  iVar6 = iVar6 + 0x24;
  if ((int)(uint)*(ushort *)(iVar10 + 0xc) <= iVar3) goto code_r0x0c4242d4;
  goto LAB_0c42423a;
code_r0x0c4242d4:
  if (*(ushort *)(iVar10 + 0xc) != 0) {
    FUN_0c130d20(6,0x2cb93038,0x2cb9406c,0x2cd1d990);
    goto LAB_0c4242e6;
  }
  goto LAB_0c4246be;
}


