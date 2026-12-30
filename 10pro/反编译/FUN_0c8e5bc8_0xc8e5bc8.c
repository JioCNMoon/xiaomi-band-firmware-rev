// FUN_0c8e5bc8 @ 0xc8e5bc8  (thumb)

undefined4 FUN_0c8e5bc8(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar6;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  
  if (unaff_r5 != (int *)0x0) {
    *(undefined4 *)(unaff_r7 + 8) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    do {
      uVar3 = unaff_r5[1];
      if (unaff_r4 == uVar3) {
LAB_0c8e5bf8:
        uVar3 = (uint)*(byte *)(unaff_r5 + 2);
        piVar6 = unaff_r5 + 2;
        if ((int)(uVar3 << 0x1f) < 0) goto LAB_0c8e5c02;
LAB_0c8e5c66:
        if (unaff_r6 == uVar3 >> 1) {
          if (unaff_r6 == 0) goto LAB_0c8e5c8e;
          pcVar2 = (char *)(*(int *)(unaff_r7 + 8) + -1);
          piVar4 = piVar6;
          while( true ) {
            piVar4 = (int *)((int)piVar4 + 1);
            pcVar2 = pcVar2 + 1;
            if (*(char *)piVar4 != *pcVar2) break;
            if ((char *)((int)piVar6 + ((uVar3 >> 1) - (int)piVar4)) == (char *)0x0)
            goto LAB_0c8e5c8e;
          }
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          do {
            if (unaff_r10 <= uVar3) {
              uVar3 = uVar3 - unaff_r10 * (uVar3 / unaff_r10);
            }
            if (unaff_r9 != uVar3) {
              return 1;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return 1;
            }
            uVar3 = unaff_r5[1];
          } while (unaff_r4 != uVar3);
          goto LAB_0c8e5bf8;
        }
        do {
          if (unaff_r9 != (in_r12 & uVar3)) {
            return 1;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return 1;
          }
          uVar3 = unaff_r5[1];
        } while (unaff_r4 != uVar3);
        uVar3 = (uint)*(byte *)(unaff_r5 + 2);
        piVar6 = unaff_r5 + 2;
        if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c8e5c66;
LAB_0c8e5c02:
        if ((piVar6[1] == unaff_r6) &&
           (iVar1 = FUN_0c130b48(piVar6[2],*(undefined4 *)(unaff_r7 + 8)), iVar1 == 0)) {
LAB_0c8e5c8e:
          pcVar5 = (code *)piVar6[3];
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
          (*pcVar5)();
          if ((char)piVar6[4] != '\0') {
            (**(code **)(**(int **)(unaff_r7 + 0xc) + 0xdc))();
          }
          return 0;
        }
      }
      unaff_r5 = (int *)*unaff_r5;
    } while (unaff_r5 != (int *)0x0);
  }
  return 1;
}


