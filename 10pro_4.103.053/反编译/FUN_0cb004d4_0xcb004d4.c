// FUN_0cb004d4 @ 0xcb004d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c561682) */
/* WARNING: Removing unreachable block (ram,0x0c56167e) */
/* WARNING: Removing unreachable block (ram,0x0c56169a) */

void FUN_0cb004d4(float param_1,float param_2,float param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined1 param_9,
                 undefined1 param_10,undefined1 param_11,int param_12)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  
  bVar1 = param_1 < 655349.5 == NAN(param_1);
  fVar7 = (float)((uint)(param_1 != 655349.5 && bVar1) * 0x491fff58 +
                 (uint)(param_1 == 655349.5 || !bVar1) * (int)param_1);
  bVar1 = param_2 < 1310699.5 == NAN(param_2);
  fVar8 = (float)((uint)(param_2 != 1310699.5 && bVar1) * 0x499fff5c +
                 (uint)(param_2 == 1310699.5 || !bVar1) * (int)param_2);
  fVar11 = (float)*(uint *)(param_12 + 100);
  fVar9 = param_3 - fVar11;
  if (fVar9 != 2.6214e+07 && fVar9 < 2.6214e+07 == NAN(fVar9)) {
    param_3 = fVar11 + 2.6214e+07;
  }
  if (param_4 == 2) {
    uVar2 = *(ushort *)(param_12 + 0x74);
    uVar6 = (uint)*(byte *)(param_12 + 0x7a) + (uint)uVar2 * 0x14 & 0xffff;
    uVar3 = uVar6 + 6;
    if (uVar3 < 0x6271) {
      iVar12 = (uint)(0.0 < fVar7 / 10.0) * (int)(fVar7 / 10.0);
      fVar7 = (fVar8 * 0.5) / 10.0;
      iVar10 = (uint)(0.0 < fVar7) * (int)fVar7;
      fVar7 = (param_3 - fVar11) / 400.0;
      iVar13 = (uint)(0.0 < fVar7) * (int)fVar7;
      iVar4 = uVar6 + param_12;
      *(undefined1 *)(iVar4 + 0x7c) = param_10;
      *(char *)(iVar4 + 0x7d) = (char)((uint)iVar12 >> 8);
      *(char *)(iVar4 + 0x7f) = (char)((uint)iVar10 >> 8);
      *(char *)(iVar4 + 0x7e) = (char)iVar12;
      *(char *)(iVar4 + 0x80) = (char)iVar10;
      *(char *)(iVar4 + 0x81) = (char)((uint)iVar13 >> 8);
      *(char *)(uVar3 + param_12 + 0x7c) = (char)iVar13;
      *(ushort *)(param_12 + 0x74) = uVar2 + 1;
      return;
    }
    uVar5 = 0x2ce1aef7;
  }
  else if (param_4 == 3) {
    uVar2 = *(ushort *)(param_12 + 0x76);
    uVar3 = (uint)*(byte *)(param_12 + 0x7b) + (uint)uVar2 * 0x14 & 0xffff;
    if (uVar3 < 0x626e) {
      iVar4 = uVar3 + param_12;
      *(undefined1 *)(iVar4 + 0x7c) = param_8;
      *(undefined1 *)(iVar4 + 0x7d) = param_9;
      *(ushort *)(param_12 + 0x76) = uVar2 + 1;
      return;
    }
    uVar5 = 0x2ce1af0e;
  }
  else if (param_4 == 1) {
    uVar2 = *(ushort *)(param_12 + 0x72);
    uVar6 = (uint)*(byte *)(param_12 + 0x79) + (uint)uVar2 * 0x14 & 0xffff;
    uVar3 = uVar6 + 6;
    if (uVar3 < 0x6271) {
      iVar12 = (uint)(0.0 < fVar7 / 10.0) * (int)(fVar7 / 10.0);
      fVar7 = (fVar8 * 0.5) / 10.0;
      iVar10 = (uint)(0.0 < fVar7) * (int)fVar7;
      fVar7 = (param_3 - fVar11) / 400.0;
      iVar13 = (uint)(0.0 < fVar7) * (int)fVar7;
      iVar4 = uVar6 + param_12;
      *(undefined1 *)(iVar4 + 0x7c) = param_10;
      *(char *)(iVar4 + 0x7d) = (char)((uint)iVar12 >> 8);
      *(char *)(iVar4 + 0x7f) = (char)((uint)iVar10 >> 8);
      *(char *)(iVar4 + 0x7e) = (char)iVar12;
      *(char *)(iVar4 + 0x80) = (char)iVar10;
      *(char *)(iVar4 + 0x81) = (char)((uint)iVar13 >> 8);
      *(char *)(uVar3 + param_12 + 0x7c) = (char)iVar13;
      *(ushort *)(param_12 + 0x72) = uVar2 + 1;
      return;
    }
    uVar5 = 0x2ce1aedf;
  }
  else {
    uVar2 = *(ushort *)(param_12 + 0x70);
    uVar3 = (uint)*(byte *)(param_12 + 0x78) + (uint)uVar2 * 0x14 & 0xffff;
    uVar6 = uVar3 + 3;
    if (uVar6 < 0x6271) {
      iVar12 = (uint)(0.0 < fVar7 / 10.0) * (int)(fVar7 / 10.0);
      iVar4 = uVar3 + param_12;
      *(undefined1 *)(iVar4 + 0x7c) = param_10;
      *(undefined1 *)(iVar4 + 0x7d) = param_11;
      *(char *)(iVar4 + 0x7e) = (char)((uint)iVar12 >> 8);
      *(char *)(uVar6 + param_12 + 0x7c) = (char)iVar12;
      if (*(int *)(param_12 + 0x68) == 0 && *(int *)(param_12 + 0x6c) == 0) {
        *(undefined4 *)(param_12 + 0x68) = param_6;
        *(undefined4 *)(param_12 + 0x6c) = param_7;
      }
      *(ushort *)(param_12 + 0x70) = uVar2 + 1;
      return;
    }
    uVar5 = 0x2ce1aec5;
  }
  FUN_0ca46ac0(0x20104230,0x100,uVar5);
  FUN_0ca4ef40(3,0,0x2cc2fe38,0x2cc2fe30,0x2ce1aa38,0x20104230);
  return;
}


