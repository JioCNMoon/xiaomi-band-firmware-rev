// FUN_0c8411a0 @ 0xc8411a0  (thumb)

int * FUN_0c8411a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  uint unaff_r4;
  uint uVar5;
  byte *unaff_r5;
  int *piVar6;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar7;
  uint uVar8;
  int unaff_r11;
  uint uVar9;
  int *piVar10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 == 3) {
      unaff_r4 = unaff_r4 ^ (uint)unaff_r5[2] << 0x10;
      goto LAB_0c841248;
    }
    if (param_4 != 1) {
      uVar7 = *(uint *)(param_1 + 8);
      goto joined_r0x0c841260;
    }
  }
  else {
LAB_0c841248:
    unaff_r4 = unaff_r4 ^ (uint)unaff_r5[1] << 8;
  }
  uVar7 = *(uint *)(param_1 + 8);
  unaff_r4 = (*unaff_r5 ^ unaff_r4) * 0x5bd1e995;
joined_r0x0c841260:
  if (uVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    uVar5 = (unaff_r4 ^ unaff_r4 >> 0xd) * 0x5bd1e995;
    uVar9 = uVar7 - 1;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    unaff_r7[1] = uVar7 & uVar9;
    if ((uVar7 & uVar9) == 0) {
      uVar8 = uVar5 & uVar9;
    }
    else {
      uVar8 = uVar5;
      if (uVar7 <= uVar5) {
        uVar8 = uVar5 - uVar7 * (uVar5 / uVar7);
      }
    }
    piVar6 = *(int **)(*(int *)(param_1 + 4) + uVar8 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      *unaff_r7 = unaff_r11;
      do {
        uVar3 = piVar6[1];
        if (uVar5 == uVar3) {
LAB_0c841218:
          uVar3 = (uint)*(byte *)(piVar6 + 2);
          piVar10 = piVar6 + 2;
          if ((int)(uVar3 << 0x1f) < 0) goto LAB_0c841222;
LAB_0c84128c:
          if (unaff_r6 == uVar3 >> 1) {
            if (unaff_r6 == 0) goto LAB_0c8412b4;
            pcVar2 = (char *)(*unaff_r7 + -1);
            piVar4 = piVar10;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar2 = pcVar2 + 1;
              if (*(char *)piVar4 != *pcVar2) break;
              if ((char *)((int)piVar10 + ((uVar3 >> 1) - (int)piVar4)) == (char *)0x0)
              goto LAB_0c8412b4;
            }
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (uVar7 <= uVar3) {
                uVar3 = uVar3 - uVar7 * (uVar3 / uVar7);
              }
              if (uVar8 != uVar3) {
                return (int *)0x0;
              }
              piVar6 = (int *)*piVar6;
              if (piVar6 == (int *)0x0) {
                return (int *)0x0;
              }
              uVar3 = piVar6[1];
            } while (uVar5 != uVar3);
            goto LAB_0c841218;
          }
          do {
            if (uVar8 != (uVar9 & uVar3)) {
              return (int *)0x0;
            }
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) {
              return (int *)0x0;
            }
            uVar3 = piVar6[1];
          } while (uVar5 != uVar3);
          uVar3 = (uint)*(byte *)(piVar6 + 2);
          piVar10 = piVar6 + 2;
          if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c84128c;
LAB_0c841222:
          if ((piVar10[1] == unaff_r6) && (iVar1 = FUN_0c130b48(piVar10[2],*unaff_r7), iVar1 == 0))
          {
LAB_0c8412b4:
            return piVar6 + 5;
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      piVar6 = (int *)0x0;
    }
  }
  return piVar6;
}


