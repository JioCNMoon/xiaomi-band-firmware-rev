// FUN_0c60b5ec @ 0xc60b5ec  (thumb)

void FUN_0c60b5ec(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uStack_78;
  undefined4 uStack_74;
  byte bStack_64;
  int iStack_50;
  uint uStack_4c;
  int iStack_44;
  
  uVar4 = param_1[3];
  iVar12 = *param_1 + param_1[1] * 0x3c;
  bVar14 = uVar4 != 0x100;
  if (bVar14) {
    uVar4 = LZCOUNT(uVar4 - 0x200);
  }
  piVar7 = (int *)*piRam2010558c;
  if (bVar14) {
    uVar4 = uVar4 >> 5;
  }
  else {
    uVar4 = 2;
  }
  piVar11 = piRam2010558c + -9;
  if (piRam2010558c == (int *)0x2010558c) {
    return;
  }
  while ((piVar9 = piVar7 + -9, *(byte *)(piVar11 + 4) != uVar4 ||
         (iVar12 >> 0x1f != piVar11[3] || iVar12 != piVar11[2]))) {
    piVar7 = (int *)*piVar7;
    piVar11 = piVar9;
    if (piVar9 == (int *)0x20105568) {
      return;
    }
  }
  func_0x0c596e18(&uStack_78,0,0x28);
  func_0x0c596958(&uStack_78,param_1,0x28);
  uVar4 = (uint)*(byte *)(param_1 + 5);
  FUN_0ca4ef40(6,0,0x2cc486f0,0x2cc49d08,0x2cdc60bc,uVar4);
  if ((*(byte *)(param_1 + 5) & 0xfd) != 0) {
    func_0x0c596e18(&iStack_50,0,0x28);
    func_0x0c596958(&iStack_50,param_1,0x28);
    uVar6 = iStack_50 + uStack_4c * 0x3c;
    uVar8 = uVar6 - 10;
    uVar2 = ((int)uVar6 >> 0x1f) + -1 + (uint)(9 < uVar6);
    if ((int)uVar2 < 0) {
      FUN_0ca4ef40(6,0,0x2cc485c8,0x2cc49d08,0x2cdc60bc,uVar4,uVar6,(int)uVar6 >> 0x1f);
    }
    else {
      uVar4 = ((uVar8 & 0xfffffff) + (uVar8 >> 0x1c | uVar2 * 0x10 & 0xfffffff) + (uVar2 >> 0x18) +
              ((int)uVar2 >> 0x1f & 0xdU)) % 0xf + ((int)uVar2 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar8 - uVar4) * 0xeeeeeeef;
      uVar6 = (uint)lVar1;
      iVar12 = ((uVar2 - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4)) * -0x11111111 +
               (uVar8 - uVar4) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      uVar2 = uVar6 & 3;
      if (iVar12 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      uVar8 = (uint)((ulonglong)uVar2 * 0xf >> 0x20);
      if (iVar12 < 0) {
        uVar6 = uVar6 + 3;
      }
      bVar14 = iStack_44 != 0x100;
      if (bVar14) {
        uVar8 = iStack_44 - 0x200;
      }
      iVar12 = (int)((ulonglong)uVar2 * 0xf) + uVar4 + (uVar6 >> 2) * 0x3c;
      if (bVar14) {
        uVar8 = LZCOUNT(uVar8);
      }
      piVar7 = (int *)*piRam2010558c;
      if (bVar14) {
        uVar8 = uVar8 >> 5;
      }
      else {
        uVar8 = 2;
      }
      piVar9 = piRam2010558c + -9;
      if (piRam2010558c != (int *)0x2010558c) {
        do {
          piVar13 = piVar7 + -9;
          if ((*(byte *)(piVar9 + 4) == uVar8) &&
             (iVar12 >> 0x1f == piVar9[3] && iVar12 == piVar9[2])) {
            if (0 < piVar9[6]) {
              piVar9[6] = piVar9[6] + -1;
            }
            break;
          }
          piVar7 = (int *)*piVar7;
          piVar9 = piVar13;
        } while (piVar13 != (int *)0x20105568);
      }
    }
  }
  iVar12 = param_1[8];
  piVar7 = (int *)*piRam20105510;
  piVar9 = piRam20105510 + -0xb;
  if (piRam20105510 != (int *)0x20105510) {
    do {
      piVar13 = piVar7 + -0xb;
      if (iVar12 == piVar9[10]) {
        FUN_0ca4ef40(6,0,0x2cc486ac,0x2cc49d08,0x2cdc60dc,iVar12,iVar12);
        FUN_0c60a884(piVar9[10]);
        piVar7 = (int *)piVar9[0xc];
        *(int **)(piVar9[0xb] + 4) = piVar7;
        *piVar7 = piVar9[0xb];
        iVar12 = piVar9[10];
        piVar9[0xb] = 0;
        piVar9[0xc] = 0;
        func_0x0c596e18(0x2010551c,0,0x20);
        FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar12);
        FUN_0c60a418(0x2010551c);
        FUN_0c60ae0c();
        iRam20105518 = iRam20105518 + -1;
        FUN_0c60a3bc(0x2cc486dc,0x20105518,4);
        *(undefined4 *)((piVar9[10] + 8) * 4 + 0x2010551c) = 0;
        func_0x0c596b38(piVar9);
        iVar12 = piVar11[5];
        if (0 < iVar12) {
          iVar12 = iVar12 + -1;
          piVar11[5] = iVar12;
        }
        FUN_0ca4ef40(6,0,0x2cc485e0,0x2cc49d08,0x2cdc60dc,iVar12,piVar11[6]);
        if ((piVar11[5] == 0) && (piVar11[6] == 0)) {
          FUN_0ca4ef40(6,0,0x2cc48604,0x2cc49d08,0x2cdc60dc,iVar12,*(undefined8 *)(piVar11 + 2),
                       *piVar11,piVar11[1]);
          piVar7 = (int *)piVar11[10];
          *(int **)(piVar11[9] + 4) = piVar7;
          *piVar7 = piVar11[9];
          piVar11[9] = 0;
          piVar11[10] = 0;
          FUN_0c8edbd8(*piVar11,piVar11[1]);
          func_0x0c596b38(piVar11);
        }
        break;
      }
      piVar7 = (int *)*piVar7;
      piVar9 = piVar13;
    } while (piVar13 != (int *)0x201054e4);
  }
  uVar4 = (uint)bStack_64;
  FUN_0ca4ef40(6,0,0x2cc48630,0x2cc49d08,0x2cdc609c,uVar4,uStack_74,uStack_78);
  if ((bStack_64 & 0xfd) != 0) {
    func_0x0c596e18(&iStack_50,0,0x28);
    func_0x0c596958(&iStack_50,&uStack_78,0x28);
    uVar2 = iStack_50 + uStack_4c * 0x3c;
    uVar6 = uVar2 - 10;
    iVar12 = (int)uVar2 >> 0x1f;
    uVar8 = iVar12 + -1 + (uint)(9 < uVar2);
    if ((int)uVar8 < 0) {
      FUN_0ca4ef40(6,0,0x2cc485c8,0x2cc49d08,0x2cdc609c,uVar4,uVar2,iVar12);
    }
    else {
      uVar3 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
              ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar6 - uVar3) * 0xeeeeeeef;
      uVar10 = (uint)lVar1;
      uVar8 = ((uVar8 - ((int)uVar3 >> 0x1f)) - (uint)(uVar6 < uVar3)) * -0x11111111 +
              (uVar6 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = uVar10 & 3;
      if ((int)uVar8 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      iStack_50 = uVar6 * 0xf + uVar3;
      if ((int)uVar8 < 0) {
        bVar14 = 0xfffffffc < uVar10;
        uVar10 = uVar10 + 3;
        uVar8 = uVar8 + bVar14;
      }
      uStack_4c = uVar10 >> 2 | uVar8 << 0x1e;
      if (iStack_44 != 0x100) {
        uVar8 = LZCOUNT(iStack_44 + -0x200);
      }
      iVar5 = iStack_50 + ((uVar10 >> 2) * 0x10 - uStack_4c) * 4;
      piVar7 = (int *)*piRam2010558c;
      if (iStack_44 != 0x100) {
        uVar8 = uVar8 >> 5;
      }
      else {
        uVar8 = 2;
      }
      piVar11 = piRam2010558c + -9;
      if (piRam2010558c != (int *)0x2010558c) {
        do {
          piVar9 = piVar7 + -9;
          if ((*(byte *)(piVar11 + 4) == uVar8) &&
             (iVar5 >> 0x1f == piVar11[3] && iVar5 == piVar11[2])) {
            if (piVar11[5] != 0) {
              return;
            }
            if (piVar11[6] != 0) {
              return;
            }
            FUN_0ca4ef40(6,0,0x2cc48678,0x2cc49d08,0x2cdc609c,uVar4,piVar11[2],piVar11[3],*piVar11,
                         piVar11[1]);
            piVar7 = (int *)piVar11[10];
            *(int **)(piVar11[9] + 4) = piVar7;
            *piVar7 = piVar11[9];
            piVar11[9] = 0;
            piVar11[10] = 0;
            FUN_0c8edbd8(*piVar11,piVar11[1]);
            func_0x0c596b38(piVar11);
            return;
          }
          piVar7 = (int *)*piVar7;
          piVar11 = piVar9;
        } while (piVar9 != (int *)0x20105568);
      }
      FUN_0ca4ef40(3,0,0x2cc4865c,0x2cc49d08,0x2cdc609c,uVar4,uVar2,iVar12);
    }
  }
  return;
}


