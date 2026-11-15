//  @ 0xc45ab90  (thumb)

undefined4 FUN_0c45ab90(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  undefined1 *puVar12;
  uint uVar13;
  int *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  int *unaff_r10;
  byte *pbVar17;
  byte *pbVar18;
  
  func_0x0c4908d4();
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x84);
  uVar4 = (**(code **)(*unaff_r8 + 0x24))();
  pbVar14 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  iVar9 = **(int **)(unaff_r7 + 0x250);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *unaff_r10 = iVar9;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x2c;
LAB_0c45abc6:
  if ((*unaff_r4 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
    *unaff_r4 = 0;
  }
  iVar9 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar9 == 0)) goto LAB_0c45aca2;
  uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
  *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
  switch(uVar2) {
  case 0:
    if (*(int *)(unaff_r7 + 0x1c) != 3) {
      while( true ) {
        if ((*unaff_r4 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
          *unaff_r4 = 0;
        }
        iVar9 = *unaff_r4;
        if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
          unaff_r5 = 0;
        }
        if ((((unaff_r5 == 0) == (iVar9 == 0)) ||
            (uVar16 = func_0x0c0769d6(*unaff_r4), (int)(uVar16 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar16 & 0xff) * 4) << 0x1f))
        break;
code_r0x0c45ac3e:
        uVar2 = func_0x0c0769ba(*unaff_r4);
        func_0x0c076dba(unaff_r7 + 0x70,uVar2);
      }
    }
    break;
  case 1:
    if (*(int *)(unaff_r7 + 0x1c) != 3) {
      uVar16 = func_0x0c0769d6(*unaff_r4);
      if ((-1 < (int)(uVar16 << 0x18)) &&
         (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar16 & 0xff) * 4) << 0x1f < 0))
      goto code_r0x0c45ac3e;
      goto LAB_0c45ad2a;
    }
    break;
  case 2:
    if ((pbVar14 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
      if (*(uint *)(unaff_r7 + 0x1c) == 2) {
        cVar1 = *(char *)(unaff_r7 + 0x2f);
        if (cVar1 != '\0') {
          cVar1 = '\x01';
        }
      }
      else {
        cVar1 = '\0';
      }
    }
    else {
      cVar1 = '\x01';
    }
    uVar16 = *(uint *)(unaff_r7 + 0x240) & 0x200;
    *(uint *)(unaff_r7 + 8) = uVar16;
    if ((uVar16 != 0) || (cVar1 != '\0')) {
      bVar3 = *(byte *)(unaff_r7 + 0x4c);
      if ((bVar3 & 1) == 0) {
        pbVar10 = (byte *)(unaff_r7 + 0x4d);
      }
      else {
        pbVar10 = *(byte **)(unaff_r7 + 0x54);
      }
      pbVar15 = pbVar10;
      if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2)) {
        uVar16 = (uint)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x50);
        }
        pbVar18 = pbVar10;
        while (pbVar17 = pbVar18, pbVar17 != pbVar10 + uVar16) {
          if (((*pbVar17 & 0x80) != 0) ||
             (pbVar18 = pbVar17 + 1,
             -1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)*pbVar17 * 4) << 0x1f))
          break;
        }
        bVar3 = *(byte *)(unaff_r7 + 0x70);
        if ((int)((uint)bVar3 << 0x1f) < 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x74);
          if (uVar16 < (uint)((int)pbVar17 - (int)pbVar10)) goto code_r0x0c45aebc;
          iVar9 = *(int *)(unaff_r7 + 0x78);
        }
        else {
          uVar16 = (uint)(bVar3 >> 1);
          if ((uint)(bVar3 >> 1) < (uint)((int)pbVar17 - (int)pbVar10)) goto code_r0x0c45aebc;
          iVar9 = unaff_r7 + 0x71;
        }
        pbVar18 = pbVar10 + -1;
        pbVar7 = (byte *)(iVar9 + uVar16) + ((int)pbVar10 - (int)pbVar17);
        do {
          pbVar15 = pbVar17;
          if (pbVar7 == (byte *)(iVar9 + uVar16)) break;
          bVar3 = *pbVar7;
          pbVar18 = pbVar18 + 1;
          pbVar7 = pbVar7 + 1;
          pbVar15 = pbVar10;
        } while (*pbVar18 == bVar3);
      }
