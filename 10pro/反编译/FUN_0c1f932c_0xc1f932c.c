// FUN_0c1f932c @ 0xc1f932c  (thumb)

ulonglong FUN_0c1f932c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                      int param_6,byte param_7)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uVar11 = (uint)param_7;
  iStack_40 = param_1;
  puStack_3c = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
  if (puStack_3c == (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar3 + 0x88) = 0;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))(param_1);
      }
    }
    puStack_3c = (undefined4 *)0x0;
    iStack_2c = -1;
  }
  else {
    puStack_3c[1] = 0;
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *puStack_3c = 1;
  }
  iVar3 = FUN_0c1d20bc(&iStack_40,1,0x28);
  if (iVar3 == 0) {
    iVar3 = iStack_38 + 1;
    if (iStack_30 == 0) {
      *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x28;
      iStack_38 = iVar3;
      goto LAB_0c1f938e;
    }
    *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x28;
    iStack_38 = iVar3;
    if (uVar11 - 2 < 2) goto LAB_0c1f94d0;
LAB_0c1f939a:
    iVar13 = iStack_38 + 8;
    iVar3 = iStack_38;
    if (iStack_34 < iVar13) {
LAB_0c1f97f6:
      iVar3 = FUN_0c1d20bc(&iStack_40,iVar13,0);
      if (iVar3 == 0) {
        iVar13 = iStack_38 + 8;
        iVar3 = iStack_38;
        goto LAB_0c1f93a6;
      }
    }
    else {
LAB_0c1f93a6:
      if (iStack_30 == 0) goto LAB_0c1f97e2;
LAB_0c1f93b0:
      *(undefined4 *)((int)puStack_3c + iVar13 * 2) = 0x750066;
      *(undefined4 *)((int)puStack_3c + iVar13 * 2 + 4) = 0x63006e;
      *(undefined4 *)((int)puStack_3c + iVar13 * 2 + 8) = 0x690074;
      *(undefined4 *)((int)puStack_3c + iVar13 * 2 + 0xc) = 0x6e006f;
      iStack_38 = iVar13;
    }
  }
  else {
LAB_0c1f938e:
    if (1 < uVar11 - 2) goto LAB_0c1f939a;
LAB_0c1f94d0:
    iVar3 = iStack_38 + 6;
    if (iStack_34 < iVar3) {
      iVar3 = FUN_0c1d20bc(&iStack_40,iVar3,0);
      if (iVar3 != 0) goto LAB_0c1f939a;
      iVar3 = iStack_38 + 6;
    }
    iVar13 = iVar3 + 8;
    if (iStack_30 != 0) {
      iStack_38 = iStack_38 + 8;
      *(undefined4 *)((int)puStack_3c + iStack_38 * 2) = 0x730061;
      *(undefined4 *)((int)puStack_3c + iStack_38 * 2 + 4) = 0x6e0079;
      *(undefined4 *)((int)puStack_3c + iStack_38 * 2 + 8) = 0x200063;
      iStack_38 = iVar3;
      if (iStack_34 < iVar13) goto LAB_0c1f97f6;
      goto LAB_0c1f93b0;
    }
    *(undefined4 *)((int)puStack_3c + iStack_38 + 0x10) = uRam2cb3ba4c;
    *(undefined2 *)((int)puStack_3c + iStack_38 + 0x14) = uRam2cb3ba50;
    iStack_38 = iVar3;
    if (iStack_34 < iVar13) goto LAB_0c1f97f6;
LAB_0c1f97e2:
    uVar1 = uRam2cb318e0;
    *(undefined4 *)((int)puStack_3c + iVar3 + 0x10) = uRam2cb318dc;
    *(undefined4 *)((int)puStack_3c + iVar3 + 0x14) = uVar1;
    iStack_38 = iVar13;
  }
  if ((uVar11 & 0xfd) == 1) {
    FUN_0c1d225c(&iStack_40,0x2a);
  }
  iVar3 = iStack_38 + 0xb;
  if (iStack_34 < iVar3) {
    uVar17 = FUN_0c1d20bc(&iStack_40,iVar3,0);
    iVar13 = (int)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) {
      iVar3 = iStack_38 + 0xb;
      goto LAB_0c1f93ea;
    }
  }
  else {
LAB_0c1f93ea:
    iVar13 = iRam2cb3ba58;
    if (iStack_30 == 0) {
      *(undefined4 *)((int)puStack_3c + iStack_38 + 0x10) = uRam2cb3ba54;
      uVar2 = uRam2cb3ba5c;
      *(int *)((int)puStack_3c + iStack_38 + 0x14) = iVar13;
      *(undefined2 *)((int)puStack_3c + iStack_38 + 0x18) = uVar2;
      *(undefined1 *)((int)puStack_3c + iStack_38 + 0x1a) = uRam2cb3ba5e;
      iStack_38 = iVar3;
    }
    else {
      iVar13 = 0x28;
      iVar5 = iStack_38 + 8;
      *(undefined4 *)((int)puStack_3c + iVar5 * 2) = 0x610020;
      *(undefined4 *)((int)puStack_3c + iVar5 * 2 + 4) = 0x6f006e;
      *(undefined4 *)((int)puStack_3c + iVar5 * 2 + 8) = 0x79006e;
      *(undefined4 *)((int)puStack_3c + iVar5 * 2 + 0xc) = 0x6f006d;
      *(undefined4 *)((int)puStack_3c + iVar5 * 2 + 0x10) = 0x730075;
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 0x12) * 2) = 0x28;
      iStack_38 = iVar3;
    }
  }
  param_5 = param_5 + -1;
  if (0 < param_5) {
    iVar3 = 0;
    piVar14 = (int *)(param_6 + -8);
LAB_0c1f943e:
    iVar5 = iStack_40;
    piVar4 = piVar14 + 2;
    iVar9 = *piVar4;
    puVar8 = puStack_3c;
    if (iStack_2c == 0) {
      if (piVar14[3] == -7) {
        uVar12 = *(uint *)(iVar9 + 4) & 0x7fffffff;
        if (uVar12 != 0) {
          if (*(char *)(iVar9 + 7) < '\0') {
            iVar9 = FUN_0c1d21a4(&iStack_40,iVar9,0,uVar12);
            iVar5 = iStack_40;
            puVar8 = puStack_3c;
            goto joined_r0x0c1f95c2;
          }
          iVar13 = uVar12 + iStack_38;
          if (iStack_34 < iVar13) {
            iVar13 = FUN_0c1d20bc(&iStack_40,iVar13,0);
            puVar8 = puStack_3c;
            iVar5 = iStack_40;
            if (iVar13 != 0) goto LAB_0c1f9522;
            iVar13 = uVar12 + iStack_38;
          }
          if (iStack_30 == 0) {
            func_0x0c4c8db0((int)puStack_3c + iStack_38 + 0x10,iVar9 + 0x10,uVar12);
            iStack_38 = iVar13;
          }
          else {
            puVar6 = (ushort *)((int)puStack_3c + (iStack_38 + 7) * 2);
            pbVar10 = (byte *)(iVar9 + 0x10);
            do {
              puVar6 = puVar6 + 1;
              *puVar6 = (ushort)*pbVar10;
              pbVar10 = pbVar10 + 1;
              iStack_38 = iVar13;
            } while (puVar6 != (ushort *)((int)puStack_3c + iVar13 * 2 + 0xe));
          }
        }
      }
      else {
        uVar15 = FUN_0c1bdc28(iStack_40,iVar13,iVar9,piVar14[3],0);
        iVar13 = (int)(uVar15 >> 0x20);
        piVar14 = (int *)uVar15;
        if (iVar13 == 6) {
          (**(code **)(*(int *)(iVar5 + 0x10) + 4))(*(int *)(iVar5 + 0x10) + 0x10,puStack_3c);
          puVar8 = (undefined4 *)0x0;
          goto LAB_0c1f9522;
        }
        iVar9 = FUN_0c1d22f4(&iStack_40,piVar14,0,piVar14[1] & 0x7fffffff);
        iVar5 = iStack_40;
        puVar8 = puStack_3c;
        if ((0xfffffff4ffffffff < uVar15) &&
           (iVar7 = *piVar14, *piVar14 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iStack_40 + 0x10),piVar14,piVar14,iVar13);
          iVar5 = iStack_40;
          puVar8 = puStack_3c;
        }
joined_r0x0c1f95c2:
        iStack_40 = iVar5;
        puStack_3c = puVar8;
        if (iVar9 != 0) goto LAB_0c1f9522;
      }
      iVar3 = iVar3 + 1;
      if (param_5 != iVar3) {
        piVar14 = piVar4;
        if (iStack_34 <= iStack_38) goto LAB_0c1f9774;
        goto LAB_0c1f94a6;
      }
      goto LAB_0c1f95f4;
    }
    goto LAB_0c1f9522;
  }
