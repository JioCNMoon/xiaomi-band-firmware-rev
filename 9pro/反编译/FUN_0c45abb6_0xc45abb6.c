//  @ 0xc45abb6  (thumb)

undefined4 FUN_0c45abb6(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int *in_r3;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  int *unaff_r4;
  undefined4 uVar13;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar14;
  uint uVar15;
  int *unaff_r10;
  byte *pbVar16;
  byte *pbVar17;
  
  iVar8 = *in_r3;
  *(byte **)(unaff_r7 + 0x1c) = unaff_r8;
  *unaff_r10 = iVar8;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x2c;
LAB_0c45abc6:
  if ((*unaff_r4 != 0) && (iVar8 = func_0x0c0769d6(), iVar8 == -1)) {
    *unaff_r4 = 0;
  }
  iVar8 = *unaff_r4;
  if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar8 == 0)) goto LAB_0c45aca2;
  uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
  *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
  switch(uVar2) {
  case 0:
    if (*(int *)(unaff_r7 + 0x1c) != 3) {
      while( true ) {
        if ((*unaff_r4 != 0) && (iVar8 = func_0x0c0769d6(), iVar8 == -1)) {
          *unaff_r4 = 0;
        }
        iVar8 = *unaff_r4;
        if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
          unaff_r5 = 0;
        }
        if ((((unaff_r5 == 0) == (iVar8 == 0)) ||
            (uVar15 = func_0x0c0769d6(*unaff_r4), (int)(uVar15 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar15 & 0xff) * 4) << 0x1f))
        break;
code_r0x0c45ac3e:
        uVar2 = func_0x0c0769ba(*unaff_r4);
        func_0x0c076dba(unaff_r7 + 0x70,uVar2);
      }
    }
    break;
  case 1:
    if (*(int *)(unaff_r7 + 0x1c) != 3) {
      uVar15 = func_0x0c0769d6(*unaff_r4);
      if ((-1 < (int)(uVar15 << 0x18)) &&
         (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar15 & 0xff) * 4) << 0x1f < 0))
      goto code_r0x0c45ac3e;
      goto LAB_0c45ad2a;
    }
    break;
  case 2:
    if ((unaff_r8 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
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
    uVar15 = *(uint *)(unaff_r7 + 0x240) & 0x200;
    *(uint *)(unaff_r7 + 8) = uVar15;
    if ((uVar15 != 0) || (cVar1 != '\0')) {
      bVar3 = *(byte *)(unaff_r7 + 0x4c);
      if ((bVar3 & 1) == 0) {
        pbVar9 = (byte *)(unaff_r7 + 0x4d);
      }
      else {
        pbVar9 = *(byte **)(unaff_r7 + 0x54);
      }
      pbVar14 = pbVar9;
      if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2)) {
        uVar15 = (uint)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar15 = *(uint *)(unaff_r7 + 0x50);
        }
        pbVar17 = pbVar9;
        while (pbVar16 = pbVar17, pbVar16 != pbVar9 + uVar15) {
          if (((*pbVar16 & 0x80) != 0) ||
             (pbVar17 = pbVar16 + 1,
             -1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)*pbVar16 * 4) << 0x1f))
          break;
        }
        bVar3 = *(byte *)(unaff_r7 + 0x70);
        if ((int)((uint)bVar3 << 0x1f) < 0) {
          uVar15 = *(uint *)(unaff_r7 + 0x74);
          if (uVar15 < (uint)((int)pbVar16 - (int)pbVar9)) goto code_r0x0c45aebc;
          iVar8 = *(int *)(unaff_r7 + 0x78);
        }
        else {
          uVar15 = (uint)(bVar3 >> 1);
          if ((uint)(bVar3 >> 1) < (uint)((int)pbVar16 - (int)pbVar9)) goto code_r0x0c45aebc;
          iVar8 = unaff_r7 + 0x71;
        }
        pbVar17 = pbVar9 + -1;
        pbVar6 = (byte *)(iVar8 + uVar15) + ((int)pbVar9 - (int)pbVar16);
        do {
          pbVar14 = pbVar16;
          if (pbVar6 == (byte *)(iVar8 + uVar15)) break;
          bVar3 = *pbVar6;
          pbVar17 = pbVar17 + 1;
          pbVar6 = pbVar6 + 1;
          pbVar14 = pbVar9;
        } while (*pbVar17 == bVar3);
      }
