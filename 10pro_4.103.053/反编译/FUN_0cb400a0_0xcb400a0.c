// FUN_0cb400a0 @ 0xcb400a0  (thumb)

uint * FUN_0cb400a0(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  
  piVar2 = piRam2014c2c8;
  uVar6 = -iRam2014c2cc & param_1 + iRam2014c2cc + -1;
  uVar9 = piRam2014c2c8[3];
  puVar5 = (uint *)0x0;
  puVar10 = (uint *)*piRam2014c2c8;
  while( true ) {
    puVar8 = puVar10;
    puVar3 = puVar5;
    if (puVar8 == (uint *)0x0) {
      puVar5 = (uint *)piRam2014c2c8[2];
      if (puVar5 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (uRam2014c2d0 < uVar9 + uVar6) {
        return (uint *)0x0;
      }
      piRam2014c2c8[2] = puVar5[1];
      *puVar5 = uVar9;
      puVar5[1] = piVar2[1];
      puVar5[2] = uVar6;
      piVar2[1] = (int)puVar5;
      piVar2[3] = uVar9 + uVar6;
      return puVar5;
    }
    puVar10 = (uint *)puVar8[1];
    if ((uVar9 <= *puVar8 + puVar8[2]) && (*puVar8 + uVar6 <= uRam2014c2d0)) break;
    puVar5 = puVar8;
    if (uVar6 <= puVar8[2]) {
      bVar1 = false;
LAB_0cb400fa:
      if (puVar3 == (uint *)0x0) {
        *piRam2014c2c8 = (int)puVar10;
      }
      else {
        puVar3[1] = (uint)puVar10;
      }
      puVar8[1] = piVar2[1];
      piVar2[1] = (int)puVar8;
      if (bVar1) {
        puVar8[2] = uVar6;
        piVar2[3] = uVar6 + *puVar8;
      }
      else if ((piVar2[2] != 0) && (uVar9 = puVar8[2], uRam2014c2d4 <= uVar9 - uVar6)) {
        puVar8[2] = uVar6;
        piVar4 = (int *)piVar2[2];
        piVar2[2] = piVar4[1];
        uVar7 = *puVar8;
        piVar4[2] = uVar9 - uVar6;
        *piVar4 = uVar6 + uVar7;
        FUN_0cb40018();
        FUN_0cb40044();
      }
      return puVar8;
    }
  }
  bVar1 = true;
  goto LAB_0cb400fa;
}