code_r0x0c45aebc:
      do {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x50);
          iVar9 = *(int *)(unaff_r7 + 0x54);
        }
        else {
          uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
          iVar9 = unaff_r7 + 0x4d;
        }
        if (pbVar15 == (byte *)(iVar9 + uVar16)) goto code_r0x0c45af0c;
        if ((*unaff_r4 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
          *unaff_r4 = 0;
        }
        uVar16 = (uint)(*unaff_r4 == 0);
        if (unaff_r5 == 0) {
code_r0x0c45aeec:
          unaff_r5 = 0;
        }
        else {
          *(uint *)(unaff_r7 + 4) = uVar16;
          iVar9 = func_0x0c0769d6(unaff_r5);
          uVar16 = *(uint *)(unaff_r7 + 4);
          if (iVar9 == -1) goto code_r0x0c45aeec;
        }
        if ((unaff_r5 == 0) == uVar16) goto code_r0x0c45af0c;
        bVar3 = func_0x0c0769d6(*unaff_r4);
        if (*pbVar15 != bVar3) goto code_r0x0c45af0c;
        func_0x0c0769ba(*unaff_r4);
        pbVar15 = pbVar15 + 1;
      } while( true );
    }
    break;
  case 3:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x5c);
    }
    else {
      uVar16 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
      uVar13 = *(uint *)(unaff_r7 + 0x68);
    }
    else {
      uVar13 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
    }
    if (uVar13 + uVar16 != 0) {
      iVar9 = *unaff_r4;
      if (uVar16 == 0) {
        cVar1 = func_0x0c0769d6(iVar9);
        if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
          pcVar8 = *(char **)(unaff_r7 + 0x6c);
        }
        else {
          pcVar8 = (char *)(unaff_r7 + 0x65);
        }
        if (*pcVar8 == cVar1) {
code_r0x0c45adce:
          func_0x0c0769ba(*unaff_r4);
          **(undefined1 **)(unaff_r7 + 0x248) = 1;
          if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
            uVar16 = *(uint *)(unaff_r7 + 0x68);
          }
          else {
            uVar16 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
          }
          if (1 < uVar16) {
            pbVar14 = (byte *)(unaff_r7 + 100);
          }
        }
      }
      else {
        if (uVar13 == 0) {
          cVar1 = func_0x0c0769d6(iVar9);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            pcVar8 = *(char **)(unaff_r7 + 0x60);
          }
          else {
            pcVar8 = (char *)(unaff_r7 + 0x59);
          }
          if (*pcVar8 != cVar1) {
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            break;
          }
          iVar9 = *unaff_r4;
        }
        else {
          cVar1 = func_0x0c0769d6(iVar9);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            pcVar8 = *(char **)(unaff_r7 + 0x60);
          }
          else {
            pcVar8 = (char *)(unaff_r7 + 0x59);
          }
          iVar9 = *unaff_r4;
          if (*pcVar8 != cVar1) {
            cVar1 = func_0x0c0769d6();
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              pcVar8 = *(char **)(unaff_r7 + 0x6c);
            }
            else {
              pcVar8 = (char *)(unaff_r7 + 0x65);
            }
            if (*pcVar8 == cVar1) goto code_r0x0c45adce;
            goto LAB_0c45ad2a;
          }
        }
        func_0x0c0769ba(iVar9);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar16 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if (1 < uVar16) {
          pbVar14 = (byte *)(unaff_r7 + 0x58);
        }
      }
    }
    break;
  case 4:
    iVar9 = 0;
    while( true ) {
      if ((*unaff_r4 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
        *unaff_r4 = 0;
      }
      iVar6 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar6 == 0)) break;
      bVar3 = func_0x0c0769d6(*unaff_r4);
      if (((int)((uint)bVar3 << 0x18) < 0) ||
         (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)bVar3 * 4) << 0x19)) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x44);
        }
        else {
          uVar16 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
        }
        if (((uVar16 == 0) || (iVar9 == 0)) || ((uint)bVar3 != *(uint *)(unaff_r7 + 0xc))) break;
        if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r7 + 0x24)) {
          func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
        }
        piVar11 = *(int **)(unaff_r7 + 0x24);
        *piVar11 = iVar9;
        *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
        iVar9 = 0;
      }
      else {
        if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
          func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
        }
        pbVar10 = (byte *)*unaff_r10;
        iVar9 = iVar9 + 1;
        *unaff_r10 = (int)(pbVar10 + 1);
        *pbVar10 = bVar3;
      }
      func_0x0c0769ba(*unaff_r4);
    }
    if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar9 != 0)) {
      if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
        func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
      }
      piVar11 = *(int **)(unaff_r7 + 0x24);
      *(int **)(unaff_r7 + 0x24) = piVar11 + 1;
      *piVar11 = iVar9;
    }
    if (0 < *(int *)(unaff_r7 + 0x18)) {
      if ((*unaff_r4 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
        *unaff_r4 = 0;
      }
      iVar9 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
        unaff_r5 = 0;
      }
      if (((unaff_r5 == 0) == (iVar9 == 0)) ||
         (bVar3 = func_0x0c0769d6(*unaff_r4), (uint)bVar3 != *(uint *)(unaff_r7 + 0x10)))
      goto LAB_0c45ad2a;
      func_0x0c0769ba(*unaff_r4);
      do {
        if ((*unaff_r4 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
          *unaff_r4 = 0;
        }
        iVar9 = *unaff_r4;
        if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
          unaff_r5 = 0;
        }
        if ((((unaff_r5 == 0) == (iVar9 == 0)) ||
            (uVar16 = func_0x0c0769d6(*unaff_r4), (int)(uVar16 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar16 & 0xff) * 4) << 0x19))
        goto LAB_0c45ad2a;
        if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
          func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
        }
        uVar2 = func_0x0c0769d6(*unaff_r4);
        puVar12 = (undefined1 *)*unaff_r10;
        *unaff_r10 = (int)(puVar12 + 1);
        *puVar12 = uVar2;
        iVar9 = *unaff_r4;
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
        func_0x0c0769ba(iVar9);
      } while (*(int *)(unaff_r7 + 0x18) != 0);
    }
    if (*unaff_r10 == **(int **)(unaff_r7 + 0x250)) goto LAB_0c45ad2a;
  }
