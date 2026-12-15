// FUN_0c97bc6c @ 0xc97bc6c  (thumb)

void FUN_0c97bc6c(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_74;
  undefined1 uStack_69;
  byte bStack_68;
  byte bStack_67;
  byte bStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 9) == '\0') {
    return;
  }
  bStack_68 = *(byte *)((int)param_1 + 0x452);
  if (bStack_68 == 0) {
    bStack_67 = 0;
    bStack_66 = bStack_68;
    FUN_0c979e30(param_1,0xb4,&bStack_68);
    FUN_0c979e30(param_1,0xb5,&bStack_67);
    uVar7 = (bStack_67 & 1) << 8 | (uint)bStack_68;
    *(short *)((int)param_1 + 0x1b2) = (short)uVar7;
    if (uVar7 < 0x40) {
      cVar1 = *(char *)((int)param_1 + 0x451);
      param_1[0x32] = 0;
      goto joined_r0x0c97be44;
    }
    iVar6 = param_1[0xb];
    uStack_69 = 0xb8;
    puStack_50 = &uStack_69;
    uStack_58 = *(uint *)(*(int *)(iVar6 + 4) + 8);
    uStack_4c = 1;
    uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar6 + 4) + 4));
    uStack_40 = *(undefined4 *)(*(int *)(iVar6 + 4) + 8);
    uStack_3c = *(undefined2 *)(*(int *)(iVar6 + 4) + 4);
    uStack_3a = 1;
    pbStack_38 = (byte *)0x2011d990;
    uStack_34 = 0xc0;
    iVar6 = FUN_0c94b950(*(undefined4 *)(iVar6 + 4),&uStack_58,2);
    if (iVar6 < 0) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceed98);
    }
    iVar6 = 0;
    uStack_74 = (uint)*(ushort *)((int)param_1 + 0x3de);
    uVar13 = (uint)*(ushort *)((int)param_1 + 0x3d2);
    uVar16 = (uint)*(ushort *)(param_1 + 0xf4);
    uVar15 = (uint)*(ushort *)(param_1 + 0xf7);
    puVar8 = (ushort *)0x2011d990;
    puVar5 = (ushort *)((int)param_1 + 0x1b2);
    uVar7 = (uint)*(ushort *)(param_1 + 0xf2);
    do {
      while( true ) {
        uVar3 = *puVar8;
        uVar4 = puVar8[1];
        uVar11 = (uint)uVar3;
        puVar5 = puVar5 + 1;
        *puVar5 = uVar3;
        if (iVar6 != 0) break;
        iVar6 = 1;
        puVar8 = (ushort *)((int)puVar8 + 3);
      }
      bVar9 = (byte)uVar4 & 7;
      uVar14 = uVar7;
      if (bVar9 == 2) {
        if (uVar11 <= uVar16) {
          uVar16 = uVar11;
        }
        uVar7 = uVar13 + 1;
        uVar13 = uVar7 & 0xffff;
        *(short *)((int)param_1 + 0x3d2) = (short)uVar7;
        param_1[0xf6] = uVar11 + param_1[0xf6];
        *(short *)(param_1 + 0xf4) = (short)uVar16;
      }
      else if (bVar9 == 5) {
        if (uVar11 <= uVar15) {
          uVar15 = uVar11;
        }
        *(short *)(param_1 + 0xf7) = (short)uVar15;
        uVar7 = uStack_74 + 1;
        uStack_74 = uVar7 & 0xffff;
        *(short *)((int)param_1 + 0x3de) = (short)uVar7;
        param_1[0xf9] = uVar11 + param_1[0xf9];
      }
      else if (bVar9 == 1) {
        param_1[0xf3] = param_1[0xf3] + uVar11;
        uVar14 = uVar7 + 1 & 0xffff;
        *(short *)(param_1 + 0xf2) = (short)(uVar7 + 1);
        if (uVar7 - 4 < 0x38) {
          uVar4 = *(ushort *)((int)param_1 + 0x3b6);
          uVar2 = (undefined2)uVar7;
          if (uVar11 < *(ushort *)(param_1 + 0xed)) {
            *(ushort *)(param_1 + 0xee) = uVar4;
            *(ushort *)((int)param_1 + 0x3b6) = *(ushort *)(param_1 + 0xed);
            *(undefined2 *)((int)param_1 + 0x3ba) = uVar2;
            *(ushort *)(param_1 + 0xed) = uVar3;
          }
          else if (uVar11 < uVar4) {
            *(ushort *)(param_1 + 0xee) = uVar4;
            *(undefined2 *)(param_1 + 0xef) = uVar2;
            *(ushort *)((int)param_1 + 0x3b6) = uVar3;
          }
          else {
            if (uVar11 < *(ushort *)(param_1 + 0xee)) {
              *(undefined2 *)((int)param_1 + 0x3be) = uVar2;
            }
            if (uVar11 < *(ushort *)(param_1 + 0xee)) {
              *(ushort *)(param_1 + 0xee) = uVar3;
            }
          }
        }
        *(ushort *)((int)param_1 + uVar14 * 2 + 0x2b2) = uVar3;
        if (*(ushort *)(param_1 + 0xf1) < uVar11) {
          *(ushort *)(param_1 + 0xf1) = uVar3;
        }
      }
      iVar6 = iVar6 + 1;
      puVar8 = (ushort *)((int)puVar8 + 3);
      uVar7 = uVar14;
    } while (iVar6 != 0x40);
    if (uVar14 != 0) {
      *(short *)((int)param_1 + 0x3ca) = (short)((uint)param_1[0xf3] / uVar14);
    }
    if (uVar13 != 0) {
      *(short *)(param_1 + 0xf5) = (short)((uint)param_1[0xf6] / uVar13);
    }
    if (uStack_74 != 0) {
      *(short *)(param_1 + 0xf8) = (short)((uint)param_1[0xf9] / uStack_74);
    }
    param_1[0x32] = (uint)*(ushort *)(param_1 + 0xf0) << 1;
    *(short *)(param_1 + 0x34) = (short)(uVar16 << 1);
    *(short *)((int)param_1 + 0xd2) = (short)(uVar15 << 1);
    FUN_0c97a8ac(param_1);
    *(undefined2 *)((int)param_1 + 0x3c2) = *(undefined2 *)(param_1 + 0xed);
    FUN_0c97a014(param_1,0xb0,4);
    FUN_0c97a014(param_1,0xb0,5);
    param_1[0xed] = 0xffffffff;
    *(undefined2 *)(param_1 + 0xee) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x1b2) = 0;
    *(undefined2 *)(param_1 + 0xf0) = 0xffff;
    *(undefined2 *)(param_1 + 0xf2) = 0;
    param_1[0xf4] = 0xffff;
    param_1[0xf7] = 0xffff;
    param_1[0xf3] = 0;
    param_1[0xf6] = 0;
    param_1[0xf9] = 0;
    param_1[0xf1] = 0;
    func_0x0c596e18(param_1 + 0x6d,0,0x100);
  }
  else {
    bStack_68 = 0;
    bStack_67 = 0;
    bStack_66 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    uStack_63 = 0;
    uStack_62 = 0;
    uStack_60 = 0;
    if (*(char *)(param_1 + 0x10e) != '\0') {
      FUN_0c979e30(param_1,0x31,&uStack_58);
      uStack_58 = uStack_58 & 0xfffffffc | 2;
      FUN_0c97a014(param_1,0x31);
      iVar6 = param_1[0xb];
      uStack_69 = 1;
      puStack_50 = &uStack_69;
      uStack_58 = *(uint *)(*(int *)(iVar6 + 4) + 8);
      uStack_4c = 1;
      uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar6 + 4) + 4));
      uStack_40 = *(undefined4 *)(*(int *)(iVar6 + 4) + 8);
      uStack_3c = *(undefined2 *)(*(int *)(iVar6 + 4) + 4);
      uStack_34 = 0xc;
      uStack_3a = 1;
      pbStack_38 = &bStack_68;
      iVar6 = FUN_0c94b950(*(undefined4 *)(iVar6 + 4),&uStack_58,2);
      if (iVar6 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceed98);
      }
      else {
        *(ushort *)(param_1 + 0x33) = CONCAT11(uStack_64,uStack_65);
        param_1[0x32] = (uint)CONCAT11(bStack_66,bStack_67);
        *(undefined2 *)((int)param_1 + 0xce) = uStack_62;
        param_1[0x34] = uStack_60;
      }
      FUN_0c979e30(param_1,0x31,&uStack_58);
      uStack_58 = uStack_58 & 0xfffffffc;
      FUN_0c97a014(param_1,0x31);
      FUN_0c97a8ac(param_1,param_1[0x32],*(undefined2 *)(param_1 + 0x34),
                   *(undefined2 *)((int)param_1 + 0xd2));
    }
  }
  cVar1 = *(char *)((int)param_1 + 0x451);
