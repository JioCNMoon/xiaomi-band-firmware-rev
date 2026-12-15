// FUN_0c2739ac @ 0xc2739ac  (thumb)

undefined4 FUN_0c2739ac(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int iVar11;
  int *unaff_r7;
  int unaff_r8;
  uint uVar12;
  int unaff_r9;
  int unaff_r10;
  uint uVar13;
  int unaff_r11;
  uint uVar14;
  int in_r12;
  
code_r0x0c2739ac:
  param_3 = param_3 + param_2;
  if (unaff_r9 <= param_3) {
    if (0 < unaff_r5) {
      piVar7 = (int *)unaff_r7[9];
      FUN_0c276e3c(piVar7,10);
      iVar2 = FUN_0c276d3c(piVar7,piVar7[1] + 0x11);
      if (iVar2 != 0) goto LAB_0c27319e;
      func_0x0c595c58(unaff_r10 + 0x11 + *piVar7,*piVar7 + unaff_r10,piVar7[1] - unaff_r10);
      iVar2 = unaff_r7[7];
      piVar7[1] = piVar7[1] + 0x11;
      iVar11 = unaff_r7[6];
      *(undefined1 *)(*piVar7 + unaff_r10) = 0x1c;
      *(int *)(*piVar7 + unaff_r10 + 1) = (piVar7[1] + -0x11) - unaff_r10;
      *(int *)(*piVar7 + unaff_r10 + 5) = unaff_r11;
      *(int *)(*piVar7 + unaff_r10 + 9) = iVar2;
      *(int *)(*piVar7 + unaff_r10 + 0xd) = unaff_r5;
      goto LAB_0c2732fe;
    }
    goto FUN_0c273834;
  }
  param_2 = (uint)*(byte *)(in_r12 + (uint)*(byte *)(unaff_r6 + param_3));
  switch((uint)*(byte *)(unaff_r6 + param_3)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
  case 6:
  case 0x11:
  case 0x12:
    goto code_r0x0c2739ac;
  default:
    goto FUN_0c273834;
  case 0x15:
    param_2 = param_2 + (uint)*(ushort *)(unaff_r6 + param_3 + 1) * 4;
    break;
  case 0x16:
    param_2 = param_2 + (uint)*(ushort *)(unaff_r6 + param_3 + 1) * 8;
  }
  unaff_r5 = unaff_r5 + 1;
  goto code_r0x0c2739ac;
FUN_0c273834:
  piVar7 = unaff_r7 + 0x18;
  func_0x0c596e18(piVar7,0,0xff);
  if (unaff_r9 < 1) {
LAB_0c27400c:
    uVar6 = 1;
  }
  else {
    iVar2 = 0;
    iVar11 = -2;
    unaff_r7[2] = unaff_r11;
    unaff_r7[3] = unaff_r10;
    unaff_r7[4] = 0;
    unaff_r7[1] = unaff_r8;
    do {
      uVar6 = (uint)*(byte *)(*(byte *)(unaff_r6 + iVar2) + 0x2cd8af44);
      switch((uint)*(byte *)(unaff_r6 + iVar2)) {
      case 1:
      case 2:
      case 3:
      case 4:
        goto LAB_0c2738c2;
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
        if (iVar11 == -2) {
          iVar11 = 0;
        }
        break;
      case 0xb:
      case 0xc:
        uVar8 = (uint)*(byte *)(unaff_r6 + iVar2 + 1);
        *(byte *)((int)piVar7 + uVar8) = *(byte *)((int)piVar7 + uVar8) | 1;
        break;
      case 0xd:
        uVar8 = (uint)*(byte *)(unaff_r6 + iVar2 + 1);
        uVar12 = (uint)*(byte *)(unaff_r6 + iVar2 + 2);
        if (uVar8 < uVar12) {
          uVar13 = uVar12 - uVar8;
          if (2 < uVar13 - 1) {
            uVar14 = uVar13 & 0xfffffffc;
            *unaff_r7 = unaff_r6;
            puVar3 = (uint *)((int)piVar7 + uVar8);
            do {
              puVar4 = puVar3 + 1;
              *puVar3 = *puVar3 | 0x1010101;
              puVar3 = puVar4;
            } while (puVar4 != (uint *)((int)((int)piVar7 + uVar8) + uVar14));
            unaff_r6 = *unaff_r7;
            uVar8 = uVar8 + uVar14;
            if (uVar13 == uVar14) break;
          }
          *(byte *)((int)piVar7 + uVar8) = *(byte *)((int)piVar7 + uVar8) | 1;
          uVar13 = uVar8 + 1;
          if (uVar13 < uVar12) {
            uVar8 = uVar8 + 2;
            *(byte *)((int)piVar7 + uVar13) = *(byte *)((int)piVar7 + uVar13) | 1;
            if (uVar8 < uVar12) {
              *(byte *)((int)piVar7 + uVar8) = *(byte *)((int)piVar7 + uVar8) | 1;
            }
          }
        }
        break;
      case 0x13:
      case 0x14:
        uVar8 = (uint)*(byte *)(unaff_r6 + iVar2 + 1);
        unaff_r7[4] = 1;
        *(byte *)((int)piVar7 + uVar8) = *(byte *)((int)piVar7 + uVar8) | 2;
        break;
      case 0x15:
        uVar6 = uVar6 + (uint)*(ushort *)(unaff_r6 + iVar2 + 1) * 4;
        goto LAB_0c2738c2;
      case 0x16:
        uVar6 = uVar6 + (uint)*(ushort *)(unaff_r6 + iVar2 + 1) * 8;
LAB_0c2738c2:
        if (iVar11 == -2) {
          iVar11 = 1;
        }
      }
      iVar2 = iVar2 + uVar6;
    } while (iVar2 < unaff_r9);
    unaff_r11 = unaff_r7[2];
    unaff_r10 = unaff_r7[3];
    unaff_r8 = unaff_r7[1];
    if (unaff_r7[4] != 0) {
      do {
        piVar9 = (int *)((int)piVar7 + 1);
        if ((char)*piVar7 == '\x03') {
          uVar6 = 0;
          goto LAB_0c2738f8;
        }
        piVar7 = piVar9;
      } while (piVar9 != (int *)((int)unaff_r7 + 0x15f));
    }
    if (iVar11 == -2) goto LAB_0c27400c;
    uVar6 = (uint)(iVar11 == 0);
  }
LAB_0c2738f8:
  uVar1 = 8;
  if (unaff_r11 == 0) {
    piVar7 = (int *)unaff_r7[9];
    iVar2 = unaff_r10;
    if (piVar7[0xd] != unaff_r7[8]) {
      iVar2 = FUN_0c276d3c(piVar7,unaff_r8 + 3);
      if (iVar2 != 0) goto LAB_0c27319e;
      iVar11 = *piVar7;
      iVar10 = piVar7[1];
      unaff_r7[9] = (int)piVar7;
      iVar2 = unaff_r10 + 3;
      func_0x0c595c58(iVar11 + iVar2,iVar11 + unaff_r10,iVar10 - unaff_r10);
      piVar7 = (int *)unaff_r7[9];
      piVar7[1] = piVar7[1] + 3;
      *(undefined1 *)(*piVar7 + unaff_r10) = 0xd;
      *(char *)(*piVar7 + unaff_r10 + 1) = (char)unaff_r7[8];
      *(char *)(*piVar7 + unaff_r10 + 2) = (char)piVar7[0xd] + -1;
    }
    if (unaff_r7[7] == 0) {
      *(int *)(unaff_r7[9] + 4) = iVar2;
      goto LAB_0c2735f2;
    }
    iVar11 = *(int *)(unaff_r7[9] + 4);
    if (unaff_r7[7] == 1) {
      piVar7 = (int *)unaff_r7[9];
      iVar11 = FUN_0c276d3c(piVar7,iVar11 + 5);
      if (iVar11 != 0) goto LAB_0c27319e;
      func_0x0c595c58(iVar2 + 5 + *piVar7,*piVar7 + iVar2,piVar7[1] - iVar2);
      piVar7[1] = piVar7[1] + 5;
      *(undefined1 *)(*piVar7 + iVar2) = 9;
      *(int *)(*piVar7 + iVar2 + 1) = unaff_r9;
      goto LAB_0c2735f2;
    }
    if (unaff_r7[7] != 0x7fffffff) {
      piVar7 = (int *)unaff_r7[9];
      iVar11 = FUN_0c276d3c(piVar7,iVar11 + 10);
      if (iVar11 == 0) {
        func_0x0c595c58(iVar2 + 10 + *piVar7,*piVar7 + iVar2,piVar7[1] - iVar2);
        piVar7[1] = piVar7[1] + 10;
        *(undefined1 *)(*piVar7 + iVar2) = 0xf;
        *(int *)(*piVar7 + iVar2 + 1) = unaff_r7[7];
        *(undefined1 *)(*piVar7 + iVar2 + 5) = 9;
        *(int *)(*piVar7 + iVar2 + 6) = unaff_r9 + 5;
        FUN_0c276e3c(piVar7,0xe);
        unaff_r7[0x18] = ((iVar2 + 5) - piVar7[1]) + -4;
        FUN_0c276d7c(piVar7,unaff_r7 + 0x18,4);
        FUN_0c276e3c(piVar7,0x10);
        goto LAB_0c2735f2;
      }
LAB_0c27319e:
      uVar1 = FUN_0c27159c(unaff_r7[9],0x2cbf6e20);
      return uVar1;
    }
    piVar7 = (int *)unaff_r7[9];
    iVar10 = uVar6 + 5;
    iVar11 = FUN_0c276d3c(piVar7,iVar11 + iVar10);
    if (iVar11 != 0) goto LAB_0c27319e;
    iVar11 = *piVar7;
    iVar5 = piVar7[1];
    unaff_r7[9] = (int)piVar7;
    func_0x0c595c58(iVar10 + iVar2 + iVar11,iVar11 + iVar2,iVar5 - iVar2);
    piVar7 = (int *)unaff_r7[9];
    piVar7[1] = piVar7[1] + iVar10;
    *(undefined1 *)(*piVar7 + iVar2) = 9;
    *(uint *)(*piVar7 + iVar2 + 1) = unaff_r9 + 5 + uVar6;
    unaff_r10 = iVar2;
    if (uVar6 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 0x1a;
      *(undefined1 *)(*piVar7 + iVar2 + 5) = 0x19;
    }
LAB_0c274070:
    FUN_0c276e3c(piVar7,uVar1);
    unaff_r7[0x18] = (unaff_r10 - piVar7[1]) + -4;
    FUN_0c276d7c(piVar7,unaff_r7 + 0x18,4);
  }
  else {
    if (unaff_r11 == 1) {
      if (unaff_r7[7] == 0x7fffffff) {
        if (uVar6 != 0) {
          iVar2 = unaff_r7[9];
          FUN_0c276e3c(iVar2,9);
          unaff_r7[0x18] = unaff_r9 + 6;
          FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
LAB_0c273f36:
          iVar2 = unaff_r7[9];
          FUN_0c276e3c(iVar2,0x19);
          FUN_0c276ddc(iVar2,unaff_r7[5]);
          FUN_0c276e3c(iVar2,0x1a);
          unaff_r7[0x18] = (unaff_r8 - *(int *)(iVar2 + 4)) + -4;
          FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
          goto LAB_0c2735f2;
        }
        piVar7 = (int *)unaff_r7[9];
        goto LAB_0c274070;
      }
    }
    else {
      piVar7 = (int *)unaff_r7[9];
      iVar2 = FUN_0c276d3c(piVar7,unaff_r8 + 5);
      if (iVar2 != 0) goto LAB_0c27319e;
      iVar2 = *piVar7;
      iVar11 = piVar7[1];
      unaff_r7[9] = (int)piVar7;
      iVar10 = unaff_r10 + 5;
      func_0x0c595c58(iVar2 + iVar10,iVar2 + unaff_r10,iVar11 - unaff_r10);
      piVar7 = (int *)unaff_r7[9];
      iVar2 = piVar7[1];
      unaff_r7[5] = iVar10;
      piVar7[1] = iVar2 + 5;
      *(undefined1 *)(*piVar7 + unaff_r10) = 0xf;
      *(int *)(*piVar7 + unaff_r10 + 1) = unaff_r11;
      FUN_0c276e3c(piVar7,0xe);
      piVar9 = unaff_r7 + 0x18;
      *piVar9 = (iVar10 - piVar7[1]) + -4;
      FUN_0c276d7c(piVar7,piVar9,4);
      FUN_0c276e3c(piVar7,0x10);
      if (unaff_r7[7] == 0x7fffffff) {
        iVar2 = unaff_r7[9];
        unaff_r8 = *(int *)(iVar2 + 4);
        FUN_0c276e3c(iVar2,9);
        *piVar9 = unaff_r9 + 5 + uVar6;
        FUN_0c276d7c(iVar2,piVar9,4);
        if (uVar6 == 0) {
          iVar2 = unaff_r7[9];
          FUN_0c276ddc(iVar2,unaff_r7[5]);
          FUN_0c276e3c(iVar2,7);
          *piVar9 = (unaff_r8 + -4) - *(int *)(iVar2 + 4);
          FUN_0c276d7c(iVar2,piVar9,4);
          goto LAB_0c2735f2;
        }
        goto LAB_0c273f36;
      }
    }
    if (unaff_r11 < unaff_r7[7]) {
      iVar2 = unaff_r7[9];
      FUN_0c276e3c(iVar2,0xf);
      unaff_r7[0x18] = unaff_r7[7] - unaff_r11;
      FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
      iVar11 = *(int *)(iVar2 + 4);
      FUN_0c276e3c(iVar2,9);
      unaff_r7[0x18] = unaff_r9 + 5;
      FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
      FUN_0c276ddc(iVar2,unaff_r7[5]);
      FUN_0c276e3c(iVar2,0xe);
      unaff_r7[0x18] = (iVar11 + -4) - *(int *)(iVar2 + 4);
      FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
      FUN_0c276e3c(iVar2,0x10);
    }
  }
LAB_0c2735f2:
  iVar11 = unaff_r7[6];
LAB_0c2732fe:
  *(int *)(unaff_r7[9] + 0x18) = iVar11;
  return 0;
}


