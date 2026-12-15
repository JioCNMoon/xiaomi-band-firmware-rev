// FUN_0c273834 @ 0xc273834  (thumb)

undefined4 FUN_0c273834(void)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint uVar11;
  int unaff_r9;
  int unaff_r10;
  uint uVar12;
  int unaff_r11;
  uint uVar13;
  int iVar14;
  
  piVar8 = unaff_r7 + 0x18;
  func_0x0c596e18(piVar8,0,0xff);
  if (unaff_r9 < 1) {
LAB_0c27400c:
    uVar6 = 1;
  }
  else {
    iVar5 = 0;
    iVar14 = -2;
    unaff_r7[2] = unaff_r11;
    unaff_r7[3] = unaff_r10;
    unaff_r7[4] = 0;
    unaff_r7[1] = unaff_r8;
    do {
      uVar6 = (uint)*(byte *)(*(byte *)(unaff_r6 + iVar5) + 0x2cd8af44);
      switch((uint)*(byte *)(unaff_r6 + iVar5)) {
      case 1:
      case 2:
      case 3:
      case 4:
        goto code_r0x0c2738c2;
      case 5:
      case 6:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x19:
      case 0x1b:
        break;
      default:
        if (iVar14 == -2) {
          iVar14 = 0;
        }
        break;
      case 0xb:
      case 0xc:
        uVar7 = (uint)*(byte *)(unaff_r6 + iVar5 + 1);
        *(byte *)((int)piVar8 + uVar7) = *(byte *)((int)piVar8 + uVar7) | 1;
        break;
      case 0xd:
        uVar7 = (uint)*(byte *)(unaff_r6 + iVar5 + 1);
        uVar11 = (uint)*(byte *)(unaff_r6 + iVar5 + 2);
        if (uVar7 < uVar11) {
          uVar12 = uVar11 - uVar7;
          if (2 < uVar12 - 1) {
            uVar13 = uVar12 & 0xfffffffc;
            *unaff_r7 = unaff_r6;
            puVar2 = (uint *)((int)piVar8 + uVar7);
            do {
              puVar3 = puVar2 + 1;
              *puVar2 = *puVar2 | 0x1010101;
              puVar2 = puVar3;
            } while (puVar3 != (uint *)((int)((int)piVar8 + uVar7) + uVar13));
            unaff_r6 = *unaff_r7;
            uVar7 = uVar7 + uVar13;
            if (uVar12 == uVar13) break;
          }
          *(byte *)((int)piVar8 + uVar7) = *(byte *)((int)piVar8 + uVar7) | 1;
          uVar12 = uVar7 + 1;
          if (uVar12 < uVar11) {
            uVar7 = uVar7 + 2;
            *(byte *)((int)piVar8 + uVar12) = *(byte *)((int)piVar8 + uVar12) | 1;
            if (uVar7 < uVar11) {
              *(byte *)((int)piVar8 + uVar7) = *(byte *)((int)piVar8 + uVar7) | 1;
            }
          }
        }
        break;
      case 0x13:
      case 0x14:
        uVar7 = (uint)*(byte *)(unaff_r6 + iVar5 + 1);
        unaff_r7[4] = 1;
        *(byte *)((int)piVar8 + uVar7) = *(byte *)((int)piVar8 + uVar7) | 2;
        break;
      case 0x15:
        uVar6 = uVar6 + (uint)*(ushort *)(unaff_r6 + iVar5 + 1) * 4;
        goto code_r0x0c2738c2;
      case 0x16:
        uVar6 = uVar6 + (uint)*(ushort *)(unaff_r6 + iVar5 + 1) * 8;
code_r0x0c2738c2:
        if (iVar14 == -2) {
          iVar14 = 1;
        }
      }
      iVar5 = iVar5 + uVar6;
    } while (iVar5 < unaff_r9);
    unaff_r11 = unaff_r7[2];
    unaff_r10 = unaff_r7[3];
    unaff_r8 = unaff_r7[1];
    if (unaff_r7[4] != 0) {
      do {
        piVar9 = (int *)((int)piVar8 + 1);
        if ((char)*piVar8 == '\x03') {
          uVar6 = 0;
          goto LAB_0c2738f8;
        }
        piVar8 = piVar9;
      } while (piVar9 != (int *)((int)unaff_r7 + 0x15f));
    }
    if (iVar14 == -2) goto LAB_0c27400c;
    uVar6 = (uint)(iVar14 == 0);
  }