LAB_0c45ac98:
  iVar9 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(int *)(unaff_r7 + 0x1c) = iVar9;
  if (iVar9 == 4) goto LAB_0c45aca2;
  goto LAB_0c45abc6;
code_r0x0c45af0c:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x50);
      iVar9 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar16 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar9 = unaff_r7 + 0x4d;
    }
    if (pbVar15 != (byte *)(iVar9 + uVar16)) goto LAB_0c45ad2a;
  }
  goto LAB_0c45ac98;
LAB_0c45aca2:
  if (pbVar14 == (byte *)0x0) {
LAB_0c45acaa:
    if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
      uVar4 = 0;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0;
      func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                      unaff_r7 + 0x7c);
      if (*(int *)(unaff_r7 + 0x7c) != 0) {
        *unaff_r6 = *unaff_r6 | 4;
        goto LAB_0c45ad34;
      }
    }
    uVar4 = 1;
  }
  else {
    uVar16 = 1;
    while( true ) {
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar14 + 4);
      }
      else {
        uVar13 = (uint)(*pbVar14 >> 1);
      }
      if (uVar13 <= uVar16) goto LAB_0c45acaa;
      if ((*unaff_r4 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
        *unaff_r4 = 0;
      }
      iVar9 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar9 == 0)) break;
      bVar3 = func_0x0c0769d6(*unaff_r4);
      pbVar10 = pbVar14 + 1;
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
        pbVar10 = *(byte **)(pbVar14 + 8);
      }
      if (pbVar10[uVar16] != bVar3) break;
      uVar16 = uVar16 + 1;
      func_0x0c0769ba(*unaff_r4);
    }
LAB_0c45ad2a:
    uVar4 = 0;
    *unaff_r6 = *unaff_r6 | 4;
  }
LAB_0c45ad34:
  func_0x0c0761d8(unaff_r7 + 0x70);
  func_0x0c0761d8(unaff_r7 + 100);
  func_0x0c0761d8(unaff_r7 + 0x58);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return uVar4;
}


