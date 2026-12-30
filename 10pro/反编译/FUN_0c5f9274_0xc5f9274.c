// FUN_0c5f9274 @ 0xc5f9274  (thumb)

void FUN_0c5f9274(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 in_r3;
  int iVar8;
  uint uVar9;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int iVar10;
  int unaff_r9;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  iVar4 = FUN_0c149c28();
  if (iVar4 != 0) {
    FUN_0c130d20(3,0x2cc00d48,iVar4);
  }
  iVar10 = *unaff_r5;
  unaff_r4[0x18] = unaff_r4[0x18] + unaff_r9;
  func_0x0c4c8db0(unaff_r4[0x17] + iVar10);
  iVar4 = unaff_r4[0x18];
  uVar6 = unaff_r4[0x17] + unaff_r9;
  unaff_r4[0x17] = uVar6;
  if ((iVar4 != 0) && (uVar6 == unaff_r4[0x1a] * (uVar6 / (uint)unaff_r4[0x1a]))) {
    iVar8 = iVar10 + uVar6;
    iVar12 = uVar6 - 4;
    uVar11 = (uint)*(byte *)(iVar8 + -2) * 0x10000 + (uint)*(byte *)(iVar8 + -3) * 0x100 +
             (uint)*(byte *)(iVar10 + iVar12) + (uint)*(byte *)(iVar8 + -1) * 0x1000000;
    if (iVar12 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0xffffffff;
      pbVar13 = (byte *)(iVar10 + -1);
      do {
        pbVar13 = pbVar13 + 1;
        uVar9 = *pbVar13 ^ uVar9;
        uVar1 = ((int)(uVar9 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar9 >> 1) >> 1;
        uVar2 = ((int)(uVar9 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
        uVar9 = ((int)((uVar9 >> 1) << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1;
        uVar1 = ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar9) >> 1;
        uVar2 = ((int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
        uVar9 = (int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^
                ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^
                ((int)(uVar9 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1) >> 1;
      } while ((byte *)(iVar10 + -5 + uVar6) != pbVar13);
      uVar9 = ~uVar9;
    }
    if (uVar11 != uVar9) {
      uVar5 = 3;
      uVar7 = 0x2cc00d74;
      goto LAB_0c5f9358;
    }
    unaff_r4[0x18] = iVar4 + -4;
    iVar4 = FUN_0c112640(*unaff_r4,iVar10,iVar12);
    if (unaff_r4[0x17] + -4 != iVar4) {
      FUN_0c130d20(3,0x2cc00da8,iVar4);
      if ((cRam201253cc != '\0') && (iVar4 = FUN_0c6531b4(0x2cc006a0,3), iVar4 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
      FUN_0c5f8acc();
      return;
    }
    FUN_0c130d20(6,0x2cc00de8,unaff_r4[0x14],unaff_r4[0x15]);
    uVar11 = unaff_r4[0x18];
    uVar6 = FUN_0c67e7f8((int)((ulonglong)uVar11 * 100),(int)((ulonglong)uVar11 * 100 >> 0x20),
                         unaff_r4[0x14],unaff_r4[0x15]);
    if ((*(byte *)(unaff_r4 + 0x19) < uVar6) && (pcRam201253c8 != (code *)0x0)) {
      (*pcRam201253c8)(*(undefined1 *)((int)unaff_r4 + 0x65),uVar6 & 0xff,0);
      uVar11 = unaff_r4[0x18];
    }
    *(char *)(unaff_r4 + 0x19) = (char)uVar6;
    FUN_0c130d20(6,0x2cc00e10,uVar11,unaff_r4[0x17]);
    cVar3 = cRam201253cc;
    unaff_r4[0x17] = 0;
    *(undefined1 *)((int)unaff_r4 + 0x66) = 0;
    if (cVar3 == '\0') {
      uVar6 = 0;
      if (unaff_r4[0x15] + (uint)(0xfffffffb < (uint)unaff_r4[0x14]) != 0 ||
          unaff_r4[0x18] != unaff_r4[0x14] + 4U) {
        return;
      }
      goto LAB_0c5f962c;
    }
    iVar4 = FUN_0c6531b4(0x2cc00e30,3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cc00674);
    }
    iVar4 = unaff_r4[0x18];
  }
  if (unaff_r4[0x15] + (uint)(0xfffffffb < (uint)unaff_r4[0x14]) != 0 ||
      iVar4 != unaff_r4[0x14] + 4U) {
    return;
  }
  uVar6 = unaff_r4[0x17];
  if (uVar6 < 5) {
LAB_0c5f962c:
    FUN_0c130d20(3,0x2cc00e34,uVar6);
    return;
  }
  uVar9 = 0xffffffff;
  iVar8 = *unaff_r5;
  iVar10 = iVar8 + uVar6;
  uVar11 = (uint)*(byte *)(iVar10 + -2) * 0x10000 + (uint)*(byte *)(iVar10 + -3) * 0x100 +
           (uint)*(byte *)(iVar8 + (uVar6 - 4)) + (uint)*(byte *)(iVar10 + -1) * 0x1000000;
  pbVar13 = (byte *)(iVar8 + -1);
  do {
    pbVar13 = pbVar13 + 1;
    uVar9 = *pbVar13 ^ uVar9;
    uVar1 = ((int)(uVar9 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar9 >> 1) >> 1;
    uVar2 = ((int)(uVar9 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
    uVar9 = ((int)((uVar9 >> 1) << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1;
    uVar1 = ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar9) >> 1;
    uVar2 = ((int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
    uVar9 = (int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^
            ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^
            ((int)(uVar9 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1) >> 1;
  } while (pbVar13 != (byte *)(iVar8 + (uVar6 - 5)));
  if (uVar11 == ~uVar9) {
    unaff_r4[0x18] = iVar4 + -4;
    iVar4 = FUN_0c112640(*unaff_r4,iVar8,uVar6 - 4);
    if (unaff_r4[0x17] + -4 == iVar4) {
      if ((cRam201253cc != '\0') && (iVar10 = FUN_0c6531b4(0x2cc00e30,3), iVar10 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
    }
    else {
      FUN_0c130d20(6,0x2cc00e94,iVar4);
      if ((cRam201253cc != '\0') && (iVar10 = FUN_0c6531b4(0x2cc006a0,3), iVar10 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
      FUN_0c5f8acc();
    }
    if (2 < *unaff_r4) {
      FUN_0c0f9e48();
    }
    FUN_0c130d20(6,0x2cc00ee0,iVar4,unaff_r4[0x18]);
    iVar4 = *unaff_r5;
    *(undefined1 *)(unaff_r4 + 0x16) = 0;
    unaff_r4[0x17] = 0;
    *(undefined1 *)(unaff_r4 + 0x19) = 100;
    if (iVar4 == 0) {
      return;
    }
    aod_alarm_cb();
    *unaff_r5 = 0;
    return;
  }
  uVar5 = 6;
  uVar7 = 0x2cc00e58;
LAB_0c5f9358:
  FUN_0c130d20(uVar5,uVar7,uVar11);
  cVar3 = cRam201253cc;
  unaff_r4[0x18] = unaff_r4[0x18] - unaff_r4[0x17];
  if ((cVar3 != '\0') && (iVar4 = FUN_0c6531b4(0x2cc006f4,3), iVar4 != 0)) {
    FUN_0c130d20(3,0x2cc00674);
  }
  unaff_r4[0x17] = 0;
  return;
}


