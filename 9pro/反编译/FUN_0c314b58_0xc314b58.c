//  @ 0xc314b58  (thumb)

/* WARNING: Instruction at (ram,0x0c394d0c) overlaps instruction at (ram,0x0c394d0a)
    */

void FUN_0c314b58(uint param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined1 uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *unaff_r9;
  int iVar15;
  int unaff_r10;
  int iVar16;
  ushort *in_r12;
  bool bVar17;
  undefined8 unaff_d8;
  undefined8 in_d27;
  undefined8 in_d31;
  ushort *in_stack_00000004;
  int in_stack_0000000c;
  int in_stack_00000010;
  ushort *in_stack_00000024;
  int in_stack_00000028;
  undefined4 *in_stack_0000002c;
  int *in_stack_00000060;
  undefined4 *in_stack_00000064;
  undefined4 in_stack_00000108;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iStack_4;
  
  uVar13 = (uint)param_2[1];
  puVar3 = param_2 + 2;
  uVar1 = *param_2;
  piVar14 = (int *)(uint)uVar1;
  if (uVar13 == 0x428) {
    puVar3 = (ushort *)func_0x0c071170(4);
    *puVar3 = param_2[2];
    puVar3[1] = 0xe0;
    uVar9 = 0x810d0407;
LAB_0c314d42:
    uVar9 = FUN_0c310e10(puVar3,0,uVar9);
    FUN_0c312aa4(param_1,uVar9);
LAB_0c314b82:
    return;
  }
  if (0x428 < uVar13) {
    if (0x2012 < uVar13) {
      if (uVar13 == 0x2044) {
        if (piVar14 != (int *)0x102) {
          return;
        }
        uVar9 = 0x8822045;
        puVar3 = (ushort *)0x0;
      }
      else {
        if (0x2044 < uVar13) {
          return;
        }
        if (uVar13 < 0x2029) {
          if (uVar13 < 0x2027) {
            return;
          }
          FUN_0c313368(param_1,uVar13,puVar3,piVar14);
          return;
        }
        if (uVar13 != 0x2043) {
          return;
        }
        iVar2 = FUN_0c30e1a8(param_1);
        if (iVar2 != 0) {
          if ((piVar14 == (int *)0x102) && (*(char *)(iVar2 + 0x29) == 'A')) {
            FUN_0c3130e0(iVar2,0);
            return;
          }
          FUN_0c313cf0(iVar2,(char)uVar1);
          return;
        }
        if (piVar14 != (int *)0x102) {
          return;
        }
        uVar9 = 0x882200e;
        puVar3 = (ushort *)0x0;
      }
      goto LAB_0c314d42;
    }
    if (uVar13 < 0x200a) {
      if ((uVar13 & 0xfffffffd) == 0x804) {
        iVar2 = FUN_0c31058c(param_1,param_2[2]);
        if (iVar2 == 0) {
          return;
        }
        if (piVar14 == (int *)0x2) {
          return;
        }
        if (piVar14 == (int *)0x104) {
          return;
        }
        if (*(char *)(iVar2 + 0xc) == -0x3d) {
          uVar13 = 3;
        }
        else if (*(char *)(iVar2 + 0xc) == -0x3e) {
          uVar13 = ((*(uint *)(param_1 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
        }
        else {
          uVar13 = *(uint *)(param_1 + 0x8c) & 2;
        }
        FUN_0c3107e6(param_1,uVar13);
        if (param_2[1] == 0x804) {
          uVar11 = 2;
        }
        else {
          uVar11 = 3;
        }
        *(undefined1 *)(iVar2 + 0x2c) = uVar11;
        return;
      }
      if (uVar13 != 0x803) {
        return;
      }
      iVar2 = FUN_0c31058c(param_1,param_2[2]);
      if (iVar2 == 0) {
        return;
      }
      if (piVar14 == (int *)0x2) {
        return;
      }
      if (piVar14 == (int *)0x104) {
        return;
      }
      if (*(char *)(iVar2 + 0x2c) != '\0') {
        return;
      }
      if (*(byte **)(iVar2 + 0x30) == (byte *)0x0) {
        return;
      }
      *(undefined1 *)(iVar2 + 0x2f) = 0;
      bVar10 = 0;
      if (*param_2 == 0x23) {
        bVar10 = **(byte **)(iVar2 + 0x30) >> 1;
      }
      *(byte *)(iVar2 + 0x2e) = bVar10;
      func_0x0c46a630(param_1,1000,0,8,3);
      return;
    }
    bVar17 = 7 < uVar13 - 0x200a;
    iVar2 = 0xc314b9c;
    switch(uVar13 - 0x200a) {
    case 0:
    case 2:
      in_r12 = (ushort *)0xc314b9d;
      uVar8 = param_1;
      goto code_r0x0c394e60;
    case 1:
    case 5:
    case 6:
      goto code_r0x0c394b82;
    case 3:
code_r0x0c394cde:
      uVar9 = func_0x0c34f43c(in_stack_00000004 + 8);
      uVar4 = func_0x0c434888();
      func_0x0c0781a8(&stack0x00000024,uVar9,uVar4);
      piVar12 = in_stack_00000060;
      goto code_r0x0c394cfc;
    case 4:
      goto code_r0x0c394e6c;
    case 7:
    case 8:
code_r0x0c394cc6:
      if (in_stack_00000004 != in_stack_00000024) {
        if ((param_1 == 0) && (*piVar14 != 0)) {
          iVar2 = func_0x0c1d1e50();
          *in_stack_00000060 = iVar2;
        }
        goto code_r0x0c394cde;
      }
      break;
    default:
      goto LAB_0c314b82;
    }
    goto code_r0x0c394d78;
  }
  uVar13 = uVar13 - 0x401;
  if (0x18 < (uVar13 & 0xffff)) {
    return;
  }
  bVar17 = uVar13 == 0x18;
  piVar12 = (int *)0xc314bcc;
  switch(uVar13) {
  case 0:
    in_stack_00000108 = 0xfffffbff;
code_r0x0c394d10:
    puVar5 = in_stack_0000002c;
    if (in_stack_0000002c != (undefined4 *)0x0) goto code_r0x0c394d1a;
    break;
  case 1:
  case 2:
  case 3:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
code_r0x0c394b82:
    do {
      func_0x0c3a6a90(param_2 + 0x12,unaff_r9 + 9,1);
      do {
        iVar2 = in_stack_00000010;
        iVar16 = 0;
        iVar19 = 1;
        iVar20 = 0;
        iVar21 = 0;
        iStack_4 = 0;
        iVar18 = -1;
        for (iVar15 = in_stack_0000000c; iVar2 != iVar15; iVar15 = iVar15 + 0xc) {
          func_0x0c07813e(&stack0x00000018,iVar15);
          in_stack_00000024 = (ushort *)0x0;
          in_stack_00000028 = 0;
          in_stack_0000002c = (undefined4 *)0x0;
          func_0x0c3945bc(&stack0x00000018,&stack0x00000024,0x3a,1);
          if (in_stack_00000028 - (int)in_stack_00000024 == 0x18) {
            iVar6 = func_0x0c3a95b8();
            bVar17 = (int)((uint)(byte)in_stack_00000024[6] << 0x1f) < 0;
            puVar3 = in_stack_00000024;
            if (bVar17) {
              puVar3 = *(ushort **)(in_stack_00000024 + 10);
            }
            if (!bVar17) {
              puVar3 = (ushort *)((int)puVar3 + 0xd);
            }
            iVar7 = (**(code **)(*(int *)param_2 + 8))(param_2);
            if (iVar7 != 0) {
              if (iVar6 < 0x72) {
                if (iVar6 < 0x6e) {
                  if (iVar6 == 0x57) {
                    uVar9 = func_0x0c065b16(puVar3);
                    iVar18 = func_0x0c38e5d0(uVar13,uVar9);
                  }
                }
                else {
                  switch(iVar6) {
                  case 0x6f:
                    uVar9 = func_0x0c065b16(puVar3);
                    iVar20 = func_0x0c38e5d0(uVar13,uVar9);
                    break;
                  case 0x70:
                    uVar9 = func_0x0c065b16(puVar3);
                    iVar16 = func_0x0c38e5d0(uVar13,uVar9);
                    break;
                  case 0x71:
                    uVar9 = func_0x0c065b16(puVar3);
                    iStack_4 = func_0x0c38e5d0(uVar13,uVar9);
                    break;
                  default:
                    uVar9 = func_0x0c065b16(puVar3);
                    iVar21 = func_0x0c38e5d0(uVar13,uVar9);
                  }
                }
              }
              else if (iVar6 == 0x98) {
                iVar19 = func_0x0c3b4010(puVar3);
              }
            }
          }
          func_0x0c1812d2(&stack0x00000024);
          func_0x0c0761d8(&stack0x00000018);
        }
        if ((param_1 != 0) || (*piVar14 == 0)) {
          if (*in_stack_00000060 != 0) {
            func_0x0c3a6a90(*in_stack_00000060 + 8,param_2 + 0x12,0);
          }
code_r0x0c394ca4:
          func_0x0c1812d2(&stack0x0000000c);
          func_0x0c34f82c(&stack0x00000024);
          in_stack_00000004 = in_stack_00000024;
          func_0x0c34f414(&stack0x00000024);
          goto code_r0x0c394cc6;
        }
        if (((iVar18 == -1) && (iVar19 == 1)) &&
           (((iVar20 == 0 && iStack_4 == 0) && iVar16 == 0) && iVar21 == 0)) {
code_r0x0c394c90:
          func_0x0c1c2d28(*piVar14,param_2 + 0x12,0);
          *in_stack_00000064 = param_2;
          goto code_r0x0c394ca4;
        }
        uVar9 = func_0x0c071170(8);
        func_0x0c1d920c();
        puVar5 = *(undefined4 **)(uVar13 + 0x250);
        if (puVar5 != *(undefined4 **)(uVar13 + 0x254)) {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = uVar9;
          }
          *(undefined4 **)(uVar13 + 0x250) = puVar5 + 1;
code_r0x0c394c00:
          if (0 < iVar18) {
            iVar18 = iVar18 - *(short *)(*(int *)(*(int *)(*(int *)(uVar13 + 0x244) + -4) + 8) + 8);
            func_0x0c1d9dd0(uVar9,0x59,(int)(short)iVar18);
            iVar18 = iVar18 >> 1;
            iStack_4 = iStack_4 + iVar18;
            iVar21 = iVar21 + iVar18;
          }
          if (iVar19 != 1) {
            func_0x0c1c308a(*piVar14,iVar19,0);
          }
          if (0 < iStack_4) {
            func_0x0c1d9dfc(uVar9,(int)(short)iStack_4);
          }
          if (0 < iVar21) {
            func_0x0c1d9e0a(uVar9,(int)(short)iVar21);
          }
          if (0 < iVar20) {
            func_0x0c1d9e18(uVar9,(int)(short)iVar20);
          }
          if (0 < iVar16) {
            func_0x0c1d9e26(uVar9,(int)(short)iVar16);
          }
          func_0x0c1c2d28(*piVar14,uVar9,0);
          goto code_r0x0c394c90;
        }
        uVar8 = (int)puVar5 - *(int *)(uVar13 + 0x24c);
        iVar2 = (int)uVar8 >> 2;
        in_r12 = (ushort *)(iVar2 + 1);
        if (in_r12 < (ushort *)0x40000000) {
          if (uVar8 < 0x7ffffff9) {
            puVar3 = (ushort *)(iVar2 << 1);
            if ((ushort *)(iVar2 << 1) < in_r12) {
              puVar3 = in_r12;
            }
          }
          else {
            puVar3 = (ushort *)0x3fffffff;
          }
          func_0x0c187df8(&stack0x00000024,puVar3);
          if (in_stack_0000002c != (undefined4 *)0x0) {
            *in_stack_0000002c = uVar9;
          }
          in_stack_0000002c = in_stack_0000002c + 1;
          func_0x0c187582(uVar13 + 0x24c,&stack0x00000024);
          func_0x0c18755e(&stack0x00000024);
          goto code_r0x0c394c00;
        }
        uVar8 = func_0x0c064b80();
code_r0x0c394e60:
        if (uVar8 < 0x7ffffff9) {
          puVar3 = (ushort *)(iVar2 << 1);
          bVar17 = in_r12 <= puVar3;
code_r0x0c394e6c:
          if (!bVar17) {
            puVar3 = in_r12;
          }
        }
        else {
          puVar3 = (ushort *)0x3fffffff;
        }
        func_0x0c187df8(&stack0x00000024,puVar3);
        if (in_stack_0000002c != (undefined4 *)0x0) {
          *in_stack_0000002c = param_2;
        }
        in_stack_0000002c = in_stack_0000002c + 1;
        func_0x0c187582(uVar13 + 0x240,&stack0x00000024);
        func_0x0c18755e(&stack0x00000024);
      } while ((param_1 == 0) ||
              (unaff_r9 = (undefined4 *)*in_stack_00000064, unaff_r9 == (undefined4 *)0x0));
      func_0x0c3a0708(param_2,unaff_r9 + 2);
    } while( true );
  case 4:
    VectorComplexAdd(in_d31,in_d27,unaff_d8,0x10e,2);
    uVar9 = 0xfffffc0f;
    goto code_r0x0c394d52;
  case 5:
    if (*piVar14 == 0) {
      func_0x0c398e48(2,0x2c743e84,0x2c743e5f);
      return;
    }
    iVar2 = func_0x0c1d1e50();
    *in_stack_00000060 = iVar2;
    func_0x0c1d1e84(iVar2,0x2c639e56);
    return;
  case 7:
    goto code_r0x0c394dd4;
  case 8:
  case 9:
    goto code_r0x0c394d98;
  case 0x10:
code_r0x0c394cfc:
    param_2 = (ushort *)*piVar12;
    if ((int)in_stack_00000024 << 0x1f < 0) goto code_r0x0c394d0a;
    if (param_2 == (ushort *)0x0) break;
    puVar5 = (undefined4 *)((int)&stack0x00000024 + 1);
code_r0x0c394d1a:
    unaff_r10 = *(int *)param_2;
    bVar17 = unaff_r10 == 0;
    unaff_r9 = puVar5;
    goto code_r0x0c394d24;
  case 0x12:
code_r0x0c394d0a:
    if (param_2 != (ushort *)0x0) goto code_r0x0c394d10;
    break;
  case 0x18:
    puVar5 = (undefined4 *)0xf;
    bVar17 = false;
code_r0x0c394d24:
    if ((bVar17) || ((int)((uint)(byte)param_2[8] << 0x1f) < 0)) {
      iVar2 = func_0x0c434888(puVar5);
      uVar9 = func_0x0c1d78e8(iVar2 + 1);
    }
    else {
      iVar2 = func_0x0c434888(puVar5);
      uVar9 = func_0x0c1d998c(unaff_r10,iVar2 + 1);
    }
code_r0x0c394d52:
    *(undefined4 *)param_2 = uVar9;
    *(byte *)(param_2 + 8) = (byte)param_2[8] & 0xfe;
    func_0x0c0669b4(uVar9,unaff_r9);
    func_0x0c1d1e32(*(undefined4 *)(param_2 + 2));
    break;
  default:
    goto LAB_0c314b82;
  }
  func_0x0c0761d8(&stack0x00000024);
code_r0x0c394d78:
  func_0x0c34f82c(&stack0x00000024);
  puVar3 = in_stack_00000024;
  func_0x0c34f414(&stack0x00000024);
  bVar17 = puVar3 == in_stack_00000024;
code_r0x0c394d98:
  if ((!bVar17) && (puVar3[0xf] == 4)) {
    func_0x0c34f460(&stack0x00000024,puVar3 + 8);
    for (param_2 = (ushort *)func_0x0c34f514(in_stack_00000024);
        puVar3 = (ushort *)func_0x0c34f534(in_stack_00000024), param_2 != puVar3;
        param_2 = param_2 + 8) {
      func_0x0c394a30(uVar13,param_2,param_1,piVar14,in_stack_00000060,in_stack_00000064);
code_r0x0c394dd4:
    }
  }
  return;
}


