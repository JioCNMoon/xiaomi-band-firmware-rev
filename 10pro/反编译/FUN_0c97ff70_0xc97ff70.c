// FUN_0c97ff70 @ 0xc97ff70  (thumb)

void FUN_0c97ff70(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  
  piVar10 = (int *)*param_1;
  if (piVar10 == (int *)0x0) {
    FUN_0c130d20(3,0x2cca976c,0x2cca920c,0x2cdb9390);
    return;
  }
  uVar3 = (uint)*(byte *)(piVar10 + 0x2e);
  FUN_0c130d20(6,0x2cca9790,0x2cca920c,0x2cdb9390,*piVar10,piVar10[1],uVar3);
  iVar12 = piVar10[0x2c];
  iVar13 = piVar10[0x2d];
  iVar2 = *piVar10;
  puVar14 = (uint *)piVar10[0x28];
  iVar11 = piVar10[1];
  if (puVar14 == (uint *)0x0) {
    if (iRam200eb42c != iVar11 || iRam200eb428 != iVar2) {
      FUN_0c130d20(3,0x2cca97f8,0x2cca920c,0x2cdb9390,iVar2,iVar11,(char)piVar10[0x2e]);
      return;
    }
  }
  else {
    if ((char)piVar10[0x2e] == '\0') {
      (*(code *)puVar14[3])(iVar2,iVar11,puVar14[2]);
      if ((char)puVar14[4] != '\0') {
        uVar6 = *puVar14;
        uVar15 = puVar14[1];
        uVar15 = (uVar15 + ((((uVar15 << 5 | uVar6 >> 0x1b) - uVar15) - (uint)(uVar6 * 0x20 < uVar6)
                            ) * 4 | uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
                 uVar6 * 0x7d >> 0x1d;
        uVar6 = uVar6 * 1000;
        if ((char)piVar10[0x2e] == '\0') {
          uVar5 = piVar10[0x2a];
          piVar10[0x2a] = uVar5 + uVar6;
          piVar10[0x2b] = uVar15 + piVar10[0x2b] + (uint)CARRY4(uVar5,uVar6);
        }
        else {
          piVar10[0x2a] = uVar6;
          piVar10[0x2b] = uVar15;
        }
      }
    }
    else {
      FUN_0c9e4b10(0x2cca97e0,puVar14[0xc]);
      (*(code *)puVar14[0xc])(*piVar10,piVar10[1],puVar14[0xb],0);
      FUN_0c9e4b1c(0x2cca97e0,puVar14[0xc]);
      if (((char)piVar10[0x2e] == '\x02') && ((short)piVar10[0x29] != -1)) {
        *(undefined1 *)(piVar10[0x27] + (short)piVar10[0x29] * 0x10 + 10) = 1;
        *(undefined2 *)(piVar10 + 0x29) = 0xffff;
      }
    }
    piVar10[0x28] = 0;
  }
  iVar7 = *(int *)(iRam2013dbdc + 4);
  piVar4 = (int *)(iRam2013dbdc + -0x90);
  if (iRam2013dbdc == 0x2013dbd8) {
    return;
  }
  while (piVar8 = (int *)(iVar7 + -0x90), iVar11 != piVar4[1] || iVar2 != *piVar4) {
    iVar7 = *(int *)(iVar7 + 4);
    piVar4 = piVar8;
    if (piVar8 == (int *)0x2013db48) {
      return;
    }
  }
  if ((char)piVar10[0x2e] == '\0') {
    if (*(char *)(piVar10[0x26] + 0x10) != '\0') goto LAB_0c98002a;
  }
  else if ((char)piVar10[0x2e] != '\x01') {
    piVar4 = (int *)piVar10[0x26];
    if (*(char *)((int)piVar4 + 5) != '\0') goto LAB_0c98002a;
    if (*(byte *)(piVar4 + 1) != 0) {
      iVar9 = piVar10[0x27];
      iVar7 = iVar9 + (uint)*(byte *)(piVar4 + 1) * 0x10;
      do {
        if ((*(char *)(iVar9 + 8) == '\0') && (*(char *)(iVar9 + 9) == '\0')) goto LAB_0c98002a;
        iVar9 = iVar9 + 0x10;
      } while (iVar7 != iVar9);
    }
    *(undefined1 *)((int)piVar10 + 0xb9) = 1;
    uRam2013dbce = 1;
    uVar6 = (uint)*(byte *)(piVar4 + 1);
    if (uVar6 != 0) {
      uVar15 = 0;
      iVar7 = piVar10[0x27];
      do {
        iVar9 = iVar7 + uVar15 * 0x10;
        cVar1 = *(char *)(iVar9 + 10);
        while (cVar1 == '\0') {
          iVar7 = uVar15 * 0x34 + *piVar4;
          (**(code **)(iVar7 + 0x30))(*piVar10,piVar10[1],*(undefined4 *)(iVar7 + 0x2c),1);
          *(undefined1 *)(iVar9 + 10) = 1;
          uVar6 = (uint)*(byte *)(piVar4 + 1);
          uVar15 = uVar15 + 1;
          if (uVar6 <= (uVar15 & 0xff)) goto LAB_0c98012e;
          iVar7 = piVar10[0x27];
          iVar9 = iVar7 + uVar15 * 0x10;
          cVar1 = *(char *)(iVar9 + 10);
        }
        uVar15 = uVar15 + 1;
      } while ((uVar15 & 0xff) < uVar6);
    }
LAB_0c98012e:
    uRam2013dbce = 0;
  }
  FUN_0c130d20(6,0x2cca921c,0x2cca920c,0x2cdb93f0,*piVar10,piVar10[1],uVar3);
  iVar7 = piVar10[0x24];
  *(int *)piVar10[0x25] = iVar7;
  *(int *)(iVar7 + 4) = piVar10[0x25];
  piVar10[0x24] = 0;
  piVar10[0x25] = 0;
  FUN_0c2239dc(piVar10 + 2);
  FUN_0c21b874(piVar10 + 2,&UNK_0ca3e721);
LAB_0c98002a:
  if ((iVar12 == 0 && iVar13 == 0) && (iRam200eb42c != iVar11 || iRam200eb428 != iVar2)) {
    return;
  }
  FUN_0c97fd94();
  return;
}