LAB_0c1f95f4:
  iVar3 = iStack_38 + 5;
  if (iStack_34 < iVar3) {
    uVar17 = FUN_0c1d20bc(&iStack_40,iVar3,0);
    iVar13 = (int)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) {
      iVar3 = iStack_38 + 5;
      goto LAB_0c1f9600;
    }
  }
  else {
LAB_0c1f9600:
    if (iStack_30 == 0) {
      iVar13 = 0x2cb3ba60;
      *(undefined4 *)((int)puStack_3c + iStack_38 + 0x10) = uRam2cb3ba60;
      *(undefined1 *)((int)puStack_3c + iStack_38 + 0x14) = uRam2cb3ba64;
      iStack_38 = iVar3;
    }
    else {
      *(undefined4 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x29000a;
      iVar13 = (int)puStack_3c + (iStack_38 + 8) * 2;
      *(undefined4 *)(iVar13 + 4) = 0x7b0020;
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 0xc) * 2) = 10;
      iStack_38 = iVar3;
    }
  }
  if ((-1 < param_5) &&
     (puVar8 = (undefined4 *)(param_6 + param_5 * 8),
     iVar3 = FUN_0c1d250c(&iStack_40,iVar13,*puVar8,puVar8[1]), puVar8 = puStack_3c,
     iVar5 = iStack_40, iVar3 != 0)) {
LAB_0c1f9522:
    (**(code **)(*(int *)(iVar5 + 0x10) + 4))(*(int *)(iVar5 + 0x10) + 0x10,puVar8);
    return 0x600000000;
  }
  iVar13 = iStack_38 + 3;
  iVar3 = iStack_38;
  if (iStack_34 < iVar13) {
    iVar3 = FUN_0c1d20bc(&iStack_40,iVar13,0);
    if (iVar3 == 0) {
      iVar13 = iStack_38 + 3;
      iVar3 = iStack_38;
      goto joined_r0x0c1f9888;
    }
  }
  else {
joined_r0x0c1f9888:
    iStack_38 = iVar13;
    if (iStack_30 == 0) {
      *(undefined2 *)((int)puStack_3c + iVar3 + 0x10) = uRam2cb3ba68;
      *(undefined1 *)((int)puStack_3c + iVar3 + 0x12) = uRam2cb3ba6a;
    }
    else {
      *(undefined4 *)((int)puStack_3c + (iVar3 + 8) * 2) = 0x7d000a;
      *(undefined2 *)((int)puStack_3c + (iVar3 + 10) * 2) = 0x29;
    }
  }
  uVar15 = FUN_0c1b636c(&iStack_40);
  iVar3 = (int)(uVar15 >> 0x20);
  piVar14 = (int *)uVar15;
  if (iVar3 == 6) {
    return 0x600000000;
  }
  iVar13 = iVar3;
  uVar16 = FUN_0c1d4804(param_1,iVar3,*(undefined4 *)(param_1 + 0xc0),
                        *(undefined4 *)(param_1 + 0xc4),uVar15,3,0xffffffff);
  iVar5 = (int)(uVar16 >> 0x20);
  piVar4 = (int *)uVar16;
  if ((0xfffffff4ffffffff < uVar15) && (iVar9 = *piVar14, *piVar14 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5,piVar14,iVar3);
  }
  if (iVar5 == 6) {
    return 0x600000000;
  }
  if (param_4 == 3) {
    return uVar16;
  }
  uVar15 = FUN_0c1c7794(param_1,param_4,param_3,param_4,0x3d,iVar13,param_3,param_4,0);
  iVar3 = (int)(uVar15 >> 0x20);
  piVar14 = (int *)uVar15;
  if (iVar3 == 6) goto LAB_0c1f9754;
  if (iVar3 == -1) {
LAB_0c1f972a:
    piVar14 = (int *)uVar15;
    uVar17 = FUN_0c1f9154(param_1,1,piVar4,iVar5,uVar15,1);
    iVar3 = *piVar14;
    *piVar14 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),piVar14,
                   (int)(uVar15 >> 0x20));
      uVar17 = CONCAT44(extraout_r1_00,(int)uVar17);
    }
  }
  else {
    iVar13 = param_1;
    if ((uVar15 < 0xfffffff500000000) || (iVar9 = *piVar14, *piVar14 = iVar9 + -1, 0 < iVar9 + -1))
    {
      if (param_4 == -1) goto FUN_0c1f9838;
LAB_0c1f9702:
      if (iVar13 == 0) goto LAB_0c1f9754;
    }
    else {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar14,iVar3);
      iVar3 = extraout_r1;
      if (param_4 == -1) {
FUN_0c1f9838:
        uVar17 = activity_service_boot_ready(param_1,iVar3,param_3,0xffffffff);
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        iVar13 = (int)uVar17;
        goto LAB_0c1f9702;
      }
    }
    uVar11 = (uint)*(ushort *)(uVar11 * 2 + 0x2cce9444);
    uVar12 = *(uint *)(*(int *)(iVar13 + 0x28) + uVar11 * 8 + 4);
    piVar14 = *(int **)(*(int *)(iVar13 + 0x28) + uVar11 * 8);
    uVar15 = CONCAT44(uVar12,piVar14);
    if (0xfffffff4 < uVar12) {
      *piVar14 = *piVar14 + 1;
      goto LAB_0c1f972a;
    }
    uVar17 = FUN_0c1f9154(param_1,1,piVar4,iVar5,piVar14,uVar12,1);
  }
  iVar3 = (int)((ulonglong)uVar17 >> 0x20);
  if (-1 < (int)uVar17) {
    return uVar16;
  }
LAB_0c1f9754:
  if ((0xfffffff4ffffffff < uVar16) && (iVar13 = *piVar4, *piVar4 = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar4,iVar5);
  }
  return 0x600000000;
LAB_0c1f9774:
  uVar17 = FUN_0c1d20bc(&iStack_40,iStack_38 + 1,0x2c);
  iVar13 = (int)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 == 0) {
LAB_0c1f94a6:
    if (iStack_30 == 0) {
      *(undefined1 *)((int)puStack_3c + iStack_38 + 0x10) = 0x2c;
      iVar13 = iStack_38;
      iStack_38 = iStack_38 + 1;
    }
    else {
      *(undefined2 *)((int)puStack_3c + (iStack_38 + 8) * 2) = 0x2c;
      iVar13 = iStack_38 + 8;
      iStack_38 = iStack_38 + 1;
    }
  }
  goto LAB_0c1f943e;
}


