// FUN_0c6fec4c @ 0xc6fec4c  (thumb)

uint * FUN_0c6fec4c(int param_1)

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
  
  piVar2 = piRam20138f74;
  uVar6 = -iRam20138f78 & param_1 + iRam20138f78 + -1;
  uVar9 = piRam20138f74[3];
  puVar5 = (uint *)0x0;
  puVar10 = (uint *)*piRam20138f74;
  while( true ) {
    puVar8 = puVar10;
    puVar3 = puVar5;
    if (puVar8 == (uint *)0x0) {
      puVar5 = (uint *)piRam20138f74[2];
      if (puVar5 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (uRam20138f7c < uVar9 + uVar6) {
        return (uint *)0x0;
      }
      piRam20138f74[2] = puVar5[1];
      *puVar5 = uVar9;
      puVar5[1] = piVar2[1];
      puVar5[2] = uVar6;
      piVar2[1] = (int)puVar5;
      piVar2[3] = uVar9 + uVar6;
      return puVar5;
    }
    puVar10 = (uint *)puVar8[1];
    if ((uVar9 <= *puVar8 + puVar8[2]) && (*puVar8 + uVar6 <= uRam20138f7c)) break;
    puVar5 = puVar8;
    if (uVar6 <= puVar8[2]) {
      bVar1 = false;
LAB_0c6feca6:
      if (puVar3 == (uint *)0x0) {
        *piRam20138f74 = (int)puVar10;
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
      else if ((piVar2[2] != 0) && (uVar9 = puVar8[2], uRam20138f80 <= uVar9 - uVar6)) {
        puVar8[2] = uVar6;
        piVar4 = (int *)piVar2[2];
        piVar2[2] = piVar4[1];
        uVar7 = *puVar8;
        piVar4[2] = uVar9 - uVar6;
        *piVar4 = uVar6 + uVar7;
        FUN_0c6febc4();
        lvx_calendar_get_pressed_date();
      }
      return puVar8;
    }
  }
  bVar1 = true;
  goto LAB_0c6feca6;
}


