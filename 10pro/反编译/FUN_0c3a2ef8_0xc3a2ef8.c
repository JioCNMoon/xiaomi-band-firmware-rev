// FUN_0c3a2ef8 @ 0xc3a2ef8  (thumb)

void FUN_0c3a2ef8(int param_1)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  piVar3 = (int *)FUN_0c39d68c();
  iVar8 = *piVar3;
  if (iVar8 == 0) {
    iStack_48 = iVar8;
    iStack_44 = iVar8;
    iStack_40 = iVar8;
    iStack_3c = iVar8;
    FUN_0c141fe0(1,&iStack_48);
    uVar13 = FUN_0c67de50(iStack_48,iStack_44);
    uVar14 = FUN_0c67ddd8(iStack_40);
    uVar14 = _fusion_center_update_image((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x41cdcd65);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    uVar14 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)(param_1 + 0x3d0),*(undefined4 *)(param_1 + 0x3d4));
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    *(undefined8 *)(param_1 + 0x3d0) = uVar13;
    *(undefined8 *)(param_1 + 0x610) = uVar14;
    if (*(char *)(param_1 + 0x3bc) == '\0') {
      uVar13 = FUN_0c67ddb8(*(undefined4 *)(param_1 + 0x22c));
      *(undefined8 *)(param_1 + 0x3c0) = uVar13;
    }
    else {
      uVar13 = fusion_center_subscribe_all
                         ((int)uVar14,uVar5,*(undefined4 *)(param_1 + 0x3c0),
                          *(undefined4 *)(param_1 + 0x3c4));
      *(undefined8 *)(param_1 + 0x3c0) = uVar13;
      uVar6 = FUN_0c6854d4((int)uVar13);
      *(undefined4 *)(param_1 + 0xfc) = uVar6;
      *(undefined4 *)(param_1 + 0x22c) = uVar6;
    }
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar15 = FUN_0c67db3c((int)uVar13,uVar6,*(undefined4 *)(param_1 + 0x600),
                          *(undefined4 *)(param_1 + 0x604));
    *(undefined8 *)(param_1 + 0x618) = uVar15;
    uVar4 = FUN_0c6854d4((int)uVar15);
    uVar10 = *(uint *)(param_1 + 0x5ec);
    *(uint *)(param_1 + 0x260) = uVar4;
    if (uVar10 != 0) {
      bVar11 = uVar10 <= uVar4;
      if (bVar11) {
        uVar4 = uVar10;
      }
      if (bVar11) {
        *(uint *)(param_1 + 0x260) = uVar10;
      }
    }
    uVar16 = FUN_0c67ddb8(uVar4);
    uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
    *(undefined8 *)(param_1 + 0x608) = uVar15;
    if (**(char **)(param_1 + 0x3d8) == '\x02') {
      uVar14 = fusion_center_subscribe_all
                         ((int)uVar14,uVar5,*(undefined4 *)(param_1 + 0x3c8),
                          *(undefined4 *)(param_1 + 0x3cc));
      *(undefined8 *)(param_1 + 0x3c8) = uVar14;
      uVar5 = FUN_0c6854d4((int)uVar14);
      *(undefined4 *)(param_1 + 0x27c) = uVar5;
      *(undefined4 *)(param_1 + 0x170) = uVar5;
    }
    fVar12 = *(float *)(param_1 + 0x238) - *(float *)(param_1 + 0x5dc);
    *(float *)(param_1 + 0x268) = fVar12;
    uVar5 = FUN_0c67db3c((int)uVar13,uVar6,*(undefined4 *)(param_1 + 0x3e0),
                         *(undefined4 *)(param_1 + 0x3e4));
    iVar8 = FUN_0c6854d4(uVar5);
    if (iVar8 < 2) {
      bVar7 = *(byte *)(param_1 + 0x5e4);
    }
    else {
      cVar2 = FUN_0c6854d4(uVar5);
      bVar7 = cVar2 - 1;
      *(byte *)(param_1 + 0x5e4) = bVar7;
    }
    if (9 < bVar7) {
      FUN_0c130d20(7,0x2cb78b94,0x2cb78308);
      uVar13 = *(undefined8 *)(param_1 + 0x3c0);
      fVar12 = *(float *)(param_1 + 0x268);
      uVar4 = *(uint *)(param_1 + 0x260);
      *(undefined1 *)(param_1 + 0x5e4) = 0;
    }
    sVar1 = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
    *(uint *)(param_1 + 0x2c8) = uVar4;
    *(uint *)(param_1 + 0x4a0) = uVar4;
    *(undefined8 *)(param_1 + 0x3e0) = uVar13;
    *(short *)(param_1 + 0x2d2) = sVar1;
    *(short *)(param_1 + 0x4aa) = sVar1;
    FUN_0c130d20(7,0x2cb78bb8,0x2cb78308,*(undefined4 *)(param_1 + 0xfc),uVar4);
    cVar2 = *(char *)(param_1 + 0x620);
    if (cVar2 != '\0') {
      *(char *)(param_1 + 0x620) = cVar2 + '\x01';
      FUN_0c130d20(6,0x2cb78be8,0x2cb78308,cVar2 + '\x01',uVar4);
    }
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x60) == piVar3) {
        if (*(uint *)(param_1 + 0x5d0) <= *(uint *)(param_1 + 0x100)) {
          iVar8 = *(uint *)(param_1 + 0x5d0) + 1000;
          *(int *)(param_1 + 0x5d0) = iVar8;
          *(undefined1 *)(param_1 + 0x91) = 1;
          FUN_0c130d20(6,0x2cb78c04,0x2cb78308,iVar8,*(uint *)(param_1 + 0x100));
          return;
        }
        *(undefined1 *)(param_1 + 0x91) = 0;
        return;
      }
      if ((int *)piVar3[5] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[5] + 0x20))();
      }
      piVar9 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar9;
        piVar9 = (int *)*piVar3;
      } while (piVar9 != (int *)0x0);
    }
    do {
      piVar9 = (int *)piVar3[2];
      bVar11 = piVar3 == (int *)*piVar9;
      piVar3 = piVar9;
      if (bVar11) break;
      piVar3 = (int *)piVar9[2];
    } while (piVar9 != (int *)*piVar3);
  } while( true );
}