joined_r0x0c97be44:
  if (cVar1 != '\0') {
    uVar7 = param_1[0x54] * (uint)*(ushort *)((int)param_1 + 0x1a6) + param_1[0x42];
    param_1[0x42] = uVar7;
    bVar9 = *(char *)((int)param_1 + 0x105) + 1;
    *(byte *)((int)param_1 + 0x105) = bVar9;
    if (4 < bVar9) {
      param_1[0x43] = uVar7 / 5;
      if (4 < uVar7) {
        param_1[0x113] =
             ((((float)(longlong)(int)*(short *)(param_1 + 0x112) * 1000.0) /
              (float)(longlong)(int)(uVar7 / 5)) *
             (float)(longlong)*(int *)(**(int **)param_1[0xb] + 0x2c)) /
             (float)(longlong)*(int *)(**(int **)param_1[0xb] + 0x28);
      }
      param_1[0x42] = 0;
      param_1[0x43] = 0;
      *(undefined2 *)(param_1 + 0x41) = 0;
      *(undefined1 *)((int)param_1 + 0x451) = 0;
    }
  }
  FUN_0ca61a5c(2,&uStack_58);
  iVar6 = uStack_54 +
          ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
           (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
  uVar7 = (int)puStack_50 / 1000;
  iVar10 = uStack_58 * 1000000 + uVar7;
  iVar6 = uStack_54 +
          (((iVar6 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar6) -
          (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
          (uint)CARRY4(uStack_58 * 999999,uStack_58) +
          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar7);
  bStack_68 = (byte)iVar10;
  bStack_67 = (byte)((uint)iVar10 >> 8);
  bStack_66 = (byte)((uint)iVar10 >> 0x10);
  uStack_65 = (undefined1)((uint)iVar10 >> 0x18);
  uStack_64 = (undefined1)iVar6;
  uStack_63 = (undefined1)((uint)iVar6 >> 8);
  uStack_62 = (undefined2)((uint)iVar6 >> 0x10);
  if (param_1[0x111] == 0) {
    cVar1 = *(char *)(param_1 + 0x12);
    *(byte *)(param_1 + 0x12) = cVar1 + 1U;
    if (10 < (byte)(cVar1 + 1U)) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceee24);
      FUN_0c97a2b8(param_1);
      FUN_0c97a1b8(param_1,1);
      FUN_0c97a084(param_1,1);
      *(undefined1 *)(param_1 + 0x12) = 0;
    }
    if (*(char *)(param_1 + 9) != '\0') {
      FUN_0ca6c144(0,param_1 + 0xc,0xc97bc6d,param_1,500,0);
    }
    cVar1 = *(char *)((int)param_1 + 0x49);
  }
  else {
    param_1[0x111] = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
    uStack_60 = param_1[0x10f];
    uStack_5c = 0;
    (*(code *)param_1[3])(param_1[7],&bStack_68,0x10);
    FUN_0c97cbf0(param_1 + 0x14,&bStack_68,1);
    if (*(char *)(param_1 + 9) != '\0') {
      FUN_0ca6c144(0,param_1 + 0xc,0xc97bc6d,param_1,(uint)param_1[10] / 100,0);
    }
    cVar1 = *(char *)((int)param_1 + 0x49);
  }
  if (cVar1 != '\0') {
    FUN_0c97ca1c(param_1 + 0x14,*param_1,*(undefined1 *)(param_1 + 9),param_1[10] << 3);
    *(undefined1 *)((int)param_1 + 0x49) = 0;
  }
  uVar12 = param_1[0x1b];
  FUN_0ca61a5c(2,&uStack_58);
  iVar6 = uStack_54 +
          ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
           (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
  uVar7 = (int)puStack_50 / 1000;
  FUN_0c97cc5c(param_1 + 0x14,uVar12,uStack_58 * 1000000 + uVar7,
               uStack_54 +
               (((iVar6 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar6) -
               (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
               (uint)CARRY4(uStack_58 * 999999,uStack_58) +
               ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar7));
  return;
}


