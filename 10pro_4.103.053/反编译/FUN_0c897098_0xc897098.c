// FUN_0c897098 @ 0xc897098  (thumb)

/* WARNING: Possible PIC construction at 0x0c896ce4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c896ce8) */

void FUN_0c897098(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  
  if (((param_2 < 0) || (*(int *)(param_1 + 0x90) <= param_2)) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f))) {
    func_0x0c596c78(3,0x2ccc21c8,0x202,0x2cdfac04);
    return;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x88) + param_2 * 4);
  iVar12 = *(int *)(iVar10 + 0x30);
  uVar8 = (uint)*(byte *)(param_1 + 0x95);
  iVar15 = param_2 * 4;
  if (iVar12 != 0) {
    if ((*(byte *)(param_1 + 0x95) & 2) == 0) {
      FUN_0c890678(iVar10);
      if (*(code **)(iVar10 + 0x10) != (code *)0x0) {
        (**(code **)(iVar10 + 0x10))(iVar10,*(undefined4 *)(iVar10 + 0x28));
      }
      iVar9 = *(int *)(param_1 + 0x90);
      iVar2 = iVar9 + -1;
      if (param_2 == iVar2) {
        iVar4 = iVar9 + -2;
        if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
          if (iVar4 != -1) {
            iVar7 = *(int *)(param_1 + 0x88);
            piVar6 = (int *)(iVar7 + iVar15);
            do {
              piVar6 = piVar6 + -1;
              iVar11 = iVar4;
              if (*(int *)(*piVar6 + 0x30) == 0) break;
              if (iVar4 == 0) goto LAB_0c896aa6;
              bVar16 = iVar9 != iVar4;
              iVar11 = iVar4 + -1;
              iVar4 = iVar4 + -1;
            } while (bVar16);
LAB_0c896f5e:
            if (iVar2 != iVar11) goto LAB_0c896f64;
          }
        }
        else if (iVar4 != -1) {
          iVar7 = *(int *)(param_1 + 0x88);
          piVar6 = (int *)(iVar7 + iVar15);
          do {
            piVar6 = piVar6 + -1;
            iVar11 = iVar4;
            if ((*(int *)(*piVar6 + 0x30) == 0) || (iVar11 = iVar4 + -1, iVar9 == iVar4))
            goto LAB_0c896f5e;
            bVar16 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar16);
        }
      }
      else {
        iVar4 = param_2 + 1;
        if (iVar9 == iVar4) {
          iVar4 = (int)((*(byte *)(param_1 + 0x95) ^ 2) << 0x1e) >> 0x1f;
        }
        while ((param_2 != iVar4 && (iVar4 != -1))) {
          iVar7 = *(int *)(param_1 + 0x88);
          while( true ) {
            while( true ) {
              iVar11 = *(int *)(iVar7 + iVar4 * 4);
              if (*(int *)(iVar11 + 0x30) == 0) {
                if ((param_2 == iVar4) || (iVar11 == 0)) goto LAB_0c896e06;
                FUN_0c891be0(iVar11,iVar12);
                iVar7 = *(int *)(param_1 + 0x98);
                iVar4 = func_0x0c596478(param_1);
                iVar9 = 0;
                iVar2 = iVar9;
                if (iVar4 == 0) goto LAB_0c896fb4;
                iVar11 = 0;
                iVar14 = 0;
                goto LAB_0c896ef6;
              }
              iVar4 = iVar4 + 1;
              if (iVar9 == iVar4) break;
              if (param_2 == iVar4) {
                iVar11 = param_2 + -1;
                if (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) goto LAB_0c896bfe;
                goto LAB_0c896dcc;
              }
            }
            iVar4 = -1;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) break;
            iVar4 = 0;
            if (param_2 == 0) goto LAB_0c896e06;
          }
        }
LAB_0c896e06:
        iVar11 = param_2 + -1;
        if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
          if ((iVar11 != -1) || ((iVar2 != 0 && (iVar11 = iVar2, iVar2 != -1)))) {
            iVar7 = *(int *)(param_1 + 0x88);
LAB_0c896dcc:
            do {
              if (*(int *)(*(int *)(iVar7 + iVar11 * 4) + 0x30) == 0) goto LAB_0c89702a;
              iVar9 = iVar11 + -1;
              if (iVar11 != 0) {
                iVar11 = iVar9;
                if (param_2 == iVar9) break;
                goto LAB_0c896dcc;
              }
              iVar11 = iVar2;
            } while (iVar2 != -1);
          }
        }
        else if (iVar11 != -1) {
          iVar7 = *(int *)(param_1 + 0x88);
LAB_0c896bfe:
          piVar6 = (int *)(iVar7 + param_2 * 4);
          iVar11 = param_2 + -1;
          do {
            piVar6 = piVar6 + -1;
            if (*(int *)(*piVar6 + 0x30) == 0) goto LAB_0c89702a;
          } while ((param_2 != iVar11 + -1) && (bVar16 = iVar11 != 0, iVar11 = iVar11 + -1, bVar16))
          ;
        }
      }
    }
    else {
      FUN_0c890678(iVar10);
      if (*(code **)(iVar10 + 0x10) != (code *)0x0) {
        (**(code **)(iVar10 + 0x10))(iVar10,*(undefined4 *)(iVar10 + 0x28));
      }
      if (param_2 < *(int *)(param_1 + 0x84)) {
        iVar9 = param_2 + -1;
        if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
          if ((iVar9 != -1) ||
             ((iVar9 = *(int *)(param_1 + 0x90) + -1, iVar9 != 0 && (iVar9 != -1)))) {
            iVar2 = *(int *)(param_1 + 0x88);
            do {
              while( true ) {
                if (*(int *)(*(int *)(iVar2 + iVar9 * 4) + 0x30) == 0) goto LAB_0c896d64;
                bVar16 = iVar9 != 0;
                iVar9 = iVar9 + -1;
                if (bVar16) break;
                iVar9 = *(int *)(param_1 + 0x90) + -1;
                if ((param_2 == iVar9) || (*(int *)(param_1 + 0x90) == 0)) goto LAB_0c896aa6;
              }
            } while (param_2 != iVar9);
          }
        }
        else if (iVar9 != -1) {
          iVar2 = *(int *)(param_1 + 0x88);
          piVar6 = (int *)(iVar2 + iVar15);
          do {
            piVar6 = piVar6 + -1;
            if (*(int *)(*piVar6 + 0x30) == 0) goto LAB_0c896d64;
          } while ((param_2 != iVar9 + -1) && (bVar16 = iVar9 != 0, iVar9 = iVar9 + -1, bVar16));
        }
      }
      else {
        iVar9 = param_2 + 1;
        if (iVar9 == *(int *)(param_1 + 0x90)) {
          iVar9 = (int)((*(byte *)(param_1 + 0x95) ^ 2) << 0x1e) >> 0x1f;
        }
        while ((param_2 != iVar9 && (iVar9 != -1))) {
          while( true ) {
            while( true ) {
              iVar2 = *(int *)(*(int *)(param_1 + 0x88) + iVar9 * 4);
              if (*(int *)(iVar2 + 0x30) == 0) {
                if (param_2 == iVar9) goto LAB_0c896aa6;
                goto LAB_0c896d6e;
              }
              iVar9 = iVar9 + 1;
              if (*(int *)(param_1 + 0x90) == iVar9) break;
              if (param_2 == iVar9) goto LAB_0c896aa6;
            }
            iVar9 = -1;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) break;
            iVar9 = 0;
            if (param_2 == 0) goto LAB_0c896aa6;
          }
        }
      }
    }
    goto LAB_0c896aa6;
  }
  iVar9 = *(int *)(param_1 + 0x84);
  goto LAB_0c896abe;
