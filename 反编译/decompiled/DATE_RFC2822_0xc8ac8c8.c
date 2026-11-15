/* DATE_RFC2822 @ 0xc8ac8c8 */

int DATE_RFC2822(void)

{
  byte *pbVar1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int *unaff_r5;
  byte *pbVar11;
  int unaff_r7;
  uint uVar12;
  int unaff_r10;
  uint uVar13;
  uint uVar14;
  char cVar15;
  byte *pbVar2;
  
  *unaff_r5 = unaff_r10;
  func_0x0c689668();
  pbVar7 = *(byte **)(unaff_r7 + 0x14);
  piVar6 = (int *)*unaff_r5;
  if ((int)((uint)*pbVar7 << 0x1f) < 0) {
    pbVar11 = *(byte **)(pbVar7 + 4);
    pbVar7 = *(byte **)(pbVar7 + 8);
  }
  else {
    pbVar11 = (byte *)(uint)(*pbVar7 >> 1);
    pbVar7 = pbVar7 + 1;
  }
  pbVar2 = pbVar11;
  pbVar9 = pbVar11;
  pbVar1 = pbVar7;
  if ((byte *)0x3 < pbVar11) {
    pbVar2 = pbVar7;
    do {
      pbVar1 = pbVar2 + 4;
      pbVar9 = (byte *)(iRam0c8ab03c * (int)pbVar9 ^
                       iRam0c8ab03c *
                       (iRam0c8ab03c * *(int *)pbVar2 ^
                       (uint)(iRam0c8ab03c * *(int *)pbVar2) >> 0x18));
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar7 + ((uint)(pbVar11 + -4) & 0xfffffffc) + 4);
    pbVar2 = (byte *)((uint)pbVar11 & 3);
    pbVar1 = pbVar7 + ((uint)(pbVar11 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar2 == (byte *)0x2) {
code_r0x0c8aaf0a:
    pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar1[1] << 8);
  }
  else {
    if (pbVar2 == (byte *)0x3) {
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar1[2] << 0x10);
      goto code_r0x0c8aaf0a;
    }
    if (pbVar2 != (byte *)0x1) {
      uVar13 = piVar6[1];
      goto joined_r0x0c8aaf22;
    }
  }
  uVar13 = piVar6[1];
  pbVar9 = (byte *)(((uint)*pbVar1 ^ (uint)pbVar9) * iRam0c8ab03c);
joined_r0x0c8aaf22:
  if (uVar13 != 0) {
    uVar10 = iRam0c8ab03c * ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd);
    uVar14 = uVar13 - 1;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    *(uint *)(unaff_r7 + 0x1c) = uVar13 & uVar14;
    if ((uVar13 & uVar14) == 0) {
      uVar12 = uVar10 & uVar14;
    }
    else {
      uVar12 = uVar10;
      if (uVar13 <= uVar10) {
        uVar12 = uVar10 - uVar13 * (uVar10 / uVar13);
      }
    }
    piVar6 = *(int **)(*piVar6 + uVar12 * 4);
    if (piVar6 != (int *)0x0) {
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar8 = piVar6[1];
        if (uVar10 == uVar8) {
code_r0x0c8aaf7c:
          uVar8 = (uint)*(byte *)(piVar6 + 2);
          pbVar2 = (byte *)(piVar6 + 2);
          pbVar9 = (byte *)(uVar8 << 0x1f);
          if ((int)pbVar9 < 0) goto code_r0x0c8aaf86;
code_r0x0c8aafc6:
          if (pbVar11 == (byte *)(uVar8 >> 1)) {
            if (pbVar11 == (byte *)0x0) goto code_r0x0c8aafec;
            pbVar9 = pbVar7 + -1;
            pbVar1 = pbVar2;
            while( true ) {
              pbVar1 = pbVar1 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar1 != *pbVar9) break;
              if (pbVar2 + ((uVar8 >> 1) - (int)pbVar1) == (byte *)0x0) goto code_r0x0c8aafec;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x1c) != 0) {
            do {
              while (uVar8 < uVar13) {
                if ((uVar12 != uVar8) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
                goto code_r0x0c8aaed4;
                uVar8 = piVar6[1];
                if (uVar8 == uVar10) goto code_r0x0c8aaf7c;
              }
              if ((uVar12 != uVar8 - uVar13 * (uVar8 / uVar13)) ||
                 (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto code_r0x0c8aaed4;
              uVar8 = piVar6[1];
            } while (uVar10 != uVar8);
            goto code_r0x0c8aaf7c;
          }
          do {
            if ((uVar12 != (uVar14 & uVar8)) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto code_r0x0c8aaed4;
            uVar8 = piVar6[1];
          } while (uVar10 != uVar8);
          uVar8 = (uint)*(byte *)(piVar6 + 2);
          pbVar2 = (byte *)(piVar6 + 2);
          pbVar9 = (byte *)(uVar8 << 0x1f);
          if (-1 < (int)pbVar9) goto code_r0x0c8aafc6;
code_r0x0c8aaf86:
          if (*(byte **)(pbVar2 + 4) == pbVar11) {
            uVar4 = *(undefined4 *)(pbVar2 + 8);
            *(byte **)(unaff_r7 + 0x18) = pbVar7;
            pbVar9 = pbVar11;
            iVar3 = func_0x0c130b9c(uVar4);
            pbVar7 = *(byte **)(unaff_r7 + 0x18);
            if (iVar3 == 0) {
code_r0x0c8aafec:
              piVar6 = *(int **)(pbVar2 + 0x20);
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
              cVar15 = '\x01';
              if (piVar6 != (int *)0x0) {
                iVar3 = (**(code **)(*piVar6 + 0x18))(piVar6,unaff_r7 + 0x24);
                return iVar3;
              }
              func_0x0c12bd0c();
              if (cVar15 == '\0') {
                iVar3 = func_0x0c8aae58();
                if (iVar3 != 0) {
                  if (cRam000001fb == '\0') {
                    *(int *)pbVar9 = iVar3;
                  }
                  else {
                    iVar5 = func_0x0c6896b8(0x270);
                    if (iVar5 != 0) {
                      func_0x0c88e0bc(iVar5,0x13,iVar3);
                    }
                    *(int *)pbVar9 = iVar5;
                  }
                  return 0;
                }
                return 1;
              }
              return 0x17;
            }
          }
        }
      }
    }
  }
code_r0x0c8aaed4:
  func_0x0c908a08(2,uRam0c8ab040,uRam0c8ab044);
  iVar3 = func_0x0c6896b8(0x270);
  if (iVar3 != 0) {
    func_0x0c8ad2b0(iVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
  }
  return iVar3;
}

