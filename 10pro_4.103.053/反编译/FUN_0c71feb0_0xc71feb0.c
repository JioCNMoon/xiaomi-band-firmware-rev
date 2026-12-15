// FUN_0c71feb0 @ 0xc71feb0  (thumb)

/* WARNING: Possible PIC construction at 0x0c889ae4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c889ae8) */
/* WARNING: Removing unreachable block (ram,0x0c721d24) */

void FUN_0c71feb0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 in_r3;
  int iVar7;
  int iVar8;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  iVar2 = iRam2010bd4c;
  if (*(int *)(iRam2010bd4c + 0x38) != 0) {
    func_0x0c597748();
    iVar2 = iRam2010bd4c;
    *(undefined4 *)(iRam2010bd4c + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  FUN_0c721d1c(*(undefined4 *)(iVar2 + 0x1c),0);
  FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0xc),1);
  if ((pcRam2010bd38 == (char *)0x0) || (*pcRam2010bd38 == '\0')) {
    FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x14),1);
    FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x18),1);
    if (iRam2010bd34 != 0) {
      (*(code *)0x1c029299)(iRam2010bd34,1);
      return;
    }
    return;
  }
  FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x14),0);
  FUN_0c721d1c(*(undefined4 *)(iRam2010bd4c + 0x18),0);
  FUN_0c721d1c(iRam2010bd34,1);
  iVar2 = iRam2010bd34;
  iVar3 = iRam2010bd34 + 0x144;
  *(undefined4 *)(iRam2010bd34 + 0x540) = 0;
  func_0x0c595e00(iVar3,0,0x3fc,in_r3);
  if (*(int *)(iVar2 + 0xa4) != 0) {
    func_0x0c5972e8();
  }
  func_0x0c596ba8(iVar2 + 0xa8,0);
  uVar4 = uRam20116bb4;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1f)) {
    *(ushort *)(iVar2 + 0xd8) = *(ushort *)(iVar2 + 0xd8) & 0xfe00 | 0x100;
    if (uVar4 == 0) {
      uVar4 = func_0x0c596978(&UNK_0c886b91);
      uRam20116bb4 = uVar4;
    }
    func_0x0c596d90(iVar2,uVar4 & 0xffff,0);
    func_0x0c5961c0(iVar2,0xc);
  }
  if (*(char *)(iVar2 + 0xd8) == '\0') {
    FUN_0c8875e0(iVar2);
  }
  else if (*(char *)(iVar2 + 0xd8) == '\x01') {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
      uVar4 = (uint)*(byte *)(iVar2 + 0x13d);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
      if ((int)(uVar4 << 0x1d) < 0) {
        func_0x0c5966b0(iVar2,&UNK_0c88b401);
        uVar4 = (uint)*(byte *)(iVar2 + 0x13d);
      }
      if ((int)(uVar4 << 0x1e) < 0) {
        func_0x0c5966b0(iVar2,&UNK_0c88b37d);
      }
      *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar2 + 0x134) = 0;
      *(undefined4 *)(iVar2 + 0x138) = 0;
      *(undefined1 *)(iVar2 + 0x122) = 0;
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      (*(code *)0x1c029345)(iVar2,0x300);
      return;
    }
    iVar3 = *(int *)(iVar2 + 0xdc);
    if ((iVar3 != 0) && (uVar1 = *(ushort *)(iVar2 + 0xe0), uVar1 != 0)) {
      iVar8 = 0;
      *(undefined4 *)(iVar2 + 0xdc) = 0;
      *(undefined2 *)(iVar2 + 0xe0) = 0;
      do {
        if (*(int *)(iVar3 + 0xc + iVar8 * 4) != 0) {
          func_0x0c597748();
        }
        iVar8 = iVar8 + 6;
      } while ((uint)uVar1 * 6 - iVar8 != 0);
      func_0x0c596b38(iVar3);
    }
    iVar8 = 0;
    *(undefined4 *)(iVar2 + 0xb4) = 0;
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    iVar3 = (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
    if (0 < iVar3) {
      *(int *)(iVar2 + 0xbc) = iVar3;
      if (*(int *)(iVar2 + 0x10c) <= iVar3) {
        iVar3 = *(int *)(iVar2 + 0x10c);
      }
      if (iVar3 < 1) {
        iVar7 = *(int *)(iVar2 + 0xb8) + -1;
      }
      else {
        do {
          FUN_0c888490(iVar2,iVar8,1);
          iVar7 = *(int *)(iVar2 + 0xb8);
          iVar8 = iVar8 + 1;
          *(int *)(iVar2 + 0xb8) = iVar7 + 1;
        } while (iVar3 != iVar8);
      }
      *(int *)(iVar2 + 0xb8) = iVar7;
      if (*(short *)(iVar2 + 0xe0) != 0) {
        *(uint *)(iVar2 + 0x128) = (uint)*(ushort *)(iVar2 + 0xee);
        *(undefined4 *)(iVar2 + 0x124) = 0x80;
        *(undefined4 *)(iVar2 + 0x134) = 0;
        *(undefined4 *)(iVar2 + 0x138) = 0;
        *(undefined1 *)(iVar2 + 0x122) = 0;
        FUN_0c889490(iVar2,1);
        func_0x0c5974f0(iVar2);
        iVar8 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
        uVar5 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
        iVar3 = func_0x0c596100(uVar5,0,0x10);
        iVar8 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),0,9);
        *(int *)(iVar2 + 0x548) = iVar3 + iVar8;
      }
      *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
    }
  }
  if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
    FUN_0c887524(iVar2);
  }
  if (*(char *)(iVar2 + 0x3c) != '\x01') {
    uVar4 = func_0x0c596fa0(iVar2);
    uVar6 = *(uint *)(iVar2 + 0xbc);
    if ((uVar6 != 0) && (uVar6 = *(uint *)(iVar2 + 0x540), uVar6 == 0)) {
      uVar6 = FUN_0c887524(iVar2);
    }
    if (uVar6 <= uVar4) {
      *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
      return;
    }
    *(uint *)(iVar2 + 0x50) = uVar4;
    *(uint *)(iVar2 + 0x54) = uVar6;
    *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
    if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
      uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2);
      *(undefined4 *)(iVar2 + 0x44) = uVar5;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar2);
    return;
  }
  return;
}


