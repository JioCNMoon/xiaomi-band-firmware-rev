// FUN_0c3ba2b8 @ 0xc3ba2b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c3ba2b8(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint in_r3;
  int *unaff_r4;
  uint uVar9;
  uint unaff_r5;
  int *unaff_r7;
  byte bVar10;
  int *piVar11;
  ulonglong uVar12;
  
  bVar10 = *(byte *)(unaff_r4 + 1);
  *(char *)((int)unaff_r7 + 0xf) = (char)in_r3;
  while ((in_r3 & 0xff) < (uint)bVar10) {
    iVar3 = in_r3 * 0x34;
    in_r3 = in_r3 + 1;
    if (*(int *)(iVar3 + *unaff_r4 + 0x30) == 0) goto code_r0x0c3ba2e0;
  }
  if (4 < *(byte *)((int)unaff_r4 + 5)) {
    uVar5 = 0x2c74c0f2;
    goto LAB_0c3ba28c;
  }
  if ((*(byte *)((int)unaff_r4 + 5) == 2) && ((*(byte *)((int)unaff_r4 + 6) & 0x7f) == 0)) {
    uVar5 = 0x2c74c122;
    goto LAB_0c3ba28c;
  }
  iVar3 = FUN_0c07110c(1,(uint)bVar10 << 4);
  if (iVar3 == 0) goto LAB_0c3ba306;
  if (*(char *)((int)unaff_r4 + 5) != '\0') goto LAB_0c3ba31c;
  bVar2 = true;
  bVar1 = false;
  for (bVar10 = 0; uVar9 = (uint)bVar10, uVar9 < *(byte *)(unaff_r4 + 1); bVar10 = bVar10 + 1) {
    iVar4 = *unaff_r4;
    unaff_r7[6] = 0;
    unaff_r7[7] = 0;
    iVar4 = FUN_0c4540c4(uVar9 * 0x34 + iVar4,unaff_r7 + 9,unaff_r7 + 6);
    if (iVar4 < 0) {
      *(undefined1 *)(iVar3 + uVar9 * 0x10 + 8) = 1;
    }
    else if (bVar1) {
      bVar2 = false;
    }
    else {
      uVar9 = unaff_r7[6];
      iVar4 = unaff_r7[7];
      bVar2 = false;
      if (uVar9 == 0 && iVar4 == 0) {
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        bVar1 = true;
        *(byte *)((int)unaff_r7 + 0xf) = bVar10;
      }
      else {
        uVar7 = unaff_r7[4];
        iVar6 = unaff_r7[5];
        if ((uVar7 == 0 && iVar6 == 0) ||
           ((int)((iVar4 - iVar6) - (uint)(uVar9 < uVar7)) < 0 !=
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar9 < uVar7))))) {
          unaff_r7[4] = uVar9;
          unaff_r7[5] = iVar4;
          *(byte *)((int)unaff_r7 + 0xf) = bVar10;
        }
        bVar1 = false;
      }
    }
  }
  if (!bVar2) {
LAB_0c3ba31c:
    iVar4 = FUN_0c3b3264(2);
    if (iVar4 == 0) {
LAB_0c3ba306:
      FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
    }
    else {
      FUN_0c3b329c();
      *(int *)(iVar4 + 0x6c) = iVar3;
      bVar10 = *(byte *)(unaff_r4 + 1);
      piVar11 = *(int **)(iVar4 + 0x68);
      *unaff_r7 = (short)(ushort)bVar10 * 0x34;
      iVar3 = FUN_0c071170((short)(ushort)bVar10 * 0x34);
      iVar6 = *unaff_r7;
      *piVar11 = iVar3;
      if (iVar3 != 0) {
        func_0x0c4349f0(iVar3,*unaff_r4,iVar6);
        if (*(char *)((int)unaff_r4 + 5) == '\0') {
          for (cVar8 = '\0';
              ((char)piVar11[1] != cVar8 && (*(char *)((int)unaff_r7 + 0xf) != cVar8));
              cVar8 = cVar8 + '\x01') {
          }
        }
        else {
          pad_gap(iVar4,unaff_r7 + 9,unaff_r7 + 4,(int)unaff_r7 + 0xf);
        }
        uVar9 = unaff_r7[4];
        iVar3 = unaff_r7[5];
        uVar7 = (uint)((ulonglong)uVar9 * 1000);
        iVar6 = unaff_r7[1];
        *(uint *)(iVar4 + 0x78) = unaff_r5 + uVar7;
        *(uint *)(iVar4 + 0x7c) =
             iVar3 * 1000 + (int)((ulonglong)uVar9 * 1000 >> 0x20) +
             iVar6 + (uint)CARRY4(unaff_r5,uVar7);
        uVar12 = timeHourHigh(iVar4);
        FUN_0c06b0e8(6,_angleStart,0x2c6eea2e,0x2c74c42d);
        return uVar12;
      }
      FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
      repeat_delay(iVar4);
    }
    uVar9 = 2;
    goto LAB_0c3ba294;
  }
  FUN_0c06b0e8(3,0x2c74c148,0x2c6eea2e,0x2c74c42d);
  uVar9 = 3;
LAB_0c3ba294:
  return (ulonglong)uVar9;
code_r0x0c3ba2e0:
  uVar5 = 0x2c74c0c4;
LAB_0c3ba28c:
  FUN_0c06b0e8(3,uVar5,0x2c6eea2e,0x2c74c42d);
  uVar9 = 1;
  goto LAB_0c3ba294;
}


