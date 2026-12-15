// FUN_0cb02a90 @ 0xcb02a90  (thumb)

bool FUN_0cb02a90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar3 = iRam201406f8;
  if (param_3 < 0x96) {
    return false;
  }
  if ((param_3 == 0x96) || ((int)(param_3 - 0x96) % 0x15e != 0)) goto LAB_0cb02bbc;
  puVar1 = (undefined2 *)(iRam201406f8 + 0xcfa);
  *(char *)(iRam201406f8 + 0xcf4) = *(char *)(iRam201406f8 + 0xcf4) + '\x01';
  fVar11 = (float)FUN_0cb024a8(iVar3 + 0x428,*puVar1);
  fVar12 = (float)FUN_0cb024a8(iRam201406f8 + 0x9ac,*(undefined1 *)(iRam201406f8 + 0xcf6));
  fVar13 = (float)FUN_0cb024a8(iRam201406f8 + 0xb50,*(undefined1 *)(iRam201406f8 + 0xcf7));
  bVar7 = 0;
  for (uVar9 = 0; (uVar9 & 0xff) < (uint)*(byte *)(iRam201406f8 + 0xcf6); uVar9 = uVar9 + 1) {
    fVar15 = *(float *)(iRam201406f8 + ((uVar9 & 0xff) + 0x26a) * 4 + 4);
    fVar14 = (float)FUN_0cb02478(iRam201406f8 + 0x9ac);
    fVar15 = fVar15 * 10.0;
    if (fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) {
      bVar7 = bVar7 + 1;
    }
  }
  uVar9 = 0;
  bVar6 = 0;
  while( true ) {
    iVar3 = iRam201406f8;
    iVar8 = iRam201406f8 + 0xb50;
    if ((uint)*(byte *)(iRam201406f8 + 0xcf7) <= (uVar9 & 0xff)) break;
    fVar15 = *(float *)(iRam201406f8 + ((uVar9 & 0xff) + 0x2d4) * 4);
    fVar14 = (float)FUN_0cb02478(iVar8);
    if ((int)((uint)(fVar15 * 10.0 < fVar14) << 0x1f) < 0) {
      bVar6 = bVar6 + 1;
    }
    uVar9 = uVar9 + 1;
  }
  if ((fVar11 < 1.0 == NAN(fVar11)) && (fVar12 < 1.0 == NAN(fVar12))) {
    if (fVar13 < 1.0 != NAN(fVar13)) {
LAB_0cb02b5a:
      if (fVar13 < 0.5 != NAN(fVar13)) goto LAB_0cb02cd4;
    }
    *(char *)(iRam201406f8 + 0xcf5) = *(char *)(iRam201406f8 + 0xcf5) + '\x01';
    uVar5 = 0;
  }
  else {
    if (fVar12 < 0.5 == NAN(fVar12)) goto LAB_0cb02b5a;
LAB_0cb02cd4:
    fVar11 = (float)bVar7;
    fVar12 = (float)bVar6 * 1.8;
    if (fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) {
      *(char *)(iRam201406f8 + 0xcf5) = *(char *)(iRam201406f8 + 0xcf5) + '\x01';
    }
    uVar5 = 1;
  }
  *(undefined1 *)(iVar3 + 0xcfc) = uVar5;
  func_0x0cbbb510(iVar3 + 0x428,0,0x578);
  *(undefined4 *)(iVar3 + 0x9a0) = 0;
  *(undefined4 *)(iVar3 + 0x9a4) = 0;
  *(undefined4 *)(iVar3 + 0x9a8) = 0;
  func_0x0cbbb510(iVar3 + 0x9ac,0,0x1a4);
  func_0x0cbbb510(iVar8,0,0x1a4);
  *(undefined2 *)(iVar3 + 0xcf6) = 0;
  *(undefined1 *)(iVar3 + 0xcf8) = 0;
  *(undefined2 *)(iVar3 + 0xcfa) = 0;
LAB_0cb02bbc:
  iVar3 = iRam201406f8;
  uVar2 = *(ushort *)(iRam201406f8 + 0xcfa);
  *(undefined4 *)(iRam201406f8 + (uVar2 + 0x10a) * 4) = param_1;
  uVar9 = uVar2 + 1;
  uVar4 = (undefined2)uVar9;
  if (0x15c < (uVar9 & 0xffff)) {
    uVar4 = 0x15d;
  }
  *(undefined2 *)(iVar3 + 0xcfa) = uVar4;
  bVar7 = *(byte *)(iVar3 + 0xcf8);
  if (bVar7 < 3) {
    *(undefined4 *)(iVar3 + (bVar7 + 0x268) * 4) = param_2;
    *(byte *)(iVar3 + 0xcf8) = bVar7 + 1;
  }
  else {
    *(undefined4 *)(iVar3 + 0x9a0) = *(undefined4 *)(iVar3 + 0x9a4);
    *(undefined4 *)(iVar3 + 0x9a4) = *(undefined4 *)(iVar3 + 0x9a8);
    *(undefined4 *)(iVar3 + 0x9a8) = param_2;
  }
  if (*(char *)(iVar3 + 0xcf8) == '\x03') {
    fVar11 = *(float *)(iVar3 + 0x9a4);
    bVar7 = (byte)(((uint)(fVar11 == 0.0) << 0x1e) >> 0x18);
    cVar10 = -((char)((byte)(((uint)(fVar11 < 0.0) << 0x1f) >> 0x18) | bVar7) >> 7);
    if ((bool)(bVar7 >> 6) || (bool)cVar10 != NAN(fVar11)) {
      if (((cVar10 != '\0') && ((int)((uint)(fVar11 < *(float *)(iVar3 + 0x9a0)) << 0x1f) < 0)) &&
         ((int)((uint)(fVar11 < *(float *)(iVar3 + 0x9a8)) << 0x1f) < 0)) {
        uVar9 = *(byte *)(iVar3 + 0xcf7) + 1;
        uVar5 = (undefined1)uVar9;
        if (0x68 < (uVar9 & 0xff)) {
          uVar5 = 0x68;
        }
        *(float *)(iVar3 + (*(byte *)(iVar3 + 0xcf7) + 0x2d4) * 4) = fVar11;
        *(undefined1 *)(iVar3 + 0xcf7) = uVar5;
      }
    }
    else {
      fVar12 = *(float *)(iVar3 + 0x9a0);
      if ((fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) &&
         (fVar12 = *(float *)(iVar3 + 0x9a8),
         fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12)))) {
        uVar9 = *(byte *)(iVar3 + 0xcf6) + 1;
        uVar5 = (undefined1)uVar9;
        if (0x68 < (uVar9 & 0xff)) {
          uVar5 = 0x68;
        }
        *(float *)(iVar3 + (*(byte *)(iVar3 + 0xcf6) + 0x26a) * 4 + 4) = fVar11;
        *(undefined1 *)(iVar3 + 0xcf6) = uVar5;
      }
    }
  }
  return *(char *)(iVar3 + 0xcf5) == '\0';
}


