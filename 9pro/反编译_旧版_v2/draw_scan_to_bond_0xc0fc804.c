// draw_scan_to_bond @ 0xc0fc804  (thumb)

/* WARNING: Instruction at (ram,0x0c17cb88) overlaps instruction at (ram,0x0c17cb86)
    */

int * draw_scan_to_bond(int *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_r5;
  undefined4 *puVar8;
  int *unaff_r6;
  int *piVar9;
  int *piVar10;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  int iVar11;
  undefined4 uVar12;
  int *unaff_r10;
  uint *puVar13;
  undefined4 in_lr;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int in_stack_00000008;
  int in_stack_0000000c;
  int *piVar17;
  undefined1 *puVar18;
  int iStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  undefined4 uStack_4;
  
  piStack_50 = param_3;
  uStack_4 = in_lr;
  reminder_password_close(param_1[0xd]);
  iVar6 = param_1[4];
  if (iVar6 == 0x7e) {
    piVar9 = (int *)0x1;
    goto LAB_0c0fc8e2;
  }
  puVar8 = unaff_r5;
  piVar9 = unaff_r6;
  if (0x7e < iVar6) {
    if (iVar6 == 0x10f) {
      piVar9 = (int *)0x2;
      goto LAB_0c0fc8e2;
    }
    if (iVar6 == 0x114) {
      param_2[4] = 0xffffffff;
      param_2[5] = 0xffffffff;
      cVar4 = '\x02';
LAB_0c0fc87c:
      *(char *)param_2 = cVar4;
      param_2[2] = 0;
    }
    else {
      if (iVar6 < 0x115) {
        if (iVar6 == 0x109) {
          draw_bind_success(param_1);
          uVar15 = setting_destroy(param_1,param_2,0,param_1[1]);
          goto LAB_0c0fc94c;
        }
        if (iVar6 < 0x10a) goto LAB_0c0fc82e;
        if (iVar6 != 0x10e) goto LAB_0c0fc83e;
        param_2[4] = 0xffffffff;
        param_2[5] = 0xffffffff;
        cVar4 = '\x01';
        goto LAB_0c0fc87c;
      }
      if (iVar6 == 0x123) {
        param_2[4] = 0xffffffff;
        param_2[5] = 0xffffffff;
        *(char *)param_2 = '\x06';
        param_2[2] = 0;
        uVar1 = param_1[7];
        param_2[2] = param_1[6];
        param_2[3] = uVar1;
      }
      else if (iVar6 < 0x124) {
        if (iVar6 == 0x119) {
          piVar5 = (int *)param_1[0xc];
          if (*(char *)(*piVar5 + 7) == '\0') {
            piVar5 = (int *)on_create(param_1,0x2c64acdb);
          }
          uVar1 = func_0x0c0ff660(piVar5,0x1000050);
          param_2[4] = 0xffffffff;
          param_2[5] = 0xffffffff;
          param_2[2] = uVar1;
          *(char *)param_2 = '\x13';
        }
        else {
          if (iVar6 != 0x122) goto LAB_0c0fc83e;
          param_2[4] = 0xffffffff;
          param_2[5] = 0xffffffff;
          *(char *)param_2 = '\x05';
          param_2[2] = 0;
          uVar1 = param_1[7];
          param_2[2] = param_1[6];
          param_2[3] = uVar1;
        }
      }
      else {
        if (iVar6 != 0x125) {
LAB_0c0fc83e:
          uVar15 = func_0x0c0fd30c(param_1,param_2);
          goto LAB_0c0fc94c;
        }
        uVar1 = param_1[6];
        param_2[4] = 0xffffffff;
        param_2[5] = 0xffffffff;
        param_2[2] = uVar1;
        *(char *)param_2 = '\a';
      }
    }
    uVar15 = draw_bind_success(param_1);
    goto LAB_0c0fc94c;
  }
  if (iVar6 == 0x23) {
    piVar9 = (int *)0x3;
  }
  else {
    if (iVar6 != 0x2d) {
LAB_0c0fc82e:
      if (iVar6 != 0x7b) {
        if (iVar6 != 0x107) goto LAB_0c0fc83e;
        param_2[4] = 0xffffffff;
        param_2[5] = 0xffffffff;
        cVar4 = '\x03';
        goto LAB_0c0fc87c;
      }
      uVar15 = func_0x0c0fd058(param_1,param_2);
      goto LAB_0c0fc94c;
    }
    piVar9 = (int *)0x0;
  }
LAB_0c0fc8e2:
  unaff_r9 = (int *)param_1[1];
  draw_bind_success(param_1);
  draw_scan_to_bond(param_1,param_2,0xc);
  puVar8 = (undefined4 *)param_1[0xc];
  func_0x0c0ff86c(puVar8,param_2);
  if (piVar9 != (int *)0x2) {
    if ((piVar9 == (int *)0x3) ||
       (uVar15 = func_0x0c0ffa06(puVar8,piVar9 + 3,param_2,0x2c64afa0), (int)uVar15 == 0)) {
      piStack_4c = (int *)func_0x0c104a12(puVar8,param_2);
      func_0x0c0ff7bc(puVar8,param_2);
      uVar1 = func_0x0c0ff6c0(puVar8,(int)piVar9 + 0x31,0,piStack_4c,0,0);
      param_2[2] = uVar1;
      *(char *)param_2 = '\x11';
      uVar15 = func_0x0c0ffb44(puVar8,unaff_r9);
    }
    goto LAB_0c0fc94c;
  }
  switch((char)*param_2) {
  case '\x01':
  case '\x03':
    cVar4 = '\x02';
    break;
  case '\x02':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
    cVar4 = '\x03';
    break;
  case '\b':
  case '\x11':
    if ((char)*param_2 != '\b') {
      func_0x0c0ff7a4(puVar8,1);
      func_0x0c1047de(puVar8,param_2,*(byte *)(puVar8 + 0xd) - 1);
    }
    func_0x0c0ff7bc(puVar8,param_2);
    uVar1 = func_0x0c0ff660(puVar8,param_2[2] << 0x10 | 0x33);
    cVar4 = '\x11';
    param_2[2] = uVar1;
    break;
  default:
    goto LAB_0c0fc9a6;
  case '\x10':
    func_0x0c476818(*puVar8,param_2[2]);
    goto LAB_0c0fc9a6;
  }
  *(char *)param_2 = cVar4;
LAB_0c0fc9a6:
  uVar1 = param_2[4];
  param_2[4] = param_2[5];
  param_2[5] = uVar1;
  func_0x0c0ff61a(puVar8);
  uVar15 = func_0x0c0ff61a(puVar8,param_2[4]);
LAB_0c0fc94c:
  uVar1 = (uint)uVar15;
  iVar6 = param_1[4];
  if (iVar6 == 0x7e) {
    piVar9 = (int *)0x9;
    goto LAB_0c0fca74;
  }
  if (iVar6 < 0x7f) {
    if (0x2f < iVar6) {
      if (iVar6 == 0x5e) {
        piVar9 = (int *)0x4;
      }
      else if (iVar6 < 0x5f) {
        if (iVar6 == 0x3c) {
          piVar9 = (int *)0xe;
        }
        else if (iVar6 == 0x3e) {
          piVar9 = (int *)0x11;
        }
        else {
          piVar9 = (int *)0x15;
        }
      }
      else if (iVar6 == 0x7c) {
        piVar9 = (int *)0x8;
      }
      else {
        piVar9 = (int *)0x15;
      }
      goto LAB_0c0fca74;
    }
    if (iVar6 < 0x25) goto LAB_0c0fc966;
    uVar7 = iVar6 - 0x25;
    piVar5 = (int *)&UNK_0c0fcaa8;
    switch(uVar7) {
    case 0:
      uVar1 = 0;
    case 5:
      uVar7 = uVar7 * 0x10 & 0x10;
      uVar1 = (uVar1 << 0x14) >> 0x1c;
      break;
    case 1:
      goto code_r0x0c17cb60;
    case 2:
    case 3:
    case 4:
    case 7:
    case 9:
      goto code_r0x0c17c966;
    case 6:
      goto code_r0x0c17cb7e;
    case 8:
      return piStack_38;
    case 10:
      uVar1 = 3;
      break;
    default:
      goto LAB_0c0fc966;
    }
    uVar1 = uVar1 | uVar7;
code_r0x0c17cb60:
code_r0x0c17cb64:
    uVar15 = CONCAT44((int)&uStack_44 + 3,uVar1);
code_r0x0c17cb68:
    uVar7 = 0;
    goto code_r0x0c17cb6c;
  }
  if (iVar6 == 0x101) {
    piVar9 = (int *)0x13;
    goto LAB_0c0fca74;
  }
  uVar7 = iVar6 - 0x110;
  if (0xf < uVar7) {
LAB_0c0fc966:
    piVar9 = (int *)0x15;
LAB_0c0fca74:
    do {
      piVar5 = piVar9;
      if ((piVar5 == (int *)0x15) ||
         ((int)(uint)*(byte *)((int)piVar5 * 2 + 0x2c64b21d) <= (int)piStack_50)) {
        *(int *)(param_1[0xd] + 0x60) = *(int *)(param_1[0xd] + 0x60) + 1;
        return piVar5;
      }
      iVar11 = param_1[1];
      draw_bind_success(param_1);
      iVar6 = param_1[0xc];
      func_0x0c0ff86c(iVar6,param_2);
      switch(piVar5) {
      case (int *)0x0:
      case (int *)0x1:
      case (int *)0x2:
      case (int *)0x3:
      case (int *)0x4:
      case (int *)0x5:
      case (int *)0x6:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xa:
      case (int *)0xb:
        iVar2 = func_0x0c0ff52a(param_2,0);
        goto code_r0x0c0fcc56;
      case (int *)0xc:
        func_0x0c1049e6(iVar6,param_2);
        break;
      case (int *)0xd:
      case (int *)0x10:
        iVar2 = func_0x0c0ff52a(param_2,0);
        if (iVar2 == 0) {
          func_0x0c104ee2(iVar6,param_2);
        }
        break;
      case (int *)0xe:
      case (int *)0xf:
      case (int *)0x11:
      case (int *)0x12:
        iVar2 = func_0x0c0ff9a8(param_2,&uStack_44,&piStack_40);
code_r0x0c0fcc56:
        if (iVar2 == 0) {
          func_0x0c104a12(iVar6,param_2);
        }
        break;
      case (int *)0x13:
        func_0x0c104d3c(iVar6,param_2);
        break;
      case (int *)0x14:
        func_0x0c104d92(iVar6,param_2);
      }
      piStack_4c = (int *)draw_scan_to_bond(param_1,&piStack_40,
                                            *(undefined1 *)((int)piVar5 * 2 + 0x2c64b21e));
      piVar10 = (int *)param_1[0xc];
      func_0x0c0ff86c(piVar10,&piStack_40);
    } while ((piVar5 < (int *)0xc) &&
            (iVar6 = func_0x0c0ffa06(piVar10,piVar5,param_2,&piStack_40), piVar9 = piStack_4c,
            iVar6 != 0));
    piVar9 = piStack_4c;
    switch(piVar5) {
    case (int *)0x0:
    case (int *)0x2:
      iVar6 = func_0x0c0ff52a(param_2,0);
      if (iVar6 != 0) {
        func_0x0c0ffb06(param_2,&piStack_40);
        iVar6 = 1;
      }
      if ((piVar5 == (int *)0x0) && (iVar2 = func_0x0c0ff978(&piStack_40), iVar2 != 0)) {
        uVar3 = 0x2f;
        uVar7 = 6;
        piVar9 = (int *)((int)piStack_38 + 0x7f);
        uVar1 = 0x15;
        break;
      }
      goto code_r0x0c0fcda2;
    case (int *)0x1:
      iVar6 = func_0x0c104b54(piVar10,param_2,&piStack_40,0x15,iVar11,7);
      piVar9 = piStack_4c;
      if (iVar6 == 0) goto code_r0x0c0fcdcc;
      goto LAB_0c0fca74;
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
code_r0x0c0fcdcc:
      iVar6 = 0;
code_r0x0c0fcda2:
      func_0x0c104e62(piVar10,piVar5,param_2,&piStack_40,iVar6,iVar11);
      piVar9 = piStack_4c;
      goto LAB_0c0fca74;
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
      if (((char)*param_2 == '\x06') && (iVar6 = func_0x0c104ee2(piVar10,param_2), iVar6 != 0)) {
        func_0x0c0ffb06(param_2,&piStack_40);
        iVar6 = 1;
      }
      else {
        if ((((uint)piStack_40 & 0xff) != 6) ||
           (iVar6 = func_0x0c104ee2(piVar10,&piStack_40), iVar6 == 0)) {
          uVar1 = (int)piVar5 + 0x22U & 0xff;
          goto code_r0x0c0fce22;
        }
        iVar6 = 0;
      }
      uVar7 = (int)piVar5 + 6U & 0xff;
      uVar3 = 0x30;
      uVar1 = (int)piVar5 + 0x16U & 0xff;
      piVar9 = piStack_38;
      break;
    case (int *)0xa:
      iVar6 = func_0x0c0ff978(param_2);
      if (iVar6 == 0) {
        iVar6 = func_0x0c104b54(piVar10,param_2,&piStack_40,0x20,iVar11,0x10);
        piVar9 = piStack_4c;
        if (iVar6 == 0) {
          uVar1 = 0x2c;
code_r0x0c0fce22:
          func_0x0c104bde(piVar10,uVar1,param_2,&piStack_40,iVar11);
          piVar9 = piStack_4c;
        }
        goto LAB_0c0fca74;
      }
      func_0x0c0ffb06(param_2,&piStack_40);
      uVar3 = 0x2f;
      uVar7 = 0x10;
      iVar6 = 1;
      uVar1 = 0x21;
      piVar9 = (int *)((int)piStack_38 + 0x7f);
      break;
    case (int *)0xb:
      iVar6 = func_0x0c0ff978(&piStack_40);
      if (iVar6 == 0) {
        uVar1 = 0x2d;
        goto code_r0x0c0fce22;
      }
      uVar3 = 0x2f;
      uVar7 = 0x11;
      iVar6 = 0;
      uVar1 = 0x20;
      piVar9 = (int *)((int)piStack_38 + 0x7f);
      break;
    case (int *)0xc:
      func_0x0c1049e6(piVar10,&piStack_40);
      if (piVar10[5] < piVar10[4]) {
        puVar13 = (uint *)(*(int *)(*piVar10 + 0x34) + (piVar10[4] + 0x3fffffff) * 4);
      }
      else {
        puVar13 = (uint *)0x2c64afcc;
      }
      uVar1 = *puVar13;
      if ((uVar1 & 0x7f) == 0x35) {
        func_0x0c0ff7bc(piVar10,&piStack_40);
        *puVar13 = *puVar13 & 0xff00807f | (param_2[2] & 0xff) << 7 |
                   (uVar1 & 0xff0000) + 0x10000 & 0xff0000;
        piVar9 = piStack_4c;
      }
      else {
        func_0x0c0ff6c0(piVar10,0x35,param_2[2],2,0,0);
        func_0x0c0ff7bc(piVar10,&piStack_40);
        func_0x0c0ffb44(piVar10,iVar11);
        piVar9 = piStack_4c;
      }
      goto LAB_0c0fca74;
    case (int *)0xd:
    case (int *)0x10:
      uStack_44 = (int *)0x0;
      if ((char)*param_2 != '\b') {
        func_0x0c0ffb06(param_2,&piStack_40);
      }
      uVar3 = func_0x0c104a12(piVar10,param_2);
      iVar6 = func_0x0c0ff9a8(&piStack_40,&piStack_48,&uStack_44);
      if (iVar6 == 0) {
        iVar6 = func_0x0c104ee2(piVar10,&piStack_40);
        if (iVar6 == 0) {
          piStack_54 = (int *)func_0x0c104a12(piVar10,&piStack_40);
          uVar12 = 0x39;
        }
        else {
          uVar12 = 0x3c;
          piStack_54 = piStack_38;
        }
      }
      else {
        uVar12 = 0x3d;
        piStack_54 = piStack_48;
      }
      func_0x0c0ff7ce(piVar10,param_2,&piStack_40);
      func_0x0c0ff6c0(piVar10,uVar12,uVar3,piStack_54,uStack_44,piVar5 == (int *)0xd);
      uVar1 = func_0x0c0ff6b0(piVar10);
      param_2[2] = uVar1;
      *(char *)param_2 = '\x10';
      piVar9 = piStack_4c;
      goto LAB_0c0fca74;
    case (int *)0xe:
    case (int *)0xf:
      cVar4 = (char)piVar5 + ',';
      goto code_r0x0c0fcf58;
    case (int *)0x11:
    case (int *)0x12:
      func_0x0c0ffb06(param_2,&piStack_40);
      cVar4 = (char)piVar5 + ')';
code_r0x0c0fcf58:
      func_0x0c104c1a(piVar10,cVar4,param_2,&piStack_40);
      piVar9 = piStack_4c;
      goto LAB_0c0fca74;
    case (int *)0x13:
      uVar1 = param_2[5];
      puVar13 = auStack_2c;
      goto code_r0x0c0fcca6;
    case (int *)0x14:
      uVar1 = param_2[4];
      puVar13 = &uStack_30;
code_r0x0c0fcca6:
      func_0x0c0ff5e2(piVar10,puVar13,uVar1);
      *param_2 = (uint)piStack_40;
      param_2[1] = uStack_3c;
      param_2[2] = (uint)piStack_38;
      param_2[3] = uStack_34;
      param_2[4] = uStack_30;
      param_2[5] = auStack_2c[0];
      piVar9 = piStack_4c;
    default:
      goto LAB_0c0fca74;
    }
    func_0x0c104ae2(piVar10,param_2,&piStack_40,uVar1,piVar9,iVar6,iVar11,uVar3,uVar7);
    piVar9 = piStack_4c;
    goto LAB_0c0fca74;
  }
  piVar5 = (int *)&UNK_0c0fcb14;
  uVar16 = uVar15;
  switch(uVar7) {
  case 0:
    *(short *)(piVar9 + 3) = (short)((ulonglong)uVar15 >> 0x20);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 9:
code_r0x0c17c966:
    while( true ) {
      piVar10 = unaff_r10;
      piVar17 = piVar9;
      uVar15 = func_0x0c155398((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),piVar5,param_2,unaff_r10
                               ,piVar9);
      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_40);
      if ((int)uVar15 < 0) break;
      bVar14 = (int *)0xfffffffe < unaff_r10;
      unaff_r10 = (int *)((int)unaff_r10 + 1);
      piVar9 = (int *)((int)piVar9 + (uint)bVar14);
      if ((int)((int)piVar9 + (-(uint)(unaff_r10 < piStack_38) - (int)piStack_4c)) < 0 ==
          (SBORROW4((int)piVar9,(int)piStack_4c) !=
          SBORROW4((int)piVar9 - (int)piStack_4c,(uint)(unaff_r10 < piStack_38))))
      goto code_r0x0c17c8a0;
      piVar10 = unaff_r10;
      piVar17 = piVar9;
      uVar16 = func_0x0c1550e8(puVar8);
      iVar6 = (int)((ulonglong)uVar16 >> 0x20);
      uVar15 = CONCAT44(iVar6,puVar8);
      piStack_40 = (int *)uVar16;
      if (iVar6 == 6) break;
      piVar5 = param_1;
      if (uStack_34 != 0) {
        uStack_4 = 0;
        puVar18 = &stack0xfffffff0;
        uVar3 = 2;
        piVar10 = uStack_44;
        piVar17 = piStack_48;
        uVar15 = func_0x0c15e46c(puVar8);
        piStack_54 = (int *)((ulonglong)uVar15 >> 0x20);
        piStack_50 = (int *)uVar15;
        func_0x0c14c0d0(puVar8,piStack_54,piStack_40,iVar6,piVar10,piVar17,uVar3,puVar18);
        uVar16 = CONCAT44(piStack_54,piStack_40);
        uVar15 = CONCAT44(piStack_54,puVar8);
        if (piStack_54 == (int *)0x6) break;
        piStack_40 = piStack_50;
      }
    }
    piStack_40 = (int *)uVar16;
    func_0x0c14c0d0(puVar8,(int)((ulonglong)uVar16 >> 0x20),param_1,param_2,piVar10,piVar17);
    param_1 = (int *)0x0;
code_r0x0c17c8a0:
    func_0x0c14c0d0(puVar8);
    func_0x0c14c0d0(puVar8,extraout_r1,unaff_r5,unaff_r6);
    func_0x0c14c0d0(puVar8,extraout_r1_00,unaff_r7,unaff_r8);
    return param_1;
  case 7:
    return (int *)0x0;
  case 8:
    goto code_r0x0c17cb68;
  case 10:
    piVar5 = &iStack_58;
  case 0xd:
code_r0x0c17cb6c:
    uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),puVar8);
    unaff_r5 = (undefined4 *)((uint)(byte)((byte)uVar15 | (byte)uVar7) << 0x10);
    goto code_r0x0c17cb74;
  case 0xb:
    goto code_r0x0c17cb78;
  case 0xc:
    goto code_r0x0c17cb74;
  case 0xe:
    break;
  case 0xf:
    goto code_r0x0c17cb64;
  default:
    goto LAB_0c0fc966;
  }
