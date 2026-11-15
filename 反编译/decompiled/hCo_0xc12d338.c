/* hCo @ 0xc12d338 */

void hCo(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r1;
  byte *pbVar8;
  byte *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined1 *unaff_r11;
  byte bVar9;
  
  pbVar1 = pbRam0c12d364;
  pbVar8 = unaff_r7 + (6 - unaff_r8);
  if (unaff_r8 == 6) {
    pbVar8 = unaff_r7;
  }
  do {
    func_0x0c126990(uRam0c12d35c);
    uVar6 = *(undefined4 *)(pbVar1 + 4);
    bVar9 = pbVar1[5];
    *(undefined4 *)unaff_r7 = *(undefined4 *)pbVar1;
    *(short *)(unaff_r7 + 4) = (short)uVar6;
    if (bVar9 < 0x3d) {
      iVar2 = 5;
code_r0x0c12d30a:
      pbVar1[iVar2] = bVar9 + 1;
    }
    else {
      bVar9 = pbVar1[4];
      pbVar1[5] = 0;
      if (bVar9 < 0x3d) {
        iVar2 = 4;
        goto code_r0x0c12d30a;
      }
      bVar9 = pbVar1[3];
      pbVar1[4] = 0;
      if (bVar9 < 0x3d) {
        iVar2 = 3;
        goto code_r0x0c12d30a;
      }
      bVar9 = pbVar1[2];
      pbVar1[3] = 0;
      if (bVar9 < 0x3d) {
        iVar2 = 2;
        goto code_r0x0c12d30a;
      }
      bVar9 = pbVar1[1];
      pbVar1[2] = 0;
      if (bVar9 < 0x3d) {
        iVar2 = 1;
        goto code_r0x0c12d30a;
      }
      bVar9 = *pbVar1;
      pbVar1[1] = 0;
      if (bVar9 < 0x3d) {
        iVar2 = 0;
        goto code_r0x0c12d30a;
      }
      *pbVar1 = 0;
    }
    func_0x0c1269d0(uRam0c12d35c);
    uVar7 = (uint)*pbVar8;
    if (uVar7 < 10) goto code_r0x0c12d2aa;
    if (uVar7 < 0x24) {
      uVar7 = uVar7 + 0x37 & 0xff;
    }
    else {
      if (0x3d < uVar7) goto code_r0x0c12d2a0;
      uVar7 = uVar7 + 0x3d & 0xff;
    }
    while (*unaff_r11 = (char)uVar7, unaff_r8 != 1) {
      bVar9 = pbVar8[1];
      if (bVar9 < 10) {
        cVar5 = bVar9 + 0x30;
code_r0x0c12d202:
        unaff_r11[1] = cVar5;
        if (unaff_r8 != 2) {
          bVar9 = pbVar8[2];
          if (bVar9 < 10) {
            cVar5 = bVar9 + 0x30;
          }
          else if (bVar9 < 0x24) {
            cVar5 = bVar9 + 0x37;
          }
          else {
            if (0x3d < bVar9) goto code_r0x0c12d2a0;
            cVar5 = bVar9 + 0x3d;
          }
          unaff_r11[2] = cVar5;
          if (unaff_r8 != 3) {
            bVar9 = pbVar8[3];
            if (bVar9 < 10) {
              cVar5 = bVar9 + 0x30;
            }
            else if (bVar9 < 0x24) {
              cVar5 = bVar9 + 0x37;
            }
            else {
              if (0x3d < bVar9) goto code_r0x0c12d2a0;
              cVar5 = bVar9 + 0x3d;
            }
            unaff_r11[3] = cVar5;
            if (unaff_r8 != 4) {
              bVar9 = pbVar8[4];
              if (bVar9 < 10) {
                cVar5 = bVar9 + 0x30;
              }
              else if (bVar9 < 0x24) {
                cVar5 = bVar9 + 0x37;
              }
              else {
                if (0x3d < bVar9) goto code_r0x0c12d2a0;
                cVar5 = bVar9 + 0x3d;
              }
              unaff_r11[4] = cVar5;
              if (unaff_r8 != 5) {
                bVar9 = pbVar8[5];
                if (bVar9 < 10) {
                  cVar5 = bVar9 + 0x30;
                }
                else if (bVar9 < 0x24) {
                  cVar5 = bVar9 + 0x37;
                }
                else {
                  if (0x3d < bVar9) goto code_r0x0c12d2a0;
                  cVar5 = bVar9 + 0x3d;
                }
                unaff_r11[5] = cVar5;
              }
            }
          }
        }
        break;
      }
      if (bVar9 < 0x24) {
        cVar5 = bVar9 + 0x37;
        goto code_r0x0c12d202;
      }
      if (bVar9 < 0x3e) {
        cVar5 = bVar9 + 0x3d;
        goto code_r0x0c12d202;
      }
code_r0x0c12d2a0:
      func_0x0c1241d4(uRam0c12d360,0x60,0);
      uVar7 = extraout_r1;
code_r0x0c12d2aa:
      uVar7 = uVar7 + 0x30 & 0xff;
    }
    iVar2 = func_0x0c111ef0();
    if ((iVar2 < 0) && (piVar4 = (int *)func_0x0c124610(), *piVar4 == 2)) {
      puVar3 = (undefined4 *)func_0x0c124610();
      *puVar3 = 0;
      return;
    }
    unaff_r9 = unaff_r9 + -1;
    if (unaff_r9 == 0) {
      puVar3 = (undefined4 *)func_0x0c124610();
      *puVar3 = 0x16;
      return;
    }
  } while( true );
}

