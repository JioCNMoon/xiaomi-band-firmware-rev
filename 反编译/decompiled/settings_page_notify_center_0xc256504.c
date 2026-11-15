/* settings_page_notify_center @ 0xc256504 */

undefined4 settings_page_notify_center(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int iVar10;
  int unaff_r10;
  int *unaff_r11;
  
  if ((*(int *)(unaff_r7 + 0x14) == 0) || (iVar8 = unaff_r11[0x41], iVar8 == -1)) {
    bVar1 = false;
    iVar8 = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
    *unaff_r6 = iVar8;
    bVar1 = true;
    unaff_r6[1] = 1;
    iVar8 = func_0x0c25bfb8();
    if (iVar8 < 0) {
      return 0xc;
    }
    if (iVar8 == 0) {
      if (*(int *)(unaff_r7 + 4) == 0) {
        if (*(undefined4 **)(unaff_r7 + 0x188) == (undefined4 *)0x0) {
          return 0;
        }
        **(undefined4 **)(unaff_r7 + 0x188) = 0;
        return 0;
      }
    }
    else {
      if (unaff_r10 != 0) {
        piVar3 = unaff_r6 + unaff_r5 * 6;
        iVar2 = unaff_r9;
        do {
          iVar9 = piVar3[2];
          iVar10 = iVar2 + 8;
          uVar4 = (ushort)iVar9 & 1;
          if (iVar9 << 0x1d < 0) {
            uVar4 = uVar4 | 4;
          }
          if (iVar9 << 0x1e < 0) {
            uVar4 = uVar4 | 2;
          }
          *(ushort *)(iVar2 + 6) = uVar4;
          piVar3 = piVar3 + 6;
          iVar2 = iVar10;
        } while (unaff_r9 + unaff_r10 * 8 != iVar10);
      }
      if (((*(int *)(unaff_r7 + 0x14) == 0) || (iVar2 = unaff_r11[0x41], iVar2 == -1)) ||
         (-1 < unaff_r6[*(int *)(unaff_r7 + 0xc) * 6 + 2] << 0x1f)) {
        iVar2 = *(int *)(unaff_r7 + 4);
      }
      else {
        while( true ) {
          iVar2 = func_0x0c13d554(iVar2,unaff_r7 + 0x30,0x40,0);
          if ((iVar2 < 1) && ((iVar2 == 0 || (piVar3 = (int *)func_0x0c124610(), *piVar3 != 4))))
          break;
          iVar2 = unaff_r11[0x41];
        }
        iVar2 = *(int *)(unaff_r7 + 4);
        iVar8 = iVar8 + -1;
      }
      bVar1 = true;
      if (iVar2 == 0) {
        if (*(int **)(unaff_r7 + 0x188) == (int *)0x0) {
          return 0;
        }
        **(int **)(unaff_r7 + 0x188) = iVar8;
        return 0;
      }
    }
  }
  (*(code *)*puRam0c2564fc)();
  if (*(int **)(unaff_r7 + 0x188) != (int *)0x0) {
    **(int **)(unaff_r7 + 0x188) = iVar8;
  }
  iVar8 = iRam0c256500;
  if (((*(int *)(unaff_r7 + 8) != 0) && (!bVar1)) &&
     ((iVar2 = *unaff_r11, *(undefined4 *)(unaff_r7 + 0x30) = 0, iVar2 == iVar8 &&
      ((*(byte *)((int)unaff_r11 + 0x10d) & 0xc) == 0)))) {
    if (unaff_r11[0x1b] != 0) {
      func_0x0c256128();
      uVar7 = *(uint *)(unaff_r7 + 0x30);
      if (uVar7 == 0) {
        return 0;
      }
      uVar5 = *(uint *)(unaff_r7 + 0x10);
      if ((int)uVar7 <= (int)uVar5) {
        uVar6 = uVar5 & (int)uVar7 >> 0x20;
        if (uVar5 < uVar7) {
          uVar6 = uVar7;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar6;
      }
    }
    func_0x0c25bf5c(*(int *)(unaff_r7 + 0x10),*(int *)(unaff_r7 + 0x10) >> 0x1f);
  }
  return 0;
}