code_r0x0c17cb7e:
  uVar15 = func_0x0c17a92e(puVar8,&stack0xffffffec);
  uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
  if ((int)uVar15 == 0) {
    uVar15 = func_0x0c16a852(puVar8,&stack0xfffffff8);
    uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
    if ((int)uVar15 == 0) {
      uVar15 = func_0x0c16a852(puVar8,&stack0xfffffffa);
      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
      if ((int)uVar15 == 0) {
        uVar15 = func_0x0c16a852(puVar8,&uStack_4);
        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
        if ((int)uVar15 == 0) {
          uVar15 = func_0x0c16a852(puVar8,(int)&uStack_4 + 2);
          uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
          if ((int)uVar15 == 0) {
            uVar15 = func_0x0c16a7f6(puVar8,&stack0x0000000c);
            uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
            if ((int)uVar15 == 0) {
              uVar15 = func_0x0c16a7f6(puVar8,&stack0x00000008);
              uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
              if ((int)uVar15 == 0) {
                uVar15 = func_0x0c16a7f6(puVar8,&stack0xffffffe8);
                uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                if ((int)uVar15 == 0) {
                  uVar16 = func_0x0c16a7f6(puVar8,&piStack_40);
                  piStack_4c = (int *)uVar16;
                  if (piStack_4c == (int *)0x0) {
                    if (((uint)unaff_r5 & 0x40000) == 0) {
                      iVar6 = 0x48;
                    }
                    else {
                      iVar6 = 0x60;
                    }
                    iVar11 = iVar6 + in_stack_00000008 * 8;
                    piStack_50 = piStack_40;
                    iVar2 = iVar11 + (int)piStack_40 * 0x10;
                    piStack_54 = (int *)(iVar2 + in_stack_0000000c * 8);
                    piVar9 = piStack_54;
                    if (-1 < (int)(((uint)unaff_r5 >> 0x10) << 0x1b)) {
                      piVar9 = (int *)(unaff_r7 + (int)piStack_54);
                    }
                    piVar9 = (int *)func_0x0c14e194(unaff_r9,piVar9);
                    if (piVar9 == (int *)0x0) {
                      return (int *)0x0;
                    }
                    func_0x0c4349f0(piVar9,&piStack_38,0x48);
                    *piVar9 = 1;
                    if (piStack_50 != (int *)0x0) {
                      piVar9[10] = iVar11 + (int)piVar9;
                    }
                    if (piVar9[0x11] != 0) {
                      piVar9[0xb] = (int)piVar9 + iVar2;
                    }
                    if (piVar9[0x10] != 0) {
                      piVar9[0xf] = iVar6 + (int)piVar9;
                    }
                    iVar11 = unaff_r9[6];
                    *(undefined1 *)(piVar9 + 1) = 1;
                    piVar5 = (int *)(iVar11 + 0x50);
                    iVar6 = *piVar5;
                    *(int **)(iVar6 + 4) = piVar9 + 2;
                    piVar9[2] = iVar6;
                    piVar9[3] = (int)piVar5;
                    *(int **)(iVar11 + 0x50) = piVar9 + 2;
                    uVar3 = 0xfffffffe;
                    if (piStack_50 != (int *)0x0) {
                      for (iVar6 = 0; iVar6 < (int)piStack_50; iVar6 = iVar6 + 1) {
                        iVar11 = piVar9[10] + iVar6 * 0x10;
                        uVar15 = func_0x0c17a92e(puVar8,iVar11);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        uVar15 = func_0x0c16a7f6(puVar8,iVar11 + 4);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        uVar15 = func_0x0c16a7f6(puVar8,iVar11 + 8);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -1;
                        uVar15 = func_0x0c16a7a0(puVar8,(int)&uStack_44 + 3);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        *(byte *)(iVar11 + 0xc) =
                             (byte)(((uint)uStack_44 >> 0x18 & 0xf) << 3) |
                             (byte)((((uint)uStack_44 >> 0x18) << 0x19) >> 0x1d) |
                             *(byte *)(iVar11 + 0xc) & 0x80;
                      }
                    }
                    if (piVar9[0x11] != 0) {
                      for (iVar6 = 0; iVar6 < piVar9[0x11]; iVar6 = iVar6 + 1) {
                        iStack_58 = iVar6 << 3;
                        piVar5 = (int *)piVar9[0xb];
                        piStack_50 = piVar5;
                        uVar15 = func_0x0c17a92e(puVar8,piVar5 + iVar6 * 2 + 1);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        uVar15 = func_0x0c16a7f6(puVar8,&uStack_3c);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        *(short *)((int)piVar5 + iVar6 * 8 + 2) = (short)uStack_3c;
                        uVar15 = func_0x0c16a7a0(puVar8,(int)&uStack_44 + 3);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                        *(undefined1 *)((int)piStack_50 + iStack_58) = uStack_44._3_1_;
                      }
                    }
                    piVar5 = (int *)piVar9[8];
                    if (*(char *)((int)puVar8 + 0x22) == '\0') {
                      iVar6 = (int)piStack_54 + (int)piVar9;
                      piStack_50 = piVar5;
                      uVar15 = func_0x0c16a874(puVar8,iVar6);
                      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                      piVar5 = piStack_50;
                      if ((int)uVar15 != 0) goto code_r0x0c17cce2;
code_r0x0c17ce66:
                      piVar9[7] = iVar6;
                      for (piVar10 = (int *)0x0; piVar10 < piVar5;
                          piVar10 = (int *)((int)piVar10 + (int)piStack_50)) {
                        uVar1 = (uint)*(byte *)(iVar6 + (int)piVar10);
                        if (0xb1 < uVar1) {
                          uVar1 = uVar1 + 0xf;
                        }
                        piStack_50 = (int *)(uint)*(byte *)(uVar1 * 4 + 0x2c662e55);
                        if ((*(byte *)(uVar1 * 4 + 0x2c662e58) - 0x17 < 5) &&
                           (*(char *)((int)puVar8 + 0x22) != '\0')) {
                          piStack_54 = piVar5;
                          func_0x0c14ae6c(*puVar8,*(undefined4 *)((int)piVar10 + iVar6 + 1));
                          piVar5 = piStack_54;
                        }
                      }
                    }
                    else {
                      iVar6 = puVar8[2];
                      if (piVar5 <= (int *)(puVar8[3] - iVar6)) {
                        puVar8[2] = iVar6 + (int)piVar5;
                        goto code_r0x0c17ce66;
                      }
                      uVar15 = func_0x0c16a780(puVar8);
                      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                      if ((int)uVar15 != 0) goto code_r0x0c17cce2;
                    }
                    if (-1 < (int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1d))
                    goto code_r0x0c17ce48;
                    uVar15 = func_0x0c17a92e(puVar8,piVar9 + 0x12);
                    uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                    if ((int)uVar15 == 0) {
                      uVar15 = func_0x0c16a7f6(puVar8,piVar9 + 0x13);
                      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                      if ((int)uVar15 == 0) {
                        uVar15 = func_0x0c16a7f6(puVar8,piVar9 + 0x15);
                        uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                        if ((int)uVar15 == 0) {
                          if (piVar9[0x15] == 0) {
code_r0x0c17ce48:
                            if (piVar9[0x10] != 0) {
                              while ((int)piStack_4c < piVar9[0x10]) {
                                uVar15 = func_0x0c17ca24(puVar8);
                                iVar6 = (int)((ulonglong)uVar15 >> 0x20);
                                uVar16 = CONCAT44(iVar6,piStack_4c);
                                if (iVar6 == 6) goto code_r0x0c17cce2;
                                iVar2 = piVar9[0xf];
                                iVar11 = (int)piStack_4c * 8;
                                *(int *)(iVar2 + (int)piStack_4c * 8) = (int)uVar15;
                                piStack_4c = (int *)((int)piStack_4c + 1);
                                *(int *)(iVar2 + iVar11 + 4) = iVar6;
                              }
                            }
                            *unaff_r9 = *unaff_r9 + 1;
                            piVar9[0xe] = (int)unaff_r9;
                            return piVar9;
                          }
                          iVar6 = func_0x0c14e194(unaff_r9);
                          uVar16 = CONCAT44(iVar6,piStack_4c);
                          piVar9[0x16] = iVar6;
                          if (iVar6 != 0) {
                            uVar15 = func_0x0c16a874(puVar8,iVar6,piVar9[0x15]);
                            uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
                            if ((int)uVar15 == 0) goto code_r0x0c17ce48;
                          }
                        }
                      }
                    }
                    goto code_r0x0c17cce2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0c17cee0:
  piVar9 = (int *)0x0;
  uVar3 = 3;
code_r0x0c17cce2:
  piStack_4c = (int *)uVar16;
  func_0x0c14c0d0(unaff_r9,(int)((ulonglong)uVar16 >> 0x20),piVar9,uVar3);
  return (int *)0x0;
code_r0x0c17cb74:
  uVar15 = func_0x0c16a7a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),piVar5);
code_r0x0c17cb78:
  uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),piStack_4c);
  if ((int)uVar15 == 0) goto code_r0x0c17cb7e;
  goto code_r0x0c17cee0;
}


