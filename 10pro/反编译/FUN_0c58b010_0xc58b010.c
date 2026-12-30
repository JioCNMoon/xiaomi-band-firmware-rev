// FUN_0c58b010 @ 0xc58b010  (thumb)

void FUN_0c58b010(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_90 [8];
  byte abStack_88 [100];
  
  uVar12 = *(undefined4 *)(param_1 + 0x18);
  FUN_0c98ae7c(param_1,1,0,0,2,2,1,0x32);
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 != 0) {
    FUN_0c131664(auStack_90);
    iVar2 = FUN_0c134990(auStack_90);
    iVar2 = *(int *)(iVar2 + 4) / 0x1e + *(int *)(iVar2 + 8) * 2;
    func_0x0c4c8db0(abStack_88,0x2cd3bcec,0x60);
    if (iVar2 < 0) {
      bVar14 = 0;
      bVar10 = 100;
    }
    else {
      iVar3 = 0;
      bVar10 = 100;
      bVar14 = 0;
      pbVar5 = abStack_88;
      do {
        bVar1 = pbVar5[1];
        if (*pbVar5 <= bVar1) {
          bVar15 = *pbVar5;
          do {
            FUN_0c98e298(param_1,uVar12,iVar3 >> 1,bVar15);
            if (bVar14 < bVar15) {
              bVar14 = bVar15;
            }
            bVar4 = bVar15 + 1;
            if (bVar15 <= bVar10) {
              bVar10 = bVar15;
            }
            *(byte *)(iRam2011e6bc + 0x10) = bVar15;
            bVar15 = bVar4;
          } while (bVar4 <= bVar1);
        }
        iVar3 = iVar3 + 1;
        pbVar5 = pbVar5 + 2;
      } while (iVar3 <= iVar2);
    }
    FUN_0c98abcc(param_1,1,bVar10,bVar14);
    link_timeout(param_1);
    return;
  }
  uVar6 = (uint)*(byte *)((int)param_2 + 0x11);
  uVar8 = (uint)*(byte *)((int)param_2 + 0x12);
  uVar7 = (uint)*(byte *)(param_2 + 4);
  iVar9 = (int)*(char *)(param_2 + 1);
  FUN_0c130d20(6,0x2cbe133c,0x2cbe1664,0x2cd3bca8,*param_2,iVar9,uVar7,uVar8,uVar6);
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar16 = 0;
    do {
      uVar13 = 0;
      do {
        while ((param_2[iVar3 * 4 + iVar16 + 10] & 1 << (uVar13 & 0xff)) == 0) {
          uVar13 = uVar13 + 1;
          if (uVar13 == 0x20) goto LAB_0c58b188;
        }
        iVar17 = uVar13 + iVar16 * 0x20;
        iVar9 = iVar17;
        FUN_0c130d20(6,0x2cbdb63c,0x2cbe1664,0x2cd3bca8,iVar3,iVar17,uVar7,uVar8,uVar6);
        uVar13 = uVar13 + 1;
        FUN_0c98e298(param_1,uVar12,iVar3 >> 1,iVar17);
        iVar2 = iVar2 + 1;
      } while (uVar13 != 0x20);
LAB_0c58b188:
      iVar16 = iVar16 + 1;
    } while (iVar16 != 4);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x30);
  uVar11 = 0;
  FUN_0c130d20(6,0x2cbdb65c,0x2cbe1664,0x2cd3bca8,iVar2,iVar9);
  if (iVar2 == 1) {
    uVar6 = (uint)*(byte *)((int)param_2 + 0x12);
  }
  else {
    uVar6 = (uint)*(byte *)((int)param_2 + 0x12);
    if (*(byte *)((int)param_2 + 0x11) != uVar6) {
      FUN_0c98abcc(param_1,1);
      goto LAB_0c58b1d2;
    }
  }
  FUN_0c98abcc(param_1,1,uVar6 - 10);
  uVar11 = 1;
LAB_0c58b1d2:
  uRam2011e6ac = uVar11;
  link_timeout(param_1);
  return;
}


