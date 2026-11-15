//  @ 0xc0fde20  (thumb)

/* WARNING: Instruction at (ram,0x0c17dee0) overlaps instruction at (ram,0x0c17dede)
    */

int * FUN_0c0fde20(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *extraout_r1;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  int *piVar12;
  int *piVar13;
  int unaff_r7;
  int unaff_r8;
  undefined8 *puVar14;
  uint unaff_r11;
  undefined8 in_d1;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 in_d25;
  undefined8 uVar15;
  
  piVar12 = (int *)(unaff_r4 + 0x34);
  do {
    while( true ) {
      piVar13 = *(int **)(unaff_r4 + 0x14);
      if (piVar13 == piVar12) {
        return param_1;
      }
      if (-1 < (int)((uint)*(ushort *)((int)piVar13 + 0x22) << 0x1e)) break;
      param_1 = (int *)FUN_0c0fddce();
      in_d1 = extraout_d1;
    }
    uVar10 = *(uint *)(piVar13[4] + -4);
    piVar4 = (int *)(*piVar13 + 0x10);
    uVar7 = uVar10 & 0x7f;
    if (uVar7 < 0x42) {
      if (0x2d < uVar7) {
        puVar9 = (undefined *)(uVar7 - 0x2e);
        switch(puVar9) {
        case (undefined *)0x0:
        case (undefined *)0x1:
        case (undefined *)0x2:
          goto code_r0x0c17deea;
        case (undefined *)0x3:
        case (undefined *)0x4:
        case (undefined *)0x6:
          goto code_r0x0c17dde6;
        case (undefined *)0x5:
        case (undefined *)0x8:
        case (undefined *)0x9:
        case (undefined *)0xa:
        case (undefined *)0xe:
        case (undefined *)0xf:
          VectorMax(in_d1,in_d25,2,1);
          goto code_r0x0c17dee4;
        case (undefined *)0x7:
          iVar5 = *(int *)(unaff_r7 + 8);
          puVar14 = (undefined8 *)(unaff_r8 + -8);
          do {
            piVar6 = piVar4 + 1;
            puVar14 = puVar14 + 1;
            *puVar14 = *(undefined8 *)(uVar10 + *piVar4 * 8);
            piVar4 = piVar6;
          } while (piVar6 != (int *)(iVar5 + (int)piVar12));
          break;
        case (undefined *)0xb:
        case (undefined *)0xc:
        case (undefined *)0xd:
        case (undefined *)0x10:
        case (undefined *)0x11:
        case (undefined *)0x12:
        case (undefined *)0x13:
          iVar5 = unaff_r4 >> 0x20;
          while( true ) {
            *(undefined2 *)(unaff_r8 + iVar5 * 2) = *(undefined2 *)(uVar10 + (int)piVar4 * 2);
            iVar5 = iVar5 + 1;
            if (iVar5 == unaff_r4) break;
            piVar4 = (int *)piVar12[iVar5];
          }
          break;
        default:
          goto LAB_0c0fdee0;
        }
        func_0x0c14ad84();
code_r0x0c17dee4:
        func_0x0c14ad84();
code_r0x0c17deea:
        goto code_r0x0c17ddb0;
      }
      if (uVar7 < 0xf) {
        if (10 < uVar7) {
LAB_0c0fde5c:
          iVar8 = *(int *)(unaff_r4 + 0xc);
          piVar4 = piVar4 + ((uVar10 << 0x11) >> 0x18) * 4;
          *(int *)(unaff_r4 + 0xc) = iVar8 + -0x10;
          iVar5 = *(int *)(iVar8 + -0xc);
          *piVar4 = *(int *)(iVar8 + -0x10);
          piVar4[1] = iVar5;
          *(undefined1 *)(piVar4 + 2) = *(undefined1 *)(iVar8 + -8);
        }
      }
      else if (uVar7 == 0x14) goto LAB_0c0fde5c;
    }
LAB_0c0fdee0:
    param_1 = (int *)func_0x0c101548();
    in_d1 = extraout_d1_00;
  } while( true );
code_r0x0c17dde6:
  *(undefined **)(unaff_r7 + 0x28) = puVar9;
  iVar5 = piVar13[0xb];
  bVar1 = *(byte *)((int)piVar4 + 0x2c66107f);
  *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
  iVar8 = 1 << (uint)bVar1;
  if (*(int *)(unaff_r7 + 0x24) == 3) {
    func_0x0c180ee4(iVar5);
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      return (int *)0x0;
    }
code_r0x0c17ddb0:
    if (0xfffffff4 < unaff_r11) {
      *piVar13 = *piVar13 + 1;
    }
    return piVar13;
  }
  *(int *)(unaff_r7 + 8) = unaff_r4 << 2;
  puVar2 = (undefined4 *)func_0x0c14da68();
  if (puVar2 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  iVar11 = 0;
  do {
    puVar2[iVar11] = iVar11;
    iVar11 = iVar11 + 1;
  } while (iVar11 != unaff_r4);
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  *(int *)(unaff_r7 + 0x30) = iVar8;
  func_0x0c180ee4(puVar2);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
code_r0x0c17de3e:
    func_0x0c14ad84();
    return (int *)0x0;
  }
  *(int *)(unaff_r7 + 4) = unaff_r4 << (*(uint *)(unaff_r7 + 0xc) & 0xff);
  iVar11 = func_0x0c14da68();
  *(int *)(unaff_r7 + 0xc) = iVar11;
  if (iVar11 == 0) goto code_r0x0c17de3e;
  uVar15 = func_0x0c4349f0(iVar11,iVar5,*(undefined4 *)(unaff_r7 + 4));
  uVar3 = (undefined4)uVar15;
  puVar9 = &UNK_0c17dea8;
  switch(iVar8) {
  case 1:
code_r0x0c1fdec8:
    func_0x0c1bafe2();
    func_0x0c1ba810();
    func_0x0c1c307a();
    break;
  case 2:
    *(undefined1 *)(unaff_r4 + 6) = 0xa8;
    break;
  case 3:
  case 5:
  case 6:
  case 7:
    func_0x0c1baf58();
    func_0x0c1c2f4a();
    func_0x0c1c303a();
    func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a();
    func_0x0c1c308a();
    func_0x0c0645e0(0x2c690185);
    func_0x0c1e3e08();
    func_0x0c1bafe2();
    iVar5 = func_0x0c434c78();
    if ((iVar5 == 0) || (iVar5 = func_0x0c434c78(), iVar5 == 0)) goto code_r0x0c1fdec8;
    break;
  case 4:
    goto code_r0x0c1fdf02;
  case 8:
code_r0x0c1fdf18:
    func_0x0c1c305a(unaff_r4,uVar3,puVar9);
    func_0x0c1c308a(unaff_r4,2,0);
    func_0x0c1bafe2(unaff_r4,5,0,0xffffffc8);
    func_0x0c433cf8(unaff_r4);
    uVar3 = func_0x0c0645e0(0x2c690195);
    func_0x0c3bdb78(unaff_r4,uVar3);
    uVar3 = func_0x0c1c13ec();
    func_0x0c3bdb30(unaff_r4,uVar3);
    func_0x0c1c1158(unaff_r4,&UNK_0c27ade5,7,0);
    piVar12 = (int *)func_0x0c1bbaba(*puVar2,1);
    return piVar12;
  default:
    goto code_r0x0c17de66;
  }
  unaff_r4 = func_0x0c3bda64(*puVar2);
  func_0x0c1baf58(unaff_r4,0x144,0x58);
  func_0x0c1c309a(unaff_r4,100,0);
  puVar9 = (undefined *)0x0;
  uVar15 = CONCAT44(0xff4788ff,unaff_r4);
code_r0x0c1fdf02:
  func_0x0c1c2f3a((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),puVar9);
  func_0x0c1c2f4a(unaff_r4,0xff,0);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  puVar9 = (undefined *)0x0;
  goto code_r0x0c1fdf18;
code_r0x0c17de66:
  func_0x0c064b80();
  puVar9 = &UNK_0c1f7fe9;
  piVar4 = extraout_r1;
  goto code_r0x0c17dde6;
}


