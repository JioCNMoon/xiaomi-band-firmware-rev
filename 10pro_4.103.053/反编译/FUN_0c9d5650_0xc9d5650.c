// FUN_0c9d5650 @ 0xc9d5650  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c9d56bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c9d5650(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined2 uVar12;
  undefined8 in_d0;
  undefined8 uVar13;
  float fVar14;
  ushort uStack_22;
  
  uVar2 = func_0x0cbbb078();
  uVar1 = func_0x0cbbb200(param_2);
  if (cRam20127226 == '\0') {
    FUN_0c9d7258(&uRam20127224,&uRam20127222,&uRam200ed49c);
    cRam20127226 = '\x01';
  }
  uVar9 = uRam20127224;
  uVar12 = uRam20127222;
  uVar7 = (uint)uRam200ed49c;
  iVar6 = (int)(short)(uVar1 - 0x19);
  if (uVar2 < 6) {
    if (-1 < iVar6) {
      uVar8 = 0;
      if (uVar1 - 0x29 < 0x14) {
        uVar9 = 0xf;
        uVar8 = 0;
      }
      else if (0x23 < iVar6) {
        uVar12 = 0x1f;
        uVar9 = 0xf;
      }
      goto LAB_0c9d5700;
    }
    fVar14 = (float)(longlong)iVar6 / 900.0;
  }
  else {
    if (-1 < iVar6) {
      fVar14 = (float)(longlong)iVar6 / 5.0 - 1.0;
      uVar8 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xffff;
      goto LAB_0c9d5700;
    }
    fVar14 = (float)(longlong)iVar6 / 300.0;
  }
  uVar3 = FUN_0ca9d35c(fVar14);
  uVar13 = FUN_0caa67f8(0,(int)((ulonglong)in_d0 >> 0x20),uVar3);
  fVar14 = (float)FUN_0ca9d9fc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar7 = (uint)(0.0 < (float)uVar7 * fVar14) * (int)((float)uVar7 * fVar14) & 0xffff;
  uVar8 = 0;
LAB_0c9d5700:
  FUN_0c9d70d4(uVar7);
  func_0x0cbbb058(0x2191,&uStack_22);
  uStack_22 = uStack_22 & 0xfff0 | uVar9;
  func_0x0cbbb098(0x2191);
  if (uVar2 < 6) {
    FUN_0c9d7368(uVar9,uVar12);
  }
  else {
    if (cRam20127248 == '\0') {
      FUN_0c9d73bc(0x20127238,0x20127228);
      cRam20127248 = '\x01';
    }
    uVar2 = 0;
    puVar10 = (ushort *)0x20127228;
    puVar11 = (ushort *)0x20127238;
    do {
      uVar5 = *puVar10 + uVar8 & 0xffff;
      uVar7 = *puVar11 + uVar8 & 0xffff;
      if (0x1e < uVar5) {
        uVar5 = 0x1f;
      }
      if (0x1e < uVar7) {
        uVar7 = 0x1f;
      }
      uVar4 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      FUN_0c9d740c(uVar4,uVar7,uVar5);
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar2 != 8);
  }
  (*(code *)0x2a1d95)();
  return;
}


