// FUN_0c3ba3fc @ 0xc3ba3fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c3ba3fc(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar8;
  int *unaff_r7;
  byte unaff_r8;
  int *piVar9;
  int unaff_r9;
  int unaff_r10;
  ulonglong uVar10;
  
  bVar2 = true;
  for (; uVar8 = (uint)unaff_r8, uVar8 < *(byte *)(unaff_r4 + 1); unaff_r8 = unaff_r8 + 1) {
    iVar3 = *unaff_r4;
    unaff_r7[6] = 0;
    unaff_r7[7] = 0;
    iVar3 = FUN_0c4540c4(uVar8 * 0x34 + iVar3,unaff_r7 + 9,unaff_r7 + 6);
    if (iVar3 < 0) {
      *(undefined1 *)(unaff_r10 + uVar8 * 0x10 + 8) = 1;
    }
    else if (unaff_r9 == 0) {
      uVar8 = unaff_r7[6];
      iVar3 = unaff_r7[7];
      bVar2 = false;
      if (uVar8 == 0 && iVar3 == 0) {
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r9 = 1;
        *(byte *)((int)unaff_r7 + 0xf) = unaff_r8;
      }
      else {
        uVar6 = unaff_r7[4];
        iVar4 = unaff_r7[5];
        if ((uVar6 == 0 && iVar4 == 0) ||
           ((int)((iVar3 - iVar4) - (uint)(uVar8 < uVar6)) < 0 !=
            (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar8 < uVar6))))) {
          unaff_r7[4] = uVar8;
          unaff_r7[5] = iVar3;
          *(byte *)((int)unaff_r7 + 0xf) = unaff_r8;
        }
        unaff_r9 = 0;
      }
    }
    else {
      bVar2 = false;
    }
  }
  if (bVar2) {
    FUN_0c06b0e8(3,0x2c74c148,0x2c6eea2e,0x2c74c42d);
    uVar8 = 3;
  }
  else {
    iVar3 = FUN_0c3b3264(2);
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
    }
    else {
      FUN_0c3b329c();
      *(int *)(iVar3 + 0x6c) = unaff_r10;
      bVar1 = *(byte *)(unaff_r4 + 1);
      piVar9 = *(int **)(iVar3 + 0x68);
      *unaff_r7 = (short)(ushort)bVar1 * 0x34;
      iVar4 = FUN_0c071170((short)(ushort)bVar1 * 0x34);
      iVar5 = *unaff_r7;
      *piVar9 = iVar4;
      if (iVar4 != 0) {
        func_0x0c4349f0(iVar4,*unaff_r4,iVar5);
        if (*(char *)((int)unaff_r4 + 5) == '\0') {
          for (cVar7 = '\0'; ((char)piVar9[1] != cVar7 && (*(char *)((int)unaff_r7 + 0xf) != cVar7))
              ; cVar7 = cVar7 + '\x01') {
          }
        }
        else {
          pad_gap(iVar3,unaff_r7 + 9,unaff_r7 + 4,(int)unaff_r7 + 0xf);
        }
        uVar8 = unaff_r7[4];
        iVar4 = unaff_r7[5];
        uVar6 = (uint)((ulonglong)uVar8 * 1000);
        iVar5 = unaff_r7[1];
        *(uint *)(iVar3 + 0x78) = unaff_r5 + uVar6;
        *(uint *)(iVar3 + 0x7c) =
             iVar4 * 1000 + (int)((ulonglong)uVar8 * 1000 >> 0x20) +
             iVar5 + (uint)CARRY4(unaff_r5,uVar6);
        uVar10 = timeHourHigh(iVar3);
        FUN_0c06b0e8(6,_angleStart,0x2c6eea2e,0x2c74c42d);
        return uVar10;
      }
      FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
      repeat_delay(iVar3);
    }
    uVar8 = 2;
  }
  return (ulonglong)uVar8;
}