LAB_0c89702a:
  if (param_2 != iVar11) {
LAB_0c896f64:
    iVar9 = *(int *)(iVar7 + iVar11 * 4);
    if ((iVar9 != 0) && (*(int *)(iVar9 + 0x30) == 0)) {
      FUN_0c891be0(iVar9,iVar12);
      iVar4 = func_0x0c596478(param_1);
      iVar9 = 0;
      do {
        if ((iVar4 == iVar9) || (iVar2 = func_0x0c597210(param_1,iVar9), iVar2 == 0)) {
          iVar2 = 0;
          break;
        }
        iVar7 = func_0x0c596168(iVar2,0x2cdfad60);
        iVar9 = iVar9 + 1;
      } while (iVar7 == 0);
      goto LAB_0c896fb4;
    }
  }
  goto LAB_0c896aa6;
LAB_0c896d64:
  if (param_2 != iVar9) {
    iVar2 = *(int *)(iVar2 + iVar9 * 4);
LAB_0c896d6e:
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x30) == 0)) {
      FUN_0c891be0(iVar2,iVar12);
      iVar9 = *(int *)(param_1 + 0x84);
      if (param_2 == iVar9) {
        iVar7 = *(int *)(param_1 + 0x98);
        iVar4 = func_0x0c596478(param_1);
        iVar9 = 0;
        iVar2 = iVar9;
        if (iVar4 != 0) {
          iVar11 = 0;
          iVar14 = 0;
          do {
            iVar5 = func_0x0c597210(param_1,iVar14);
            iVar2 = iVar9;
            if (iVar5 == 0) break;
            iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
            if (iVar2 != 0) {
              iVar2 = iVar5;
              if (iVar11 == iVar7 + -1) break;
              iVar11 = iVar11 + 1;
            }
            iVar14 = iVar14 + 1;
            iVar2 = iVar9;
          } while (iVar4 != iVar14);
        }
        goto LAB_0c896fb4;
      }
      goto LAB_0c896d90;
    }
  }
