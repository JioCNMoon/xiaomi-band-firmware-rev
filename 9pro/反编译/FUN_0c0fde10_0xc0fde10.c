//  @ 0xc0fde10  (thumb)

/* WARNING: Instruction at (ram,0x0c17dee0) overlaps instruction at (ram,0x0c17dede)
    */

int * FUN_0c0fde10(int *param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4,
                  undefined4 param_5,int param_6)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *extraout_r1;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined *puVar12;
  int unaff_r5;
  int *piVar13;
  int *piVar14;
  int unaff_r8;
  undefined8 *puVar15;
  uint unaff_r11;
  undefined8 in_d1;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 in_d25;
  undefined8 uVar16;
  undefined1 *puStack_20;
  
  piVar3 = param_1;
  puStack_20 = param_4;
  if (param_2 != (undefined4 *)0x0) {
    piVar3 = (int *)FUN_0c0fddce(param_1,*param_2);
    in_d1 = extraout_d1;
  }
  piVar13 = param_1 + 0xd;
  do {
    while( true ) {
      piVar14 = (int *)param_1[5];
      if (piVar14 == piVar13) {
        return piVar3;
      }
      if (-1 < (int)((uint)*(ushort *)((int)piVar14 + 0x22) << 0x1e)) break;
      piVar3 = (int *)FUN_0c0fddce(param_1,1);
      in_d1 = extraout_d1_00;
    }
    uVar11 = *(uint *)(piVar14[4] + -4);
    piVar3 = (int *)(*piVar14 + 0x10);
    uVar8 = uVar11 & 0x7f;
    if (uVar8 < 0x42) {
      if (0x2d < uVar8) {
        switch(uVar8) {
        case 0x2e:
        case 0x2f:
        case 0x30:
          goto code_r0x0c17deea;
        case 0x31:
        case 0x32:
        case 0x34:
          puVar12 = &UNK_0c1fa891;
          goto code_r0x0c17dde6;
        case 0x33:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x3c:
        case 0x3d:
          VectorMax(in_d1,in_d25,2,1);
          goto code_r0x0c17dee4;
        case 0x35:
          puVar15 = (undefined8 *)(unaff_r8 + -8);
          do {
            piVar10 = piVar3 + 1;
            puVar15 = puVar15 + 1;
            *puVar15 = *(undefined8 *)(uVar11 + *piVar3 * 8);
            piVar3 = piVar10;
          } while (piVar10 != (int *)(unaff_r5 + (int)piVar13));
          break;
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x41:
          piVar10 = (int *)((int)param_1 >> 0x20);
          while( true ) {
            *(undefined2 *)(unaff_r8 + (int)piVar10 * 2) = *(undefined2 *)(uVar11 + (int)piVar3 * 2)
            ;
            piVar10 = (int *)((int)piVar10 + 1);
            if (piVar10 == param_1) break;
            piVar3 = (int *)piVar13[(int)piVar10];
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
      if (uVar8 < 0xf) {
        if (10 < uVar8) {
LAB_0c0fde5c:
          iVar9 = param_1[3];
          piVar3 = piVar3 + ((uVar11 << 0x11) >> 0x18) * 4;
          param_1[3] = iVar9 + -0x10;
          iVar7 = *(int *)(iVar9 + -0xc);
          *piVar3 = *(int *)(iVar9 + -0x10);
          piVar3[1] = iVar7;
          *(undefined1 *)(piVar3 + 2) = *(undefined1 *)(iVar9 + -8);
        }
      }
      else if (uVar8 == 0x14) goto LAB_0c0fde5c;
    }
LAB_0c0fdee0:
    piVar3 = (int *)func_0x0c101548(param_1,piVar14);
    in_d1 = extraout_d1_01;
  } while( true );
code_r0x0c17dde6:
  iVar7 = piVar14[0xb];
  bVar1 = *(byte *)((int)piVar3 + 0x2c66107f);
  iVar9 = 1 << (uint)bVar1;
  if (param_6 == 3) {
    puStack_20 = &stack0xfffffff0;
    func_0x0c180ee4(iVar7,param_1,iVar9,puVar12);
    if (unaff_r8 != 0) {
      return (int *)0x0;
    }
code_r0x0c17ddb0:
    if (0xfffffff4 < unaff_r11) {
      *piVar14 = *piVar14 + 1;
    }
    return piVar14;
  }
  puVar4 = (undefined4 *)func_0x0c14da68();
  if (puVar4 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  piVar3 = (int *)0x0;
  do {
    puVar4[(int)piVar3] = piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while (piVar3 != param_1);
  puStack_20 = &stack0xfffffff0;
  func_0x0c180ee4(puVar4,param_1,4,&UNK_0c1fb9d9);
  if (unaff_r8 != 0) {
code_r0x0c17de3e:
    func_0x0c14ad84();
    return (int *)0x0;
  }
  iVar5 = func_0x0c14da68();
  if (iVar5 == 0) goto code_r0x0c17de3e;
  uVar16 = func_0x0c4349f0(iVar5,iVar7,(int)param_1 << (uint)bVar1);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar3 = (int *)uVar16;
  puVar12 = &UNK_0c17dea8;
  switch(iVar9) {
  case 1:
code_r0x0c1fdec8:
    func_0x0c1bafe2(piVar3,uVar6,puVar12,iVar5);
    sVar2 = func_0x0c1ba810(param_1,0);
    func_0x0c1c307a(param_1,(int)(short)(sVar2 + -1),0);
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 6) = 0xa8;
    break;
  case 3:
  case 5:
  case 6:
  case 7:
    func_0x0c1baf58();
    func_0x0c1c2f4a(param_1,0);
    func_0x0c1c303a(param_1,0xffffffff,0);
    uVar6 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(param_1,uVar6,0);
    func_0x0c1c308a(param_1,2,0);
    uVar6 = func_0x0c0645e0(0x2c690185);
    func_0x0c1e3e08(param_1,uVar6);
    func_0x0c1bafe2(param_1,2,0,0xa8);
    iVar7 = func_0x0c434c78(&puStack_20,0x2c68fa91);
    if ((iVar7 == 0) || (iVar7 = func_0x0c434c78(&puStack_20,0x2c68fa97), iVar7 == 0)) {
      puVar12 = (undefined *)0x0;
      iVar5 = 100;
      uVar6 = 0xe;
      piVar3 = param_1;
      goto code_r0x0c1fdec8;
    }
    break;
  case 4:
    goto code_r0x0c1fdf02;
  case 8:
code_r0x0c1fdf18:
    func_0x0c1c305a(param_1,piVar3,puVar12);
    func_0x0c1c308a(param_1,2,0);
    func_0x0c1bafe2(param_1,5,0,0xffffffc8);
    func_0x0c433cf8(param_1);
    uVar6 = func_0x0c0645e0(0x2c690195);
    func_0x0c3bdb78(param_1,uVar6);
    uVar6 = func_0x0c1c13ec();
    func_0x0c3bdb30(param_1,uVar6);
    func_0x0c1c1158(param_1,&UNK_0c27ade5,7,0);
    piVar3 = (int *)func_0x0c1bbaba(*puVar4,1);
    return piVar3;
  default:
    goto code_r0x0c17de66;
  }
  param_1 = (int *)func_0x0c3bda64(*puVar4);
  func_0x0c1baf58(param_1,0x144,0x58);
  func_0x0c1c309a(param_1,100,0);
  puVar12 = (undefined *)0x0;
  uVar16 = CONCAT44(0xff4788ff,param_1);
code_r0x0c1fdf02:
  func_0x0c1c2f3a((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),puVar12);
  func_0x0c1c2f4a(param_1,0xff,0);
  piVar3 = (int *)func_0x0c2f3b20(0x200ba28c);
  puVar12 = (undefined *)0x0;
  goto code_r0x0c1fdf18;
code_r0x0c17de66:
  func_0x0c064b80();
  puVar12 = &UNK_0c1f7f7f;
  piVar3 = extraout_r1;
  goto code_r0x0c17dde6;
}