code_r0x0c45aebc:
      do {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
          uVar15 = *(uint *)(unaff_r7 + 0x50);
          iVar8 = *(int *)(unaff_r7 + 0x54);
        }
        else {
          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
          iVar8 = unaff_r7 + 0x4d;
        }
        if (pbVar14 == (byte *)(iVar8 + uVar15)) goto code_r0x0c45af0c;
        if ((*unaff_r4 != 0) && (iVar8 = func_0x0c0769d6(), iVar8 == -1)) {
          *unaff_r4 = 0;
        }
        uVar15 = (uint)(*unaff_r4 == 0);
        if (unaff_r5 == 0) {
code_r0x0c45aeec:
          unaff_r5 = 0;
        }
        else {
          *(uint *)(unaff_r7 + 4) = uVar15;
          iVar8 = func_0x0c0769d6(unaff_r5);
          uVar15 = *(uint *)(unaff_r7 + 4);
          if (iVar8 == -1) goto code_r0x0c45aeec;
        }
        if ((unaff_r5 == 0) == uVar15) goto code_r0x0c45af0c;
        bVar3 = func_0x0c0769d6(*unaff_r4);
        if (*pbVar14 != bVar3) goto code_r0x0c45af0c;
        func_0x0c0769ba(*unaff_r4);
        pbVar14 = pbVar14 + 1;
      } while( true );
    }
    break;
  case 3:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
      uVar15 = *(uint *)(unaff_r7 + 0x5c);
    }
    else {
      uVar15 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
      uVar12 = *(uint *)(unaff_r7 + 0x68);
    }
    else {
      uVar12 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
    }
    if (uVar12 + uVar15 != 0) {
      iVar8 = *unaff_r4;
      if (uVar15 == 0) {
        cVar1 = func_0x0c0769d6(iVar8);
        if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
          pcVar7 = *(char **)(unaff_r7 + 0x6c);
        }
        else {
          pcVar7 = (char *)(unaff_r7 + 0x65);
        }
        if (*pcVar7 == cVar1) {
code_r0x0c45adce:
          func_0x0c0769ba(*unaff_r4);
          **(undefined1 **)(unaff_r7 + 0x248) = 1;
          if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
            uVar15 = *(uint *)(unaff_r7 + 0x68);
          }
          else {
            uVar15 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
          }
          if (1 < uVar15) {
            unaff_r8 = (byte *)(unaff_r7 + 100);
          }
        }
      }
      else {
        if (uVar12 == 0) {
          cVar1 = func_0x0c0769d6(iVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            pcVar7 = *(char **)(unaff_r7 + 0x60);
          }
          else {
            pcVar7 = (char *)(unaff_r7 + 0x59);
          }
          if (*pcVar7 != cVar1) {
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            break;
          }
          iVar8 = *unaff_r4;
        }
        else {
          cVar1 = func_0x0c0769d6(iVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            pcVar7 = *(char **)(unaff_r7 + 0x60);
          }
          else {
            pcVar7 = (char *)(unaff_r7 + 0x59);
          }
          iVar8 = *unaff_r4;
          if (*pcVar7 != cVar1) {
            cVar1 = func_0x0c0769d6();
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              pcVar7 = *(char **)(unaff_r7 + 0x6c);
            }
            else {
              pcVar7 = (char *)(unaff_r7 + 0x65);
            }
            if (*pcVar7 == cVar1) goto code_r0x0c45adce;
            goto LAB_0c45ad2a;
          }
        }
        func_0x0c0769ba(iVar8);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar15 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if (1 < uVar15) {
          unaff_r8 = (byte *)(unaff_r7 + 0x58);
        }
      }
    }
    break;
  case 4:
    iVar8 = 0;
    while( true ) {
      if ((*unaff_r4 != 0) && (iVar5 = func_0x0c0769d6(), iVar5 == -1)) {
        *unaff_r4 = 0;
      }
      iVar5 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar4 = func_0x0c0769d6(unaff_r5), iVar4 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar5 == 0)) break;
      bVar3 = func_0x0c0769d6(*unaff_r4);
      if (((int)((uint)bVar3 << 0x18) < 0) ||
         (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)bVar3 * 4) << 0x19)) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
          uVar15 = *(uint *)(unaff_r7 + 0x44);
        }
        else {
          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
        }
        if (((uVar15 == 0) || (iVar8 == 0)) || ((uint)bVar3 != *(uint *)(unaff_r7 + 0xc))) break;
        if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r7 + 0x24)) {
          func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
        }
        piVar10 = *(int **)(unaff_r7 + 0x24);
        *piVar10 = iVar8;
        *(int **)(unaff_r7 + 0x24) = piVar10 + 1;
        iVar8 = 0;
      }
      else {
        if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
          func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
        }
        pbVar9 = (byte *)*unaff_r10;
        iVar8 = iVar8 + 1;
        *unaff_r10 = (int)(pbVar9 + 1);
        *pbVar9 = bVar3;
      }
      func_0x0c0769ba(*unaff_r4);
    }
    if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar8 != 0)) {
      if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
        func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
      }
      piVar10 = *(int **)(unaff_r7 + 0x24);
      *(int **)(unaff_r7 + 0x24) = piVar10 + 1;
      *piVar10 = iVar8;
    }
    if (0 < *(int *)(unaff_r7 + 0x18)) {
      if ((*unaff_r4 != 0) && (iVar8 = func_0x0c0769d6(), iVar8 == -1)) {
        *unaff_r4 = 0;
      }
      iVar8 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
        unaff_r5 = 0;
      }
      if (((unaff_r5 == 0) == (iVar8 == 0)) ||
         (bVar3 = func_0x0c0769d6(*unaff_r4), (uint)bVar3 != *(uint *)(unaff_r7 + 0x10)))
      goto LAB_0c45ad2a;
      func_0x0c0769ba(*unaff_r4);
      do {
        if ((*unaff_r4 != 0) && (iVar8 = func_0x0c0769d6(), iVar8 == -1)) {
          *unaff_r4 = 0;
        }
        iVar8 = *unaff_r4;
        if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
          unaff_r5 = 0;
        }
        if ((((unaff_r5 == 0) == (iVar8 == 0)) ||
            (uVar15 = func_0x0c0769d6(*unaff_r4), (int)(uVar15 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar15 & 0xff) * 4) << 0x19))
        goto LAB_0c45ad2a;
        if (*unaff_r10 == *(int *)(unaff_r7 + 600)) {
          func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250));
        }
        uVar2 = func_0x0c0769d6(*unaff_r4);
        puVar11 = (undefined1 *)*unaff_r10;
        *unaff_r10 = (int)(puVar11 + 1);
        *puVar11 = uVar2;
        iVar8 = *unaff_r4;
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
        func_0x0c0769ba(iVar8);
      } while (*(int *)(unaff_r7 + 0x18) != 0);
    }
    if (*unaff_r10 == **(int **)(unaff_r7 + 0x250)) goto LAB_0c45ad2a;
  }
