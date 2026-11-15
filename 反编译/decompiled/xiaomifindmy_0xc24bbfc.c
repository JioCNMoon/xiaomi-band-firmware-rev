/* xiaomifindmy @ 0xc24bbfc */

int xiaomifindmy(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int *piVar13;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(param_1 + 0x208);
  uVar4 = uRam0c24bc4c;
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  puVar9 = (undefined4 *)(unaff_r7 + 0x10);
  do {
    puVar11 = puVar9 + 1;
    piVar13 = (int *)*puVar9;
    if (piVar13 != (int *)0x0) {
      *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
      do {
        while( true ) {
          pcVar12 = (char *)*piVar13;
          pcVar5 = (char *)func_0x0c130c04(pcVar12,0x3a);
          if (pcVar5 != (char *)0x0) break;
          pcVar5 = (char *)func_0x0c130c04(pcVar12,0x3b);
          if (pcVar5 != (char *)0x0) {
            bVar1 = pcVar5[1];
            pcVar10 = pcVar5;
            while( true ) {
              uVar3 = (uint)bVar1;
              if (uVar3 == 0) break;
              if ((uVar3 != 0x20) && (4 < uVar3 - 9)) goto code_r0x0c24ba42;
              bVar1 = pcVar10[2];
              pcVar10 = pcVar10 + 1;
            }
            if (*pcVar10 != ';') break;
            pcVar8 = (code *)*puRam0c24bc40;
            *(char **)(unaff_r7 + 4) = pcVar10;
            pcVar10 = (char *)(*pcVar8)(pcVar12);
            iVar7 = *(int *)(unaff_r7 + 4);
            if (pcVar10 == (char *)0x0) {
              func_0x0c240ca8(*(undefined4 *)(unaff_r7 + 8));
              return 0x1b;
            }
            pcVar10[iVar7 - *piVar13] = ':';
            pcVar12 = (char *)*piVar13;
            pcVar5 = pcVar10 + (iVar7 - (int)pcVar12);
            goto code_r0x0c24ba56;
          }
code_r0x0c24ba42:
          piVar13 = (int *)piVar13[1];
          if (piVar13 == (int *)0x0) goto code_r0x0c24ba96;
        }
        pcVar10 = (char *)0x0;
code_r0x0c24ba56:
        if (pcVar5 == pcVar12) goto code_r0x0c24ba42;
        pbVar6 = (byte *)(pcVar5 + 1);
        bVar1 = pcVar5[1];
        while (uVar3 = (uint)bVar1, uVar3 != 0) {
          if ((uVar3 != 0x20) && (4 < uVar3 - 9)) {
            iVar7 = *(int *)(unaff_r9 + 0xcbc);
            if (pcVar10 != (char *)0x0) {
              pcVar12 = pcVar10;
            }
            goto joined_r0x0c24ba76;
          }
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        }
        if (pcVar10 == (char *)0x0) goto code_r0x0c24ba42;
        iVar7 = *(int *)(unaff_r9 + 0xcbc);
        pcVar12 = pcVar10;
joined_r0x0c24ba76:
        if ((iVar7 == 0) || (iVar7 = func_0x0c261274(pcVar12,uRam0c24bc28,5), iVar7 == 0)) {
          cVar2 = *(char *)(unaff_r9 + 0xcde);
          if (cVar2 == '\x02') {
            iVar7 = func_0x0c261274(pcVar12,uRam0c24bc48,0xd);
            if (iVar7 == 0) {
              cVar2 = *(char *)(unaff_r9 + 0xcde);
              goto joined_r0x0c24bbd6;
            }
          }
          else {
joined_r0x0c24bbd6:
            if ((((((cVar2 != '\x03') ||
                   (iVar7 = func_0x0c261274(pcVar12,uRam0c24bc48,0xd), iVar7 == 0)) &&
                  ((-1 < (int)((uint)*(byte *)(unaff_r11 + 0x1c2) << 0x1f) ||
                   (iVar7 = func_0x0c261274(pcVar12,uRam0c24bc44,0xf), iVar7 == 0)))) &&
                 ((*(int *)(unaff_r9 + 0xcc8) == 0 ||
                  (iVar7 = func_0x0c261274(pcVar12,uRam0c24bc30,0xb), iVar7 == 0)))) &&
                ((*(byte *)(unaff_r11 + 0x311) < 0x14 ||
                 (iVar7 = func_0x0c261274(pcVar12,uRam0c24bc34,0x12), iVar7 == 0)))) &&
               (((iVar7 = func_0x0c261274(pcVar12,uVar4,0xe), iVar7 == 0 &&
                 (iVar7 = func_0x0c261274(pcVar12,uRam0c24bc38,7), iVar7 == 0)) ||
                (iVar7 = func_0x0c26a16c(), iVar7 != 0)))) {
              iVar7 = func_0x0c240e90(*(undefined4 *)(unaff_r7 + 8),uRam0c24bc3c,pcVar12);
              if (pcVar10 != (char *)0x0) {
                (*(code *)*puRam0c24bc2c)(pcVar10);
              }
              if (iVar7 != 0) {
                return iVar7;
              }
              goto code_r0x0c24ba42;
            }
          }
          if (pcVar10 != (char *)0x0) {
            (*(code *)*puRam0c24bc2c)(pcVar10);
          }
          goto code_r0x0c24ba42;
        }
        if (pcVar10 == (char *)0x0) goto code_r0x0c24ba42;
        (*(code *)*puRam0c24bc2c)(pcVar10);
        piVar13 = (int *)piVar13[1];
      } while (piVar13 != (int *)0x0);
code_r0x0c24ba96:
      puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
    }
    puVar9 = puVar11;
    if ((undefined4 *)(unaff_r7 + 0x14) == puVar11) {
      return 0;
    }
  } while( true );
}

