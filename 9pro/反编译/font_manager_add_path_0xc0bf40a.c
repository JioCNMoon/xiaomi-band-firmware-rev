// font_manager_add_path @ 0xc0bf40a  (thumb)

uint font_manager_add_path(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  short sVar10;
  undefined2 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined4 uVar18;
  int iVar19;
  bool bVar20;
  int iStack_4c;
  uint uStack_48;
  uint auStack_44 [5];
  int iStack_30;
  
  iVar16 = *(int *)(param_2 + 0x21c);
  iVar6 = param_3;
  iStack_4c = param_3;
  for (; param_3 < param_4; param_3 = param_3 + 1) {
    iVar2 = *(int *)(param_5 + param_3 * 8);
    if (iVar2 == 0x69677066) {
      iStack_4c = 1;
    }
    else if (iVar2 == 0x69677073) {
      iVar6 = 1;
    }
  }
  if (((*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) &&
      (iVar2 = func_0x0c0cc116(param_2,0x676c7966), iVar2 == 0)) &&
     (iVar2 = func_0x0c0cc116(param_2,0x43464620), iVar2 == 0)) {
    iVar2 = func_0x0c0cc116(param_2,0x43464632);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  iVar3 = (**(code **)(param_2 + 0x204))(param_2,0x73626978,param_1,0);
  if ((iVar3 == 0) || (iVar2 == 0)) {
    if ((*(code **)(iVar16 + 0x44) == (code *)0x0) ||
       (uStack_48 = (**(code **)(iVar16 + 0x44))(param_2,param_1), uStack_48 != 0)) {
      bVar20 = false;
      bVar17 = false;
      goto LAB_0c0bf47c;
    }
    bVar17 = true;
    if (iVar3 == 0) {
      bVar20 = false;
      bVar17 = true;
      goto LAB_0c0bf47c;
    }
    bVar20 = false;
    uStack_48 = 0;
  }
  else {
    bVar17 = false;
    bVar20 = true;
LAB_0c0bf47c:
    uStack_48 = (**(code **)(iVar16 + 0x18))(param_2,param_1);
    if (uStack_48 != 0) {
      return uStack_48;
    }
  }
  iVar2 = (**(code **)(param_2 + 0x204))(param_2,0x43424c43,param_1,0);
  iVar3 = (**(code **)(param_2 + 0x204))(param_2,0x43424454,param_1,0);
  if (iVar2 == 0) {
    bVar20 = false;
  }
  else if (iVar3 == 0) {
    bVar20 = false;
  }
  if (0x3ff0 < (ushort)(*(short *)(param_2 + 0xb2) - 0x10U)) {
    return 8;
  }
  uStack_48 = (**(code **)(iVar16 + 0x24))(param_2,param_1);
  uStack_48 = (**(code **)(iVar16 + 0x20))(param_2,param_1);
  uStack_48 = (**(code **)(iVar16 + 0x30))(param_2,param_1);
  uVar4 = (**(code **)(iVar16 + 0x2c))(param_2,param_1);
  uStack_48 = uVar4;
  if (!bVar17) {
    uStack_48 = (**(code **)(iVar16 + 0x1c))(param_2,param_1,0);
    if (uStack_48 == 0) {
      uStack_48 = (**(code **)(iVar16 + 0x5c))(param_2,param_1,0);
      if ((uStack_48 & 0xff) == 0x8e) {
        uStack_48 = 0x93;
LAB_0c0bf688:
        piVar12 = *(int **)(*(int *)(param_2 + 0x80) + 0x34);
        if ((piVar12 != (int *)0x0) && (*(int *)(*piVar12 + 8) != 0)) {
          *(undefined2 *)(param_2 + 0xfa) = 0;
          uStack_48 = 0;
        }
      }
    }
    else if ((uStack_48 & 0xff) == 0x8e) {
      if (*(int *)(param_2 + 0x94) != 0x74727565) {
        uStack_48 = 0x8f;
        goto LAB_0c0bf688;
      }
      bVar20 = false;
      uStack_48 = 0;
    }
    if (uStack_48 != 0) {
      return uStack_48;
    }
    uStack_48 = (**(code **)(iVar16 + 0x1c))(param_2,param_1,1);
    if ((uStack_48 == 0) &&
       (uStack_48 = (**(code **)(iVar16 + 0x5c))(param_2,param_1,1), uStack_48 == 0)) {
      *(undefined1 *)(param_2 + 0x124) = 1;
    }
    if ((uStack_48 != 0) && ((uStack_48 & 0xff) != 0x8e)) {
      return uStack_48;
    }
    uStack_48 = (**(code **)(iVar16 + 0x28))(param_2,param_1);
    if (uStack_48 != 0) {
      *(undefined2 *)(param_2 + 0x174) = 0xffff;
    }
  }
  if (*(code **)(iVar16 + 0x60) != (code *)0x0) {
    uStack_48 = (**(code **)(iVar16 + 0x60))(param_2,param_1);
  }
  if (*(code **)(iVar16 + 0x70) != (code *)0x0) {
    uStack_48 = (**(code **)(iVar16 + 0x70))(param_2,param_1);
    uStack_48 = (**(code **)(iVar16 + 0x74))(param_2,param_1);
  }
  uStack_48 = (**(code **)(iVar16 + 0x40))(param_2,param_1);
  uStack_48 = (**(code **)(iVar16 + 0x3c))(param_2,param_1);
  uStack_48 = (**(code **)(iVar16 + 0x38))(param_2,param_1);
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x108);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  if ((*(short *)(param_2 + 0x174) == -1) ||
     (-1 < (int)((uint)*(ushort *)(param_2 + 0x1b4) << 0x17))) {
    uStack_48 = FUN_0c0bf1bc(param_2,0x15);
    if (uStack_48 != 0) {
      return uStack_48;
    }
    uVar5 = 0;
    if (*(int *)(param_2 + 0x14) == 0) {
      if (iStack_4c == 0) {
        uVar5 = FUN_0c0bf1bc(param_2,0x10);
        if (uVar5 != 0) {
          return uVar5;
        }
        if (*(int *)(param_2 + 0x14) != 0) {
          uVar5 = 0;
          goto LAB_0c0bf734;
        }
      }
      uStack_48 = 0;
      uVar5 = FUN_0c0bf1bc(param_2,1,param_2 + 0x14);
      if (uVar5 != 0) {
        return uVar5;
      }
    }
LAB_0c0bf734:
    uStack_48 = uVar5;
    uStack_48 = FUN_0c0bf1bc(param_2,0x16);
    if (uStack_48 != 0) {
      return uStack_48;
    }
    uVar5 = 0;
    if (*(int *)(param_2 + 0x18) == 0) {
      uVar5 = 0;
      if (iVar6 == 0) {
        uVar5 = FUN_0c0bf1bc(param_2,0x11);
        if (uVar5 != 0) {
          return uVar5;
        }
        uVar5 = 0;
        if (*(int *)(param_2 + 0x18) != 0) goto LAB_0c0bf672;
        uVar5 = 0;
      }
      goto LAB_0c0bf662;
    }
  }
  else {
    if (iStack_4c == 0) {
      uVar5 = FUN_0c0bf1bc(param_2,0x10);
      if (uVar5 != 0) {
        return uVar5;
      }
      uStack_48 = 0;
      if (*(int *)(param_2 + 0x14) == 0) {
        uStack_48 = 0;
        goto LAB_0c0bf644;
      }
    }
    else {
LAB_0c0bf644:
      uStack_48 = FUN_0c0bf1bc(param_2,1,param_2 + 0x14);
      if (uStack_48 != 0) {
        return uStack_48;
      }
    }
    if ((iVar6 == 0) && (uStack_48 = FUN_0c0bf1bc(param_2,0x11,param_2 + 0x18), uStack_48 != 0)) {
      return uStack_48;
    }
    uVar5 = uStack_48;
    if (*(int *)(param_2 + 0x18) == 0) {
LAB_0c0bf662:
      uStack_48 = uVar5;
      uVar5 = FUN_0c0bf1bc(param_2,2,param_2 + 0x18);
      if (uVar5 != 0) {
        return uVar5;
      }
    }
  }
LAB_0c0bf672:
  uStack_48 = uVar5;
  uVar5 = *(uint *)(param_2 + 8);
  if ((*(byte *)(param_2 + 0x31c) - 2 < 2) || (*(int *)(param_2 + 0x368) != 0)) {
    uVar5 = uVar5 | 0x4000;
  }
  if (bVar20) {
    uVar5 = uVar5 | 1;
  }
  uVar15 = uVar5 | 0x18;
  if ((uVar4 == 0) && (*(int *)(param_2 + 0x1dc) != 0x30000)) {
    uVar15 = uVar5 | 0x218;
  }
  if (*(int *)(param_2 + 0x1e8) != 0) {
    uVar15 = uVar15 | 4;
  }
  if (*(char *)(param_2 + 0x124) != '\0') {
    uVar15 = uVar15 | 0x20;
  }
  if (*(int *)(param_2 + 0x334) != 0) {
    uVar15 = uVar15 | 0x40;
  }
  if (*(int *)(param_2 + 0x2e4) << 0x1f < 0) {
    iVar6 = func_0x0c0cc116(param_2,0x676c7966);
    if ((iVar6 != 0) && (iVar6 = func_0x0c0cc116(param_2,0x67766172), iVar6 != 0)) {
      uVar15 = uVar15 | 0x100;
    }
    iVar6 = func_0x0c0cc116(param_2,0x43464632);
    if (iVar6 != 0) {
      uVar15 = uVar15 | 0x100;
    }
  }
  *(uint *)(param_2 + 8) = uVar15;
  if ((bVar20) && (*(short *)(param_2 + 0x174) != -1)) {
    uVar4 = (uint)((*(ushort *)(param_2 + 0x1b4) & 0x201) != 0);
    if ((int)((uint)*(ushort *)(param_2 + 0x1b4) << 0x1a) < 0) {
      uVar4 = uVar4 | 2;
    }
  }
  else {
    uVar4 = (*(ushort *)(param_2 + 0xcc) & 1) << 1;
    if ((int)((uint)*(ushort *)(param_2 + 0xcc) << 0x1e) < 0) {
      uVar4 = uVar4 | 1;
    }
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar4;
  func_0x0c476b28(param_2);
  bVar20 = false;
  for (iVar6 = 0; iVar6 < *(int *)(param_2 + 0x24); iVar6 = iVar6 + 1) {
    puVar9 = (uint *)0x2c638ca4;
    iVar3 = *(int *)(*(int *)(param_2 + 0x28) + iVar6 * 4);
    iVar2 = 0xb;
    do {
      if (((uint)*(ushort *)(iVar3 + 8) == *puVar9) &&
         (((uint)*(ushort *)(iVar3 + 10) == puVar9[1] || (puVar9[1] == 0xffffffff)))) {
        uVar4 = puVar9[2];
        goto LAB_0c0bfa56;
      }
      iVar2 = iVar2 + -1;
      puVar9 = puVar9 + 3;
    } while (iVar2 != 0);
    uVar4 = 0;
LAB_0c0bfa56:
    *(uint *)(iVar3 + 4) = uVar4;
    if (uVar4 == 0x756e6963) {
      bVar20 = true;
    }
    else if (uVar4 == 0x73796d62) {
      bVar20 = true;
    }
  }
  if (!bVar20) {
    auStack_44[1] = 0x756e6963;
    auStack_44[2] = 0x10003;
    auStack_44[0] = param_2;
    uVar4 = lv_event_get_self_size_info(0x2c638c70,0,auStack_44);
    if (((uVar4 != 0) && ((uVar4 & 0xff) != 0xa3)) && ((uVar4 & 0xff) != 7)) {
      return uVar4;
    }
    uStack_48 = 0;
  }
  iVar6 = *(int *)(param_2 + 800);
  if (iVar6 != 0) {
    uVar4 = (uint)*(ushort *)(param_2 + 0xb2);
    uVar18 = *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x1c);
    iVar2 = (int)*(short *)(param_2 + 0x176);
    if ((uVar4 == 0) || (*(short *)(param_2 + 0x174) == -1)) {
      iVar2 = 1;
      uVar4 = 1;
    }
    uVar7 = FUN_0c0b6396(uVar18,0x10,0,iVar6,0,&uStack_48);
    *(undefined4 *)(param_2 + 0x20) = uVar7;
    if (uStack_48 != 0) {
      return uStack_48;
    }
    iVar3 = FUN_0c0b6396(uVar18,4,0,iVar6,0,&uStack_48);
    if (uStack_48 != 0) {
      return uStack_48;
    }
    iVar8 = 0;
    iVar19 = 0;
    do {
      iVar13 = *(int *)(param_2 + 0x20);
      uStack_48 = (**(code **)(iVar16 + 0x6c))(param_2,iVar8,auStack_44);
      if (uStack_48 == 0) {
        *(short *)(iVar13 + iVar19 * 0x10) = (short)(iStack_30 >> 6);
        uVar5 = auStack_44[0] & 0xffff;
        iVar13 = iVar13 + iVar19 * 0x10;
        *(short *)(iVar13 + 2) = (short)((int)(uVar5 * iVar2 + (uVar4 >> 1)) / (int)uVar4);
        *(uint *)(iVar13 + 8) = uVar5 << 6;
        iVar14 = (auStack_44[0] >> 0x10) << 6;
        *(int *)(iVar13 + 0xc) = iVar14;
        *(int *)(iVar13 + 4) = iVar14;
        if ((uVar5 != 0) && (auStack_44[0] >> 0x10 != 0)) {
          *(int *)(iVar3 + iVar19 * 4) = iVar8;
          iVar19 = iVar19 + 1;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar6 != iVar8);
    uVar18 = FUN_0c0b6396(uVar18,4,iVar6,iVar19,iVar3,&uStack_48);
    if (iVar19 != 0) {
      *(undefined4 *)(param_2 + 0x324) = uVar18;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
      *(int *)(param_2 + 0x1c) = iVar19;
    }
  }
  uVar4 = *(uint *)(param_2 + 8);
  bVar20 = (uVar4 & 3) == 0;
  if (bVar20) {
    uVar4 = uVar4 | 1;
  }
  if (bVar20) {
    *(uint *)(param_2 + 8) = uVar4;
  }
  if (-1 < *(int *)(param_2 + 8) << 0x1f) {
    return uStack_48;
  }
  *(int *)(param_2 + 0x34) = (int)*(short *)(param_2 + 0xc4);
  *(int *)(param_2 + 0x38) = (int)*(short *)(param_2 + 0xc6);
  *(int *)(param_2 + 0x3c) = (int)*(short *)(param_2 + 200);
  *(int *)(param_2 + 0x40) = (int)*(short *)(param_2 + 0xca);
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0xb2);
  if ((*(short *)(param_2 + 0x174) == -1) ||
     (-1 < (int)((uint)*(ushort *)(param_2 + 0x1b4) << 0x18))) {
    sVar1 = *(short *)(param_2 + 0xdc);
    sVar10 = *(short *)(param_2 + 0xde);
    *(short *)(param_2 + 0x46) = sVar1;
    *(short *)(param_2 + 0x48) = sVar10;
    *(short *)(param_2 + 0x4a) = (*(short *)(param_2 + 0xe0) + sVar1) - sVar10;
    if ((sVar1 != 0 || sVar10 != 0) || (*(short *)(param_2 + 0x174) == -1)) goto LAB_0c0bf9ec;
    sVar1 = *(short *)(param_2 + 0x1ba);
    sVar10 = *(short *)(param_2 + 0x1bc);
    if (sVar10 != 0 || sVar1 != 0) {
      *(short *)(param_2 + 0x46) = sVar1;
      goto LAB_0c0bf9dc;
    }
    *(short *)(param_2 + 0x46) = *(short *)(param_2 + 0x1c0);
    *(short *)(param_2 + 0x48) = -*(short *)(param_2 + 0x1c2);
    sVar10 = *(short *)(param_2 + 0x1c0) + *(short *)(param_2 + 0x1c2);
  }
  else {
    sVar1 = *(short *)(param_2 + 0x1ba);
    sVar10 = *(short *)(param_2 + 0x1bc);
    *(short *)(param_2 + 0x46) = sVar1;
LAB_0c0bf9dc:
    *(short *)(param_2 + 0x48) = sVar10;
    sVar10 = (sVar1 + *(short *)(param_2 + 0x1be)) - sVar10;
  }
  *(short *)(param_2 + 0x4a) = sVar10;
LAB_0c0bf9ec:
  *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_2 + 0xe2);
  if (*(char *)(param_2 + 0x124) == '\0') {
    uVar11 = *(undefined2 *)(param_2 + 0x4a);
  }
  else {
    uVar11 = *(undefined2 *)(param_2 + 0x132);
  }
  *(undefined2 *)(param_2 + 0x4e) = uVar11;
  *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x1e4) - *(short *)(param_2 + 0x1e6) / 2;
  *(short *)(param_2 + 0x52) = *(short *)(param_2 + 0x1e6);
  return uStack_48;
}