LAB_0c45ac98:
  iVar8 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(int *)(unaff_r7 + 0x1c) = iVar8;
  if (iVar8 == 4) goto LAB_0c45aca2;
  goto LAB_0c45abc6;
code_r0x0c45af0c:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar15 = *(uint *)(unaff_r7 + 0x50);
      iVar8 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar15 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar8 = unaff_r7 + 0x4d;
    }
    if (pbVar14 != (byte *)(iVar8 + uVar15)) goto LAB_0c45ad2a;
  }
  goto LAB_0c45ac98;
LAB_0c45aca2:
  if (unaff_r8 == (byte *)0x0) {
LAB_0c45acaa:
    if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
      uVar13 = 0;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0;
      func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                      unaff_r7 + 0x7c);
      if (*(int *)(unaff_r7 + 0x7c) != 0) {
        *unaff_r6 = *unaff_r6 | 4;
        goto LAB_0c45ad34;
      }
    }
    uVar13 = 1;
  }
  else {
    uVar15 = 1;
    while( true ) {
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
        uVar12 = *(uint *)(unaff_r8 + 4);
      }
      else {
        uVar12 = (uint)(*unaff_r8 >> 1);
      }
      if (uVar12 <= uVar15) goto LAB_0c45acaa;
      if ((*unaff_r4 != 0) && (iVar8 = func_0x0c0769d6(), iVar8 == -1)) {
        *unaff_r4 = 0;
      }
      iVar8 = *unaff_r4;
      if ((unaff_r5 == 0) || (iVar5 = func_0x0c0769d6(unaff_r5), iVar5 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar8 == 0)) break;
      bVar3 = func_0x0c0769d6(*unaff_r4);
      pbVar9 = unaff_r8 + 1;
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
        pbVar9 = *(byte **)(unaff_r8 + 8);
      }
      if (pbVar9[uVar15] != bVar3) break;
      uVar15 = uVar15 + 1;
      func_0x0c0769ba(*unaff_r4);
    }
LAB_0c45ad2a:
    uVar13 = 0;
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
  return uVar13;
}


