// FUN_0c2739a0 @ 0xc2739a0  (thumb)

undefined4 FUN_0c2739a0(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint uVar12;
  int unaff_r9;
  int unaff_r10;
  uint uVar13;
  int unaff_r11;
  uint uVar14;
  int in_r12;
  
code_r0x0c2739a0:
  param_1 = param_1 + (uint)*(ushort *)(unaff_r6 + param_3 + 1) * 4;
FUN_0c2739aa:
  unaff_r5 = unaff_r5 + 1;
  goto FUN_0c2739ac;
LAB_0c273930:
  param_1 = (uint)*(byte *)(in_r12 + (uint)*(byte *)(unaff_r6 + param_3));
  switch((uint)*(byte *)(unaff_r6 + param_3)) {
  case 1:
  case 2:
  case 3:
  case 4:
    goto FUN_0c2739aa;
  case 5:
  case 6:
  case 0x11:
  case 0x12:
FUN_0c2739ac:
    param_3 = param_3 + param_1;
    if (param_3 < unaff_r9) goto LAB_0c273930;
    if (unaff_r5 < 1) goto FUN_0c273834;
    piVar8 = (int *)unaff_r7[9];
    FUN_0c276e3c(piVar8,10);
    iVar2 = FUN_0c276d3c(piVar8,piVar8[1] + 0x11);
    if (iVar2 != 0) goto LAB_0c27319e;
    func_0x0c595c58(unaff_r10 + 0x11 + *piVar8,*piVar8 + unaff_r10,piVar8[1] - unaff_r10);
    iVar3 = unaff_r7[7];
    piVar8[1] = piVar8[1] + 0x11;
    iVar2 = unaff_r7[6];
    *(undefined1 *)(*piVar8 + unaff_r10) = 0x1c;
    *(int *)(*piVar8 + unaff_r10 + 1) = (piVar8[1] + -0x11) - unaff_r10;
    *(int *)(*piVar8 + unaff_r10 + 5) = unaff_r11;
    *(int *)(*piVar8 + unaff_r10 + 9) = iVar3;
    *(int *)(*piVar8 + unaff_r10 + 0xd) = unaff_r5;
    goto LAB_0c2732fe;
  default:
FUN_0c273834:
    piVar8 = unaff_r7 + 0x18;
    func_0x0c596e18(piVar8,0,0xff);
    if (unaff_r9 < 1) goto LAB_0c27400c;
    iVar2 = 0;
    iVar3 = -2;
    unaff_r7[2] = unaff_r11;
    unaff_r7[3] = unaff_r10;
    unaff_r7[4] = 0;
    unaff_r7[1] = unaff_r8;
    break;
  case 0x15:
    goto code_r0x0c2739a0;
  case 0x16:
    param_1 = param_1 + (uint)*(ushort *)(unaff_r6 + param_3 + 1) * 8;
    goto FUN_0c2739aa;
  }
  do {
    uVar7 = (uint)*(byte *)(*(byte *)(unaff_r6 + iVar2) + 0x2cd8af44);
    switch((uint)*(byte *)(unaff_r6 + iVar2)) {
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
      if (iVar3 == -2) {
        iVar3 = 0;
      }
      break;
    case 0xb:
    case 0xc:
      uVar9 = (uint)*(byte *)(unaff_r6 + iVar2 + 1);
      *(byte *)((int)piVar8 + uVar9) = *(byte *)((int)piVar8 + uVar9) | 1;
      break;
    case 0xd:
      uVar9 = (uint)*(byte *)(unaff_r6 + iVar2 + 1);
      uVar12 = (uint)*(byte *)(unaff_r6 + iVar2 + 2);
      if (uVar9 < uVar12) {
        uVar13 = uVar12 - uVar9;
        if (2 < uVar13 - 1) {
          uVar14 = uVar13 & 0xfffffffc;
          *unaff_r7 = unaff_r6;
          puVar4 = (uint *)((int)piVar8 + uVar9);
          do {
            puVar5 = puVar4 + 1;
            *puVar4 = *puVar4 | 0x1010101;
            puVar4 = puVar5;
          } while (puVar5 != (uint *)((int)((int)piVar8 + uVar9) + uVar14));
          unaff_r6 = *unaff_r7;
          uVar9 = uVar9 + uVar14;
          if (uVar13 == uVar14) break;
        }
        *(byte *)((int)piVar8 + uVar9) = *(byte *)((int)piVar8 + uVar9) | 1;
        uVar13 = uVar9 + 1;
        if (uVar13 < uVar12) {
          uVar9 = uVar9 + 2;
          *(byte *)((int)piVar8 + uVar13) = *(byte *)((int)piVar8 + uVar13) | 1;
          if (uVar9 < uVar12) {
            *(byte *)((int)piVar8 + uVar9) = *(byte *)((int)piVar8 + uVar9) | 1;
          }
        }
      }
      break;
    case 0x13:
    case 0x14:
      uVar9 = (uint)*(byte *)(unaff_r6 + iVar2 + 1);
      unaff_r7[4] = 1;
      *(byte *)((int)piVar8 + uVar9) = *(byte *)((int)piVar8 + uVar9) | 2;
      break;
    case 0x15:
      uVar7 = uVar7 + (uint)*(ushort *)(unaff_r6 + iVar2 + 1) * 4;
      goto code_r0x0c2738c2;
    case 0x16:
      uVar7 = uVar7 + (uint)*(ushort *)(unaff_r6 + iVar2 + 1) * 8;
code_r0x0c2738c2:
      if (iVar3 == -2) {
        iVar3 = 1;
      }
    }
    iVar2 = iVar2 + uVar7;
  } while (iVar2 < unaff_r9);
  unaff_r11 = unaff_r7[2];
  unaff_r10 = unaff_r7[3];
  unaff_r8 = unaff_r7[1];
  if (unaff_r7[4] != 0) {
    do {
      piVar10 = (int *)((int)piVar8 + 1);
      if ((char)*piVar8 == '\x03') {
        uVar7 = 0;
        goto LAB_0c2738f8;
      }
      piVar8 = piVar10;
    } while (piVar10 != (int *)((int)unaff_r7 + 0x15f));
  }
  if (iVar3 == -2) {
LAB_0c27400c:
    uVar7 = 1;
  }
  else {
    uVar7 = (uint)(iVar3 == 0);
  }
LAB_0c2738f8:
  uVar1 = 8;
  if (unaff_r11 == 0) {
    piVar8 = (int *)unaff_r7[9];
    iVar2 = unaff_r10;
    if (piVar8[0xd] != unaff_r7[8]) {
      iVar2 = FUN_0c276d3c(piVar8,unaff_r8 + 3);
      if (iVar2 != 0) goto LAB_0c27319e;
      iVar3 = *piVar8;
      iVar11 = piVar8[1];
      unaff_r7[9] = (int)piVar8;
      iVar2 = unaff_r10 + 3;
      func_0x0c595c58(iVar3 + iVar2,iVar3 + unaff_r10,iVar11 - unaff_r10);
      piVar8 = (int *)unaff_r7[9];
      piVar8[1] = piVar8[1] + 3;
      *(undefined1 *)(*piVar8 + unaff_r10) = 0xd;
      *(char *)(*piVar8 + unaff_r10 + 1) = (char)unaff_r7[8];
      *(char *)(*piVar8 + unaff_r10 + 2) = (char)piVar8[0xd] + -1;
    }
    if (unaff_r7[7] == 0) {
      *(int *)(unaff_r7[9] + 4) = iVar2;
      goto LAB_0c2735f2;
    }
    iVar3 = *(int *)(unaff_r7[9] + 4);
    if (unaff_r7[7] == 1) {
      piVar8 = (int *)unaff_r7[9];
      iVar3 = FUN_0c276d3c(piVar8,iVar3 + 5);
      if (iVar3 == 0) {
        func_0x0c595c58(iVar2 + 5 + *piVar8,*piVar8 + iVar2,piVar8[1] - iVar2);
        piVar8[1] = piVar8[1] + 5;
        *(undefined1 *)(*piVar8 + iVar2) = 9;
        *(int *)(*piVar8 + iVar2 + 1) = unaff_r9;
        goto LAB_0c2735f2;
      }
LAB_0c27319e:
      uVar1 = FUN_0c27159c(unaff_r7[9],0x2cbf6e20);
      return uVar1;
    }
    if (unaff_r7[7] != 0x7fffffff) {
      piVar8 = (int *)unaff_r7[9];
      iVar3 = FUN_0c276d3c(piVar8,iVar3 + 10);
      if (iVar3 == 0) {
        func_0x0c595c58(iVar2 + 10 + *piVar8,*piVar8 + iVar2,piVar8[1] - iVar2);
        piVar8[1] = piVar8[1] + 10;
        *(undefined1 *)(*piVar8 + iVar2) = 0xf;
        *(int *)(*piVar8 + iVar2 + 1) = unaff_r7[7];
        *(undefined1 *)(*piVar8 + iVar2 + 5) = 9;
        *(int *)(*piVar8 + iVar2 + 6) = unaff_r9 + 5;
        FUN_0c276e3c(piVar8,0xe);
        unaff_r7[0x18] = ((iVar2 + 5) - piVar8[1]) + -4;
        FUN_0c276d7c(piVar8,unaff_r7 + 0x18,4);
        FUN_0c276e3c(piVar8,0x10);
        goto LAB_0c2735f2;
      }
      goto LAB_0c27319e;
    }
    piVar8 = (int *)unaff_r7[9];
    iVar11 = uVar7 + 5;
    iVar3 = FUN_0c276d3c(piVar8,iVar3 + iVar11);
    if (iVar3 != 0) goto LAB_0c27319e;
    iVar3 = *piVar8;
    iVar6 = piVar8[1];
    unaff_r7[9] = (int)piVar8;
    func_0x0c595c58(iVar11 + iVar2 + iVar3,iVar3 + iVar2,iVar6 - iVar2);
    piVar8 = (int *)unaff_r7[9];
    piVar8[1] = piVar8[1] + iVar11;
    *(undefined1 *)(*piVar8 + iVar2) = 9;
    *(uint *)(*piVar8 + iVar2 + 1) = unaff_r9 + 5 + uVar7;
    unaff_r10 = iVar2;
    if (uVar7 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 0x1a;
      *(undefined1 *)(*piVar8 + iVar2 + 5) = 0x19;
    }
LAB_0c274070:
    FUN_0c276e3c(piVar8,uVar1);
    unaff_r7[0x18] = (unaff_r10 - piVar8[1]) + -4;
    FUN_0c276d7c(piVar8,unaff_r7 + 0x18,4);
  }
  else {
    if (unaff_r11 == 1) {
      if (unaff_r7[7] == 0x7fffffff) {
        if (uVar7 != 0) {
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
        piVar8 = (int *)unaff_r7[9];
        goto LAB_0c274070;
      }
    }
    else {
      piVar8 = (int *)unaff_r7[9];
      iVar2 = FUN_0c276d3c(piVar8,unaff_r8 + 5);
      if (iVar2 != 0) goto LAB_0c27319e;
      iVar2 = *piVar8;
      iVar3 = piVar8[1];
      unaff_r7[9] = (int)piVar8;
      iVar11 = unaff_r10 + 5;
      func_0x0c595c58(iVar2 + iVar11,iVar2 + unaff_r10,iVar3 - unaff_r10);
      piVar8 = (int *)unaff_r7[9];
      iVar2 = piVar8[1];
      unaff_r7[5] = iVar11;
      piVar8[1] = iVar2 + 5;
      *(undefined1 *)(*piVar8 + unaff_r10) = 0xf;
      *(int *)(*piVar8 + unaff_r10 + 1) = unaff_r11;
      FUN_0c276e3c(piVar8,0xe);
      piVar10 = unaff_r7 + 0x18;
      *piVar10 = (iVar11 - piVar8[1]) + -4;
      FUN_0c276d7c(piVar8,piVar10,4);
      FUN_0c276e3c(piVar8,0x10);
      if (unaff_r7[7] == 0x7fffffff) {
        iVar2 = unaff_r7[9];
        unaff_r8 = *(int *)(iVar2 + 4);
        FUN_0c276e3c(iVar2,9);
        *piVar10 = unaff_r9 + 5 + uVar7;
        FUN_0c276d7c(iVar2,piVar10,4);
        if (uVar7 == 0) {
          iVar2 = unaff_r7[9];
          FUN_0c276ddc(iVar2,unaff_r7[5]);
          FUN_0c276e3c(iVar2,7);
          *piVar10 = (unaff_r8 + -4) - *(int *)(iVar2 + 4);
          FUN_0c276d7c(iVar2,piVar10,4);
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
      iVar3 = *(int *)(iVar2 + 4);
      FUN_0c276e3c(iVar2,9);
      unaff_r7[0x18] = unaff_r9 + 5;
      FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
      FUN_0c276ddc(iVar2,unaff_r7[5]);
      FUN_0c276e3c(iVar2,0xe);
      unaff_r7[0x18] = (iVar3 + -4) - *(int *)(iVar2 + 4);
      FUN_0c276d7c(iVar2,unaff_r7 + 0x18,4);
      FUN_0c276e3c(iVar2,0x10);
    }
  }
LAB_0c2735f2:
  iVar2 = unaff_r7[6];
LAB_0c2732fe:
  *(int *)(unaff_r7[9] + 0x18) = iVar2;
  return 0;
}


