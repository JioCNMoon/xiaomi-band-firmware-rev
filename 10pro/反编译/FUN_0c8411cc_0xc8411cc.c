// FUN_0c8411cc @ 0xc8411cc  (thumb)

int * FUN_0c8411cc(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  uint unaff_r4;
  int *piVar5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar6;
  int unaff_r11;
  uint in_r12;
  int *piVar7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar6 = unaff_r4;
    if (unaff_r8 <= unaff_r4) {
      uVar6 = unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8);
    }
  }
  else {
    uVar6 = unaff_r4 & in_r12;
  }
  piVar5 = *(int **)(*(int *)(param_1 + 4) + uVar6 * 4);
  if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
    *unaff_r7 = unaff_r11;
    do {
      uVar3 = piVar5[1];
      if (unaff_r4 == uVar3) {
LAB_0c841218:
        uVar3 = (uint)*(byte *)(piVar5 + 2);
        piVar7 = piVar5 + 2;
        if ((int)(uVar3 << 0x1f) < 0) goto LAB_0c841222;
LAB_0c84128c:
        if (unaff_r6 == uVar3 >> 1) {
          if (unaff_r6 == 0) goto LAB_0c8412b4;
          pcVar2 = (char *)(*unaff_r7 + -1);
          piVar4 = piVar7;
          while( true ) {
            piVar4 = (int *)((int)piVar4 + 1);
            pcVar2 = pcVar2 + 1;
            if (*(char *)piVar4 != *pcVar2) break;
            if ((char *)((int)piVar7 + ((uVar3 >> 1) - (int)piVar4)) == (char *)0x0)
            goto LAB_0c8412b4;
          }
        }
      }
      else {
        if (unaff_r7[1] != 0) {
          do {
            if (unaff_r8 <= uVar3) {
              uVar3 = uVar3 - unaff_r8 * (uVar3 / unaff_r8);
            }
            if (uVar6 != uVar3) {
              return (int *)0x0;
            }
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) {
              return (int *)0x0;
            }
            uVar3 = piVar5[1];
          } while (unaff_r4 != uVar3);
          goto LAB_0c841218;
        }
        do {
          if (uVar6 != (in_r12 & uVar3)) {
            return (int *)0x0;
          }
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar3 = piVar5[1];
        } while (unaff_r4 != uVar3);
        uVar3 = (uint)*(byte *)(piVar5 + 2);
        piVar7 = piVar5 + 2;
        if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c84128c;
LAB_0c841222:
        if ((piVar7[1] == unaff_r6) && (iVar1 = FUN_0c130b48(piVar7[2],*unaff_r7), iVar1 == 0)) {
LAB_0c8412b4:
          return piVar5 + 5;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    piVar5 = (int *)0x0;
  }
  return piVar5;
}


