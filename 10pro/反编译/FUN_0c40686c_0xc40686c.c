// FUN_0c40686c @ 0xc40686c  (thumb)

char FUN_0c40686c(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb89b9c,0x2cb89b90,0x2cd1a578);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xe);
    if (cVar1 != '\0') {
      FUN_0c141fe0(1,param_1 + 10);
      iVar4 = param_1[1];
      *(undefined1 *)(param_1 + 0xe) = 0;
      if (iVar4 == 0) {
        iVar4 = 0x2cb30c28;
      }
      uVar10 = param_1[10];
      iVar12 = param_1[0xb];
      uVar15 = (int)param_1[0xc] / 1000000;
      uVar13 = uVar10 * 1000 + uVar15;
      uVar6 = param_1[6];
      uVar7 = uVar13 + uVar6 * -1000;
      uVar2 = (int)param_1[8] / 1000000;
      uVar8 = uVar7 - uVar2;
      iVar5 = ((((iVar12 + ((((iVar12 << 5 | uVar10 >> 0x1b) - iVar12) -
                            (uint)(uVar10 * 0x20 < uVar10)) * 4 | uVar10 * 0x1f >> 0x1e) +
                           (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 | uVar10 * 0x7d >> 0x1d) +
                ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar10 * 1000,uVar15) +
               ((((((param_1[7] - (param_1[7] << 5 | uVar6 >> 0x1b)) - (uint)(uVar6 < uVar6 * 0x20))
                   * 4 | uVar6 * -0x1f >> 0x1e) - param_1[7]) - (uint)(uVar6 * -0x7c < uVar6)) * 8 |
               uVar6 * -0x7d >> 0x1d) + (uint)CARRY4(uVar13,uVar6 * -1000)) - ((int)uVar2 >> 0x1f))
              - (uint)(uVar7 < uVar2);
      uVar14 = *(undefined8 *)(param_1 + 2);
      uVar15 = uVar8;
      iVar12 = iVar5;
      FUN_0c130d20(6,0x2cb89c44,0x2cb89b90,0x2cd1a578,iVar4,*param_1,uVar14,uVar8,iVar5);
      if ((param_2 != 0) && (iVar5 < (int)(uint)(uVar8 < (uint)(param_2 * 1000)))) {
        FUN_0c130d20(6,0x2cb89c8c,0x2cb89b90,0x2cd1a578,uVar8,iVar5,param_2 * 1000,
                     (int)((ulonglong)uVar14 >> 0x20),uVar15,iVar12);
        return cVar1;
      }
      uVar9 = param_1[2];
      uVar11 = param_1[3];
      uVar3 = FUN_0c67e758(uVar8,iVar5,1000,0);
      FUN_0c9e4368(*(undefined1 *)param_1,uVar3,uVar9,uVar11,uVar3);
      return cVar1;
    }
    iVar4 = param_1[1];
    if (iVar4 == 0) {
      iVar4 = 0x2cb30c28;
    }
    FUN_0c130d20(4,0x2cb89c14,0x2cb89b90,0x2cd1a578,iVar4,*param_1);
  }
  return '\0';
}