LAB_0c2738f8:
  uVar1 = 8;
  if (unaff_r11 == 0) {
    piVar8 = (int *)unaff_r7[9];
    iVar5 = unaff_r10;
    if (piVar8[0xd] != unaff_r7[8]) {
      iVar5 = FUN_0c276d3c(piVar8,unaff_r8 + 3);
      if (iVar5 != 0) goto LAB_0c27319e;
      iVar14 = *piVar8;
      iVar10 = piVar8[1];
      unaff_r7[9] = (int)piVar8;
      iVar5 = unaff_r10 + 3;
      func_0x0c595c58(iVar14 + iVar5,iVar14 + unaff_r10,iVar10 - unaff_r10);
      piVar8 = (int *)unaff_r7[9];
      piVar8[1] = piVar8[1] + 3;
      *(undefined1 *)(*piVar8 + unaff_r10) = 0xd;
      *(char *)(*piVar8 + unaff_r10 + 1) = (char)unaff_r7[8];
      *(char *)(*piVar8 + unaff_r10 + 2) = (char)piVar8[0xd] + -1;
    }
    if (unaff_r7[7] == 0) {
      *(int *)(unaff_r7[9] + 4) = iVar5;
      goto LAB_0c2735f2;
    }
    iVar14 = *(int *)(unaff_r7[9] + 4);
    if (unaff_r7[7] == 1) {
      piVar8 = (int *)unaff_r7[9];
      iVar14 = FUN_0c276d3c(piVar8,iVar14 + 5);
      if (iVar14 != 0) goto LAB_0c27319e;
      func_0x0c595c58(iVar5 + 5 + *piVar8,*piVar8 + iVar5,piVar8[1] - iVar5);
      piVar8[1] = piVar8[1] + 5;
      *(undefined1 *)(*piVar8 + iVar5) = 9;
      *(int *)(*piVar8 + iVar5 + 1) = unaff_r9;
      goto LAB_0c2735f2;
    }
    if (unaff_r7[7] != 0x7fffffff) {
      piVar8 = (int *)unaff_r7[9];
      iVar14 = FUN_0c276d3c(piVar8,iVar14 + 10);
      if (iVar14 == 0) {
        func_0x0c595c58(iVar5 + 10 + *piVar8,*piVar8 + iVar5,piVar8[1] - iVar5);
        piVar8[1] = piVar8[1] + 10;
        *(undefined1 *)(*piVar8 + iVar5) = 0xf;
        *(int *)(*piVar8 + iVar5 + 1) = unaff_r7[7];
        *(undefined1 *)(*piVar8 + iVar5 + 5) = 9;
        *(int *)(*piVar8 + iVar5 + 6) = unaff_r9 + 5;
        FUN_0c276e3c(piVar8,0xe);
        unaff_r7[0x18] = ((iVar5 + 5) - piVar8[1]) + -4;
        FUN_0c276d7c(piVar8,unaff_r7 + 0x18,4);
        FUN_0c276e3c(piVar8,0x10);
        goto LAB_0c2735f2;
      }
LAB_0c27319e:
      uVar1 = FUN_0c27159c(unaff_r7[9],0x2cbf6e20);
      return uVar1;
    }
    piVar8 = (int *)unaff_r7[9];
    iVar10 = uVar6 + 5;
    iVar14 = FUN_0c276d3c(piVar8,iVar14 + iVar10);
    if (iVar14 != 0) goto LAB_0c27319e;
    iVar14 = *piVar8;
    iVar4 = piVar8[1];
    unaff_r7[9] = (int)piVar8;
    func_0x0c595c58(iVar10 + iVar5 + iVar14,iVar14 + iVar5,iVar4 - iVar5);
    piVar8 = (int *)unaff_r7[9];
    piVar8[1] = piVar8[1] + iVar10;
    *(undefined1 *)(*piVar8 + iVar5) = 9;
    *(uint *)(*piVar8 + iVar5 + 1) = unaff_r9 + 5 + uVar6;
    unaff_r10 = iVar5;
    if (uVar6 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 0x1a;
      *(undefined1 *)(*piVar8 + iVar5 + 5) = 0x19;
    }
LAB_0c274070:
    FUN_0c276e3c(piVar8,uVar1);
    unaff_r7[0x18] = (unaff_r10 - piVar8[1]) + -4;
    FUN_0c276d7c(piVar8,unaff_r7 + 0x18,4);
  }
  else {
    if (unaff_r11 == 1) {
      if (unaff_r7[7] == 0x7fffffff) {
        if (uVar6 != 0) {
          iVar5 = unaff_r7[9];
          FUN_0c276e3c(iVar5,9);
          unaff_r7[0x18] = unaff_r9 + 6;
          FUN_0c276d7c(iVar5,unaff_r7 + 0x18,4);
LAB_0c273f36:
          iVar5 = unaff_r7[9];
          FUN_0c276e3c(iVar5,0x19);
          FUN_0c276ddc(iVar5,unaff_r7[5]);
          FUN_0c276e3c(iVar5,0x1a);
          unaff_r7[0x18] = (unaff_r8 - *(int *)(iVar5 + 4)) + -4;
          FUN_0c276d7c(iVar5,unaff_r7 + 0x18,4);
          goto LAB_0c2735f2;
        }
        piVar8 = (int *)unaff_r7[9];
        goto LAB_0c274070;
      }
    }
    else {
      piVar8 = (int *)unaff_r7[9];
      iVar5 = FUN_0c276d3c(piVar8,unaff_r8 + 5);
      if (iVar5 != 0) goto LAB_0c27319e;
      iVar5 = *piVar8;
      iVar14 = piVar8[1];
      unaff_r7[9] = (int)piVar8;
      iVar10 = unaff_r10 + 5;
      func_0x0c595c58(iVar5 + iVar10,iVar5 + unaff_r10,iVar14 - unaff_r10);
      piVar8 = (int *)unaff_r7[9];
      iVar5 = piVar8[1];
      unaff_r7[5] = iVar10;
      piVar8[1] = iVar5 + 5;
      *(undefined1 *)(*piVar8 + unaff_r10) = 0xf;
      *(int *)(*piVar8 + unaff_r10 + 1) = unaff_r11;
      FUN_0c276e3c(piVar8,0xe);
      piVar9 = unaff_r7 + 0x18;
      *piVar9 = (iVar10 - piVar8[1]) + -4;
      FUN_0c276d7c(piVar8,piVar9,4);
      FUN_0c276e3c(piVar8,0x10);
      if (unaff_r7[7] == 0x7fffffff) {
        iVar5 = unaff_r7[9];
        unaff_r8 = *(int *)(iVar5 + 4);
        FUN_0c276e3c(iVar5,9);
        *piVar9 = unaff_r9 + 5 + uVar6;
        FUN_0c276d7c(iVar5,piVar9,4);
        if (uVar6 == 0) {
          iVar5 = unaff_r7[9];
          FUN_0c276ddc(iVar5,unaff_r7[5]);
          FUN_0c276e3c(iVar5,7);
          *piVar9 = (unaff_r8 + -4) - *(int *)(iVar5 + 4);
          FUN_0c276d7c(iVar5,piVar9,4);
          goto LAB_0c2735f2;
        }
        goto LAB_0c273f36;
      }
    }
    if (unaff_r11 < unaff_r7[7]) {
      iVar5 = unaff_r7[9];
      FUN_0c276e3c(iVar5,0xf);
      unaff_r7[0x18] = unaff_r7[7] - unaff_r11;
      FUN_0c276d7c(iVar5,unaff_r7 + 0x18,4);
      iVar14 = *(int *)(iVar5 + 4);
      FUN_0c276e3c(iVar5,9);
      unaff_r7[0x18] = unaff_r9 + 5;
      FUN_0c276d7c(iVar5,unaff_r7 + 0x18,4);
      FUN_0c276ddc(iVar5,unaff_r7[5]);
      FUN_0c276e3c(iVar5,0xe);
      unaff_r7[0x18] = (iVar14 + -4) - *(int *)(iVar5 + 4);
      FUN_0c276d7c(iVar5,unaff_r7 + 0x18,4);
      FUN_0c276e3c(iVar5,0x10);
    }
  }
LAB_0c2735f2:
  *(int *)(unaff_r7[9] + 0x18) = unaff_r7[6];
  return 0;
}


