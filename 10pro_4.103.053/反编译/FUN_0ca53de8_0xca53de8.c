// FUN_0ca53de8 @ 0xca53de8  (thumb)

uint FUN_0ca53de8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r5;
  uint unaff_r6;
  int iVar9;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar10;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar11;
  uint *puVar12;
  uint in_lr;
  uint uVar13;
  char in_OV;
  char cVar14;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  puVar2 = (uint *)register0x00000054;
  do {
    puVar12 = puVar2;
    uVar6 = (uint)uVar15;
    puVar12[-1] = in_lr;
    puVar12[-2] = (uint)unaff_r7;
    puVar12[-3] = unaff_r5;
    unaff_r7 = puVar12 + -4;
    *unaff_r7 = unaff_r4;
    if (uVar6 == 0) {
      FUN_0ca3dfe4(0x2ccfd7e0,0x3a,0);
    }
    else {
      bVar1 = *(byte *)(uVar6 + 0x34);
      unaff_r5 = (uint)bVar1;
      if (unaff_r5 == 0) {
        return uVar6;
      }
      in_OV = SBORROW4(unaff_r5,2);
      if (unaff_r5 < 3) {
        uVar3 = uVar6;
        if ((int)((ulonglong)uVar15 >> 0x20) != 0) {
          iVar5 = uVar6 + unaff_r5 * 8;
          uVar3 = (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20));
        }
        *(byte *)(uVar6 + 0x34) = bVar1 - 1;
        return uVar3;
      }
    }
    in_lr = 0xca53e23;
    uVar15 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
    uVar3 = (uint)uVar15;
    unaff_r4 = uVar6;
    puVar2 = unaff_r7;
  } while (in_OV == '\0');
  cVar14 = SBORROW4(uVar6,0xcf);
  puVar12[-5] = in_lr;
  puVar12[-6] = (uint)unaff_r7;
  puVar12[-7] = unaff_r5;
  puVar12[-8] = uVar6;
  uVar8 = uVar3;
  uVar4 = uVar3;
  if (uVar3 == 0) goto LAB_0ca53e60;
  do {
    uVar6 = (uint)*(byte *)(uVar4 + 0x34);
    if (uVar6 == 0) {
      return uVar4;
    }
    cVar14 = SBORROW4(uVar6,2);
    uVar8 = uVar6;
    if (uVar6 < 3) {
      do {
        iVar5 = uVar3 + uVar6 * 8;
        uVar7 = uVar8 - 1;
        uVar8 = uVar7 & 0xff;
        uVar4 = (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20));
        uVar6 = 1;
        *(char *)(uVar3 + 0x34) = (char)uVar7;
      } while (uVar8 != 0);
      return uVar4;
    }
    uVar8 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
LAB_0ca53e60:
    uVar13 = 0xca53e6b;
    uVar15 = FUN_0ca3dfe4(0x2ccfd7e0,0x57);
    uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar4 = (uint)uVar15;
  } while (cVar14 == '\0');
  puVar12[-9] = uVar13;
  puVar12[-10] = unaff_r11;
  puVar12[-0xb] = unaff_r10;
  puVar12[-0xc] = unaff_r9;
  puVar12[-0xd] = unaff_r8;
  puVar12[-0xe] = (uint)(puVar12 + -8);
  puVar12[-0xf] = unaff_r6;
  puVar12[-0x10] = uVar3;
  puVar12[-0x11] = uVar6;
  uVar6 = puVar12[-8];
  uVar3 = puVar12[-7];
  if ((int)uVar8 < 1) {
    uVar13 = 0;
  }
  else {
    uVar10 = 0;
    uVar13 = 0;
    uVar11 = uVar7 + 4;
    do {
      iVar5 = *(int *)(uVar11 + uVar10 * 8);
      if (iVar5 != 0) {
        puVar12[-0x14] = uVar7;
        puVar12[-0x13] = uVar10;
        iVar9 = *(int *)(uVar7 + uVar10 * 8);
        puVar12[-0x15] = uVar11;
        do {
          puVar12[-0x18] = uVar13 + uVar6;
          puVar12[-0x17] = uVar3 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar6);
          uVar7 = FUN_0ca28b64(uVar4,iVar9,iVar5);
          iVar9 = iVar9 + uVar7;
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          if (uVar7 == 0) {
            return uVar13;
          }
          iVar5 = iVar5 - uVar7;
          uVar13 = uVar13 + uVar7;
        } while (iVar5 != 0);
        uVar7 = puVar12[-0x14];
        uVar10 = puVar12[-0x13];
        uVar11 = puVar12[-0x15];
      }
      uVar10 = uVar10 + 1;
    } while (uVar8 != uVar10);
  }
  return uVar13;
}


