// FUN_0c341ac0 @ 0xc341ac0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c341bc8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c341ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  iVar4 = FUN_0ca9d8dc();
  if (iVar4 == 0) {
    uVar14 = FUN_0ca9d35c(*(undefined4 *)(param_7 + 0xe4));
    uVar15 = FUN_0ca9d35c(*(undefined4 *)(param_7 + 0xe8));
    uVar16 = FUN_0ca9d35c(*(undefined4 *)(param_7 + 0xf4));
    uVar17 = FUN_0ca9d35c(*(undefined4 *)(param_7 + 0xf8));
    uVar18 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar5 = (undefined4)uVar18;
    uVar19 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),param_5,param_6);
    uVar6 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar5,
                         (int)((ulonglong)uVar18 >> 0x20));
    uVar7 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,
                         (int)((ulonglong)uVar19 >> 0x20));
    iVar10 = -((int)((uint)*(byte *)(param_7 + 4) << 0x1c) >> 0x1f);
    FUN_0c341960((int)uVar14,0,iVar10);
    FUN_0c33d2c0(param_7,0);
    FUN_0c341960((int)uVar15,0,iVar10);
    FUN_0c33d2c0(param_7,1);
    uVar8 = FUN_0ca9d40c();
    uVar11 = FUN_0caa0910(uVar8,param_2,0);
    iVar4 = FUN_0c33bc48(uVar11,param_2,0);
    bVar3 = 0;
    if (iVar4 == 0) {
      uVar8 = FUN_0caa0910(uVar8,param_2,0);
      bVar3 = FUN_0c33bc48(uVar8,param_2,0);
      bVar3 = bVar3 ^ 1;
    }
    uVar8 = FUN_0ca9d40c();
    uVar11 = FUN_0caa0910(uVar8,param_2,0);
    iVar4 = FUN_0c33bc48(uVar11,param_2,0);
    if (iVar4 == 0) {
      uVar8 = FUN_0caa0910(uVar8,param_2,0);
      bVar2 = FUN_0c33bc48(uVar8,param_2,0);
      bVar2 = bVar2 ^ 1;
    }
    else {
      bVar2 = 0;
    }
    if (iVar10 != 0) {
      fVar12 = (float)FUN_0c341960(uVar6,bVar3,bVar3 == 0);
      fVar13 = (float)FUN_0c341960(uVar5,0,iVar10);
      FUN_0c33d324(fVar12 - fVar13,param_7,0);
      bVar3 = bVar2;
    }
    else {
      fVar12 = (float)FUN_0c341960(uVar6,0);
      fVar13 = (float)FUN_0c341960(uVar5,0);
      FUN_0c33d324(fVar12 - fVar13,param_7,0);
      bVar3 = 0;
    }
    fVar12 = (float)FUN_0c341960(uVar7,bVar3,iVar10 != 0 && bVar2 == 0);
    fVar13 = (float)FUN_0c341960((int)uVar19,0,iVar10);
    FUN_0c33d324(fVar12 - fVar13,param_7,1);
    iVar4 = *(int *)(param_7 + 0x208);
    iVar10 = *(int *)(param_7 + 0x20c) - iVar4;
    uVar1 = iVar10 >> 2;
    if (*(int *)(param_7 + 0x20c) != iVar4) {
      uVar9 = 0;
      do {
        if (uVar9 < (uint)(iVar10 >> 2)) {
          FUN_0c341ac0(*(undefined4 *)(iVar4 + uVar9 * 4));
          if (uVar1 <= uVar9 + 1) {
            return;
          }
        }
        else {
          FUN_0c341ac0(0);
          if (uVar1 <= uVar9 + 1) {
            return;
          }
        }
        uVar9 = uVar9 + 1;
        iVar4 = *(int *)(param_7 + 0x208);
        iVar10 = *(int *)(param_7 + 0x20c) - iVar4;
      } while( true );
    }
  }
  return;
}