LAB_0c896aa6:
  func_0x0c597748(iVar12);
  iVar9 = *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
  uVar8 = (uint)*(byte *)(param_1 + 0x95);
  goto LAB_0c896abe;
  while( true ) {
    iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
    if (iVar2 != 0) {
      iVar2 = iVar5;
      if (iVar11 == iVar7 + -1) break;
      iVar11 = iVar11 + 1;
    }
    iVar14 = iVar14 + 1;
    iVar2 = iVar9;
    if (iVar14 == iVar4) break;
LAB_0c896ef6:
    iVar5 = func_0x0c597210(param_1,iVar14);
    iVar2 = iVar9;
    if (iVar5 == 0) break;
  }
LAB_0c896fb4:
  uVar3 = func_0x0c597550(iVar2);
  func_0x0c5973a8(iVar12,uVar3);
  iVar9 = *(int *)(param_1 + 0x84);
LAB_0c896d90:
  uVar8 = (uint)*(byte *)(param_1 + 0x95);
LAB_0c896abe:
  iVar12 = *(int *)(param_1 + 0x90);
  if ((int)(uVar8 << 0x1e) < 0) {
    if (param_2 < iVar9) {
LAB_0c896cc0:
      iVar9 = iVar9 + -1;
      *(int *)(param_1 + 0x84) = iVar9;
LAB_0c896ada:
      if (iVar12 <= iVar9) goto LAB_0c896ade;
      goto LAB_0c896afa;
    }
    if ((param_2 != iVar12 + -1) || (param_2 != iVar9)) goto LAB_0c896ad6;
    *(undefined4 *)(param_1 + 0x84) = 0;
    iVar9 = param_2;
  }
  else {
    if (param_2 < iVar9) goto LAB_0c896cc0;
    if (param_2 == iVar12 + -1) {
      bVar16 = param_2 == iVar9;
      if (bVar16) {
        iVar9 = param_2 + -1;
      }
      if (bVar16) {
        *(int *)(param_1 + 0x84) = iVar9;
      }
    }
LAB_0c896ad6:
    if (iVar9 != -1) goto LAB_0c896ada;
LAB_0c896ade:
    func_0x0c596c78(3,0x2ccc21c8,0x25b,0x2cdfac04);
    iVar12 = *(int *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x84) = 0;
LAB_0c896afa:
    iVar9 = iVar12 + -1;
    iVar2 = param_2;
    if (param_2 < iVar12 + -1) {
      do {
        iVar15 = iVar15 + 4;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar15);
        iVar2 = iVar2 + 1;
        iVar9 = *(int *)(param_1 + 0x90) + -1;
      } while (iVar2 < iVar9);
    }
  }
  iVar15 = *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x90) = iVar9;
  if (iVar9 == 0) goto SUB_0c596b38;
  iVar15 = func_0x0c597430(iVar15,iVar9 << 2);
  if (iVar15 == 0) {
    func_0x0c596c78(3,0x2ccc21c8,0x26c,0x2cdfac04);
    return;
  }
  *(int *)(param_1 + 0x88) = iVar15;
  uVar13 = *(undefined4 *)(*(int *)(iVar15 + *(int *)(param_1 + 0x84) * 4) + 0x30);
  *(undefined4 *)(param_1 + 0x80) = uVar13;
  uVar3 = func_0x0c595e18(param_1);
  if (*(char *)(param_1 + 0x97) == '\0') {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar13,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
  else {
    if (*(char *)(param_1 + 0x94) == '\0') {
      bVar1 = *(byte *)(param_1 + 0x95);
      if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
        func_0x0c596078(param_1,0xf);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
        func_0x0c5960e0(uVar13,bVar1 & 2);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
        func_0x0c596078(param_1,uVar3);
        goto LAB_0c896c76;
      }
    }
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar13,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
LAB_0c896c76:
  FUN_0c895f38(param_1,1);
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar15 = func_0x0c596de8();
  }
  else {
    iVar15 = func_0x0c596fa0(param_1);
  }
  FUN_0c89e7dc(param_1,iVar15,iVar15 * *(int *)(param_1 + 0x90));
  FUN_0c890d60(param_1);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_0c886744(*(int *)(param_1 + 0x7c),param_2);
  }
  FUN_0c895534(param_1);
  iVar15 = iVar10;
SUB_0c596b38:
  (*(code *)0x1c066089)(iVar15);
  return;
}


