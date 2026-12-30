// FUN_0c9b7c80 @ 0xc9b7c80  (thumb)

undefined4 FUN_0c9b7c80(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uStack_2c;
  
  iVar12 = *(int *)(param_2 + 8);
  uVar13 = (uint)*(byte *)(param_2 + 0x10);
  if ((char)param_3[2] == '\x03') {
LAB_0c9b7d70:
    iVar16 = param_4[1];
    iVar7 = 1;
    if (*(int *)(iVar16 + 100) != 0) {
      iVar4 = *(int *)(iVar16 + 0x68);
      iVar8 = 0;
      do {
        iVar7 = iVar8;
        piVar5 = (int *)(iVar4 + 8);
        iVar8 = iVar7 + 1;
        iVar4 = iVar4 + 0x10;
        if (*piVar5 == *param_3) {
          return 0;
        }
      } while (iVar8 != *(int *)(iVar16 + 100));
      iVar7 = iVar7 + 2;
    }
    *(int *)(iVar16 + 100) = iVar7;
    iVar7 = param_4[1];
    if (*(int *)(iVar7 + 100) == 1) {
      uVar3 = async_complete_screen_state_change(1,0x10);
      *(undefined4 *)(iVar7 + 0x68) = uVar3;
      iVar16 = param_4[1];
      iVar7 = *(int *)(iVar16 + 0x68);
      if (iVar7 == 0) {
LAB_0c9b7f52:
        FUN_0c130d20(3,0x2ccae8d4,0x2cb8991c,0x2cdbc6a8);
        return 0xffffffff;
      }
    }
    else {
      iVar7 = power_event_report_callback(*(undefined4 *)(iVar7 + 0x68),*(int *)(iVar7 + 100) << 4);
      if (iVar7 == 0) {
LAB_0c9b813c:
        FUN_0c130d20(3,0x2ccae900,0x2cb8991c,0x2cdbc6a8);
        return 0xffffffff;
      }
      *(int *)(param_4[1] + 0x68) = iVar7;
      iVar16 = param_4[1];
      iVar7 = *(int *)(iVar16 + 0x68);
    }
    puVar9 = (undefined1 *)(iVar7 + (*(int *)(iVar16 + 100) + 0xfffffff) * 0x10);
    if ((char)param_3[2] == '\x04') {
      uVar2 = *(uint *)(param_3[4] + uVar13 * 4);
    }
    else {
      uVar2 = (uint)*(ushort *)(param_3 + 3);
    }
    FUN_0c130d20(6,0x2ccae92c,0x2cb8991c,0x2cdbc6a8,iVar12,uVar2);
    iVar7 = *(int *)(*param_4 + 100);
    if (iVar7 == 0) {
      iVar7 = 0;
      uStack_2c = 0;
    }
    else {
      iVar16 = 0;
      iVar8 = *(int *)(*param_4 + 0x68);
      do {
        iVar16 = iVar16 + 1;
        if (*(int *)(iVar8 + 8) == iVar12) {
          uStack_2c = *(uint *)(iVar8 + 0xc);
          iVar7 = *(int *)(iVar8 + 4);
          goto LAB_0c9b7e1a;
        }
        iVar8 = iVar8 + 0x10;
      } while (iVar7 != iVar16);
      iVar7 = 0;
      uStack_2c = 0;
    }
LAB_0c9b7e1a:
    if ((char)param_3[2] != '\x04') {
      uVar13 = uStack_2c;
      if (((uStack_2c ^ uVar2) & 0xf0) != 0) {
        iVar7 = param_3[4];
        uVar13 = uVar2;
      }
      *(int *)(puVar9 + 8) = iVar12;
      *(uint *)(puVar9 + 0xc) = uVar13;
      *(int *)(puVar9 + 4) = iVar7;
      *puVar9 = 1;
      FUN_0c130d20(6,0x2ccae9d0,0x2cb8991c,0x2cdbc6a8,iVar12,(short)param_3[3],uStack_2c,uVar13,
                   iVar7);
      goto LAB_0c9b7d28;
    }
    uVar14 = uVar2;
    if (param_3[3] != 0) {
      iVar7 = 0;
      puVar6 = (uint *)(param_3[4] + -4);
      do {
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + 1;
        uVar14 = uStack_2c;
        if (uStack_2c == *puVar6) break;
        uVar14 = uVar2;
      } while (param_3[3] != iVar7);
    }
    *(int *)(puVar9 + 8) = iVar12;
    *(uint *)(puVar9 + 0xc) = uVar14;
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 4) = 0;
    if (param_3[3] == 0) {
LAB_0c9b8108:
      iVar7 = 0;
    }
    else {
      if (param_3[4] != 0) {
        iVar7 = 0;
        puVar6 = (uint *)(param_3[4] + -4);
        do {
          puVar6 = puVar6 + 1;
          if (uVar14 == *puVar6) goto LAB_0c9b8058;
          iVar7 = iVar7 + 1;
        } while (param_3[3] != iVar7);
        goto LAB_0c9b8108;
      }
      iVar7 = 0;
    }
LAB_0c9b8058:
    if (((int *)param_3[7] != (int *)0x0) && (iVar16 = *(int *)param_3[7], iVar16 != 0)) {
      iVar8 = param_4[1];
      if ((iVar8 != 0) && (iVar4 = *(int *)(iVar8 + 0x7c), iVar4 != 0)) {
        iVar15 = *(int *)(iVar8 + 0x80);
        iVar10 = 0;
        iVar11 = iVar15;
        do {
          iVar1 = func_0x0ca00a48(*(undefined4 *)(iVar11 + 4),iVar16);
          iVar11 = iVar11 + 0x10;
          if (iVar1 == 0) {
            FUN_0c9b7bf8(iVar15,iVar10,param_3,param_1);
            uVar2 = *(uint *)(*(int *)(param_4[1] + 0x80) + iVar10 * 0x10);
            if (uVar2 <= (uint)param_3[3]) {
              *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(param_3[4] + uVar2 * 4);
            }
            goto LAB_0c9b80dc;
          }
          iVar10 = iVar10 + 1;
        } while (iVar4 != iVar10);
      }
      FUN_0c9b70c0(iVar8,param_3,param_1,iVar7);
    }
LAB_0c9b80dc:
    FUN_0c130d20(6,0x2ccae964,0x2cb8991c,0x2cdbc6a8,iVar12,*(undefined4 *)(param_3[4] + uVar13 * 4),
                 uStack_2c,uVar14,iVar7);
    goto LAB_0c9b7d28;
  }
  if ((uint)param_3[3] <= uVar13) {
    FUN_0c130d20(3,0x2ccae780,0x2cb8991c,0x2cdbc6a8);
    return 0xffffffff;
  }
  switch((char)param_3[2]) {
  case '\x01':
    if (*(int *)(*param_4 + 0x48) == iVar12) {
      FUN_0c130d20(6,0x2ccae820,0x2cb8991c,0x2cdbc6a8);
      *(undefined1 *)(param_4[1] + 0x3c) = *(undefined1 *)(*param_4 + 0x3c);
      if (*(char *)(*param_4 + 0x3c) != '\0') {
        iVar7 = param_4[1];
        if (param_3[3] != 0) {
          iVar16 = *(int *)(*param_4 + 0x4c);
          piVar5 = (int *)(param_3[4] + -4);
          iVar8 = 0;
          do {
            piVar5 = piVar5 + 1;
            iVar8 = iVar8 + 1;
            if (iVar16 == *piVar5) goto LAB_0c9b7fb0;
          } while (param_3[3] != iVar8);
        }
        iVar16 = *(int *)(param_3[4] + uVar13 * 4);
LAB_0c9b7fb0:
        *(int *)(iVar7 + 0x48) = iVar12;
        *(int *)(iVar7 + 0x4c) = iVar16;
        *(undefined1 *)(iVar7 + 0x40) = 0;
        *(undefined4 *)(iVar7 + 0x44) = 0;
      }
      break;
    }
    FUN_0c130d20(6,0x2ccae7ac,0x2cb8991c,0x2cdbc6a8,*(int *)(*param_4 + 0x48),iVar12);
    uVar3 = *(undefined4 *)(param_3[4] + uVar13 * 4);
    iVar7 = param_4[1];
    *(int *)(iVar7 + 0x48) = iVar12;
    *(undefined1 *)(iVar7 + 0x40) = 0;
    *(undefined4 *)(iVar7 + 0x4c) = uVar3;
    *(undefined4 *)(iVar7 + 0x44) = 0;
    *(undefined1 *)(param_4[1] + 0x3c) = 1;
    iVar12 = param_4[1];
    uVar13 = param_3[5];
    uVar2 = *(uint *)(iVar12 + 4);
    goto joined_r0x0c9b7d2e;
  case '\x02':
    iVar7 = *(int *)(*param_4 + 0x5c);
    if (iVar7 == iVar12) {
      *(undefined1 *)(param_4[1] + 0x50) = *(undefined1 *)(*param_4 + 0x50);
      iVar7 = *param_4;
      if (*(char *)(iVar7 + 0x50) != '\0') {
        iVar16 = param_4[1];
        if (param_3[3] != 0) {
          iVar8 = 0;
          piVar5 = (int *)(param_3[4] + -4);
          do {
            piVar5 = piVar5 + 1;
            iVar8 = iVar8 + 1;
            if (*(int *)(iVar7 + 0x4c) == *piVar5) {
              uVar3 = *(undefined4 *)(iVar7 + 0x60);
              goto LAB_0c9b7f2c;
            }
          } while (param_3[3] != iVar8);
        }
        uVar3 = *(undefined4 *)(param_3[4] + uVar13 * 4);
LAB_0c9b7f2c:
        *(int *)(iVar16 + 0x5c) = iVar12;
        *(undefined4 *)(iVar16 + 0x60) = uVar3;
        *(undefined1 *)(iVar16 + 0x54) = 0;
        *(undefined4 *)(iVar16 + 0x58) = 0;
      }
    }
    else {
      FUN_0c130d20(6,0x2ccae864,0x2cb8991c,0x2cdbc6a8,iVar7,iVar12);
      uVar3 = *(undefined4 *)(param_3[4] + uVar13 * 4);
      iVar7 = param_4[1];
      *(int *)(iVar7 + 0x5c) = iVar12;
      *(undefined1 *)(iVar7 + 0x54) = 0;
      *(undefined4 *)(iVar7 + 0x60) = uVar3;
      *(undefined4 *)(iVar7 + 0x58) = 0;
      *(undefined1 *)(param_4[1] + 0x50) = 1;
    }
    break;
  case '\x04':
    goto LAB_0c9b7d70;
  case '\x05':
    *(int *)(param_4[1] + 0x6c) = *(int *)(param_4[1] + 0x6c) + 1;
    iVar7 = param_4[1];
    if (*(int *)(iVar7 + 0x6c) == 1) {
      uVar3 = async_complete_screen_state_change(1,0x10);
      *(undefined4 *)(iVar7 + 0x70) = uVar3;
      iVar7 = param_4[1];
      iVar16 = *(int *)(iVar7 + 0x70);
      if (iVar16 == 0) goto LAB_0c9b7f52;
    }
    else {
      iVar7 = power_event_report_callback(*(undefined4 *)(iVar7 + 0x70),*(int *)(iVar7 + 0x6c) << 4)
      ;
      if (iVar7 == 0) goto LAB_0c9b813c;
      *(int *)(param_4[1] + 0x70) = iVar7;
      iVar7 = param_4[1];
      iVar16 = *(int *)(iVar7 + 0x70);
    }
    puVar9 = (undefined1 *)(iVar16 + (*(int *)(iVar7 + 0x6c) + 0xfffffff) * 0x10);
    uVar3 = *(undefined4 *)(param_3[4] + uVar13 * 4);
    iVar7 = *(int *)(*param_4 + 0x6c);
    if (iVar7 != 0) {
      iVar16 = *(int *)(*param_4 + 0x70);
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        if (*(int *)(iVar16 + 8) == iVar12) {
          uVar3 = *(undefined4 *)(iVar16 + 0xc);
          break;
        }
        iVar16 = iVar16 + 0x10;
      } while (iVar8 != iVar7);
    }
    *(int *)(puVar9 + 8) = iVar12;
    *(undefined4 *)(puVar9 + 0xc) = uVar3;
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 4) = 0;
    break;
  case '\a':
    FUN_0c130d20(3,0x2ccaea3c,0x2cb8991c,0x2cdbc6a8);
    return 0;
  }
LAB_0c9b7d28:
  iVar12 = param_4[1];
  uVar13 = param_3[5];
  uVar2 = *(uint *)(iVar12 + 4);
joined_r0x0c9b7d2e:
  if (uVar13 != 0) {
    if ((uVar2 != 0) && (uVar13 != uVar2)) {
      FUN_0c130d20(3,0x2ccaea68,0x2cb8991c,0x2cdbc6a8,uVar2,uVar13);
      iVar12 = param_4[1];
      uVar13 = param_3[5];
      uVar2 = *(uint *)(iVar12 + 4);
      if (uVar2 <= uVar13) goto LAB_0c9b7d30;
    }
    *(uint *)(iVar12 + 4) = uVar13;
    iVar12 = param_4[1];
    uVar2 = *(uint *)(iVar12 + 4);
  }
LAB_0c9b7d30:
  if (uVar2 < *(uint *)(*param_4 + 4)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_4 + 8);
  }
  *(undefined4 *)(iVar12 + 8) = uVar3;
  return 0;
}


