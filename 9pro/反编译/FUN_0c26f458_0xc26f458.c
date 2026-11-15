//  @ 0xc26f458  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c26f458(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  short sVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined2 uVar13;
  undefined *puVar14;
  uint uVar15;
  uint unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int *piVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  int iStack_5c;
  uint auStack_58 [3];
  uint *puStack_4c;
  undefined4 uStack_48;
  
  *(undefined2 *)(unaff_r5 + 0x32) = unaff_r6;
  if (unaff_r4 < 0x6c) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar16 = &iStack_5c;
  if ((int)((uint)*(byte *)((int)param_3 + 10) << 0x1f) < 0) {
    uVar6 = 6;
    uVar11 = 0x2c6b8698;
    goto LAB_0c26f480;
  }
  uVar15 = *param_3;
  if (uVar15 == 0x31) {
LAB_0c26f4de:
    uVar13 = 0x15;
LAB_0c26f4ea:
    *(undefined2 *)(param_2 + 0xe) = uVar13;
    *(char *)(param_3 + 1) = (char)uVar13;
    *(undefined1 *)((int)param_3 + 5) = 0;
    *(undefined1 *)((int)param_3 + 6) = 0;
    *(undefined1 *)((int)param_3 + 7) = 0;
  }
  else if (uVar15 < 0x32) {
    if (uVar15 < 0x13) {
      if (0x10 < uVar15) goto LAB_0c26f4e8;
      bVar18 = uVar15 == 9;
    }
    else {
      bVar18 = uVar15 == 0x21;
    }
    if (bVar18) {
LAB_0c26f4e8:
      uVar13 = 0x13;
      goto LAB_0c26f4ea;
    }
  }
  else if (uVar15 < 0x3b) {
    if ((0x37 < uVar15) || (uVar15 - 0x33 < 4)) goto LAB_0c26f4de;
  }
  else if (uVar15 - 0x4f < 3) goto LAB_0c26f4e8;
  switch(*(undefined2 *)(param_2 + 0xe)) {
  case 1:
    piVar7 = (int *)func_0x0c1deba0(0xc);
    break;
  case 2:
    piVar7 = (int *)func_0x0c1debbc(0xc);
    break;
  case 3:
    uVar6 = 3;
    goto code_r0x0c26f512;
  case 4:
    piVar7 = (int *)func_0x0c44f104(0xc);
    func_0x0c1c30aa(piVar7,0);
    func_0x0c3bfb10(piVar7,0x2c6b86ba);
    break;
  case 5:
    piVar7 = (int *)func_0x0c3c86e4(0xc);
    func_0x0c3cde14(piVar7,0x2c6b86ba);
    break;
  case 6:
    piVar7 = (int *)func_0x0c3c86e4(0xc);
    func_0x0c3cde14(piVar7,0x2c6b86ba);
    uVar6 = func_0x0c2f3b20(0x200cd96c);
    func_0x0c1c305a(piVar7,uVar6,0);
    break;
  case 7:
    uVar6 = 0;
    goto code_r0x0c26f512;
  case 8:
    uVar6 = 2;
    goto code_r0x0c26f512;
  case 9:
    uVar6 = 4;
code_r0x0c26f512:
    piVar7 = (int *)FUN_0c26f324(0xc,uVar6);
    break;
  case 10:
    piVar7 = (int *)FUN_0c2692a4(0xc);
    break;
  case 0xb:
    piVar7 = (int *)FUN_0c2692a4(0xc);
    iVar8 = FUN_0c268f10();
    if (iVar8 != 0) {
      func_0x0c2eee14(iVar8,0x200caba4,0xff,0);
    }
    iVar8 = FUN_0c268f30(piVar7);
    if (iVar8 != 0) {
      uVar11 = 0x99;
code_r0x0c26f5a6:
      uVar6 = 0x200ca520;
code_r0x0c26f5a8:
      func_0x0c2eee14(iVar8,uVar6,uVar11,0);
    }
    break;
  case 0xc:
    piVar7 = (int *)func_0x0c1bef90(0x2c6b97b4,0xc);
    func_0x0c1be908();
    iVar8 = FUN_0c268f30(piVar7);
    if (iVar8 != 0) {
      uVar11 = 0xff;
      goto code_r0x0c26f5a6;
    }
    break;
  case 0xd:
    piVar7 = (int *)func_0x0c1bef90(0x2c6b97d4,0xc);
    func_0x0c1be908();
    func_0x0c1baf58(piVar7,0x12f,0x14);
    break;
  default:
    goto LAB_0c26f546;
  case 0xf:
    piVar7 = (int *)func_0x0c1bef90(0x2c6b96f4,0xc);
    func_0x0c1be908();
    iVar8 = FUN_0c268f10(piVar7);
    if (iVar8 != 0) {
      uVar11 = 0xff;
      uVar6 = 0x200caba4;
      goto code_r0x0c26f5a8;
    }
    break;
  case 0x10:
    uVar6 = 0x2c6b96b4;
    goto code_r0x0c26f614;
  case 0x11:
    uVar6 = 0x2c6b96d4;
    goto code_r0x0c26f614;
  case 0x12:
    uVar6 = 0x2c6b9674;
    goto code_r0x0c26f614;
  case 0x13:
    uVar6 = 0x2c6b9614;
    goto code_r0x0c26f614;
  case 0x15:
    uVar6 = 0x2c6b9654;
    goto code_r0x0c26f614;
  case 0x16:
    func_0x0c2606ac(0xc);
    iVar8 = func_0x0c27a9f8();
    if (iVar8 != 0) {
      uVar6 = 1;
      goto code_r0x0c26f512;
    }
    goto LAB_0c26f546;
  case 0x19:
    uVar6 = 0x2c6b9714;
code_r0x0c26f614:
    piVar7 = (int *)func_0x0c1bef90(uVar6,0xc);
    func_0x0c1be908();
  }
  if (piVar7 == (int *)0x0) {
LAB_0c26f546:
    uVar6 = 3;
    uVar11 = 0x2c6b86c3;
LAB_0c26f480:
    func_0x0c06b0e8(uVar6,uVar11,0x2c6bf31a,0x2c6b9263);
    return (int *)0x0;
  }
  func_0x0c1bafe2(piVar7,*param_2,(int)*(short *)(param_2 + 4),(int)*(short *)(param_2 + 6));
  iVar8 = func_0x0c2e6c74();
  if (iVar8 != 0) {
    sVar1 = *(short *)(param_2 + 0xe);
    if ((sVar1 == 0x16) || (sVar1 == 7)) {
      uVar6 = 3;
      sVar1 = *(short *)(param_2 + 4);
      sVar2 = *(short *)(param_2 + 6);
    }
    else {
      if (sVar1 != 3) goto code_r0x0c26f67e;
      sVar1 = *(short *)(param_2 + 4);
      uVar6 = 1;
      sVar2 = *(short *)(param_2 + 6);
    }
    func_0x0c1bafe2(piVar7,uVar6,(int)-sVar1,(int)sVar2);
  }
code_r0x0c26f67e:
  if (*(short *)(param_2 + 10) != 0) {
    func_0x0c1b913a(piVar7,(int)*(short *)(param_2 + 10));
  }
  if (*(short *)(param_2 + 0xc) != 0) {
    func_0x0c1b916c(piVar7,(int)*(short *)(param_2 + 0xc));
  }
  switch((short)param_3[2]) {
  case 1:
    FUN_0c269448(piVar7);
    break;
  case 2:
  case 3:
  case 7:
  case 0x13:
    FUN_0c269540(piVar7);
    break;
  case 4:
    func_0x0c1baf58(piVar7,0x94,0x2a);
    func_0x0c2f3a68(piVar7);
    func_0x0c42a2f4(piVar7);
    uVar6 = func_0x0c0645e0(0x2c6b08f8);
    func_0x0c1e3e08(piVar7,uVar6);
    FUN_0c2680ba(piVar7);
    puVar14 = &UNK_0c2e80e5;
    goto code_r0x0c26f884;
  case 5:
    func_0x0c1e17d8(piVar7,0x2c6b8714);
    FUN_0c2680f0(piVar7);
    func_0x0c3b4944(piVar7,0xf000a,&UNK_0c2eecbd,0);
    puVar14 = &UNK_0c2eecbd;
code_r0x0c26f884:
    uVar6 = 0xf0001;
code_r0x0c26f886:
    func_0x0c3b4944(piVar7,uVar6,puVar14,0);
    break;
  case 6:
    func_0x0c1e17d8(piVar7,0x2c6b8740);
    FUN_0c268140(piVar7);
    func_0x0c3b4944(piVar7,0xf000a,&UNK_0c2e81b5,0);
    func_0x0c3b4944(piVar7,0xf0001,&UNK_0c2e81b5,0);
    puVar14 = &UNK_0c2e81b5;
    uVar6 = 0xf001a;
    goto code_r0x0c26f886;
  case 9:
    FUN_0c269324(piVar7);
    break;
  case 10:
    auStack_58[0] = uRam2c6b8b30;
    auStack_58[1] = uRam2c6b8b34;
    auStack_58[2] = uRam2c6b8b38;
    puStack_4c = puRam2c6b8b3c;
    uStack_48 = uRam2c6b8b40;
    if (*piVar7 == 0x2c6b97d4) {
      iVar8 = 0;
      do {
        piVar16 = piVar16 + 1;
        iVar17 = *piVar16;
        if (iVar17 != 0) {
          uVar6 = func_0x0c1bf09c(piVar7);
          func_0x0c2f3a00();
          iVar12 = 0x27d1;
          if (iVar17 != -1) {
            iVar12 = iVar17;
          }
          func_0x0c1baf58(uVar6,(int)(short)iVar12,0x2064);
          if (iVar17 == -1) {
            func_0x0c1c971c(uVar6,1);
          }
          func_0x0c1c2f3a(uVar6,*(uint *)(iVar8 * 4 + 0x2c6b94c8) | 0xff000000,0);
          func_0x0c1c2f4a(uVar6,0xff,0);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 5);
    }
    FUN_0c26a12c(piVar7,0);
    break;
  case 0xb:
    uVar6 = func_0x0c42a2c4(piVar7);
    uVar11 = 0x2c6b86d9;
    goto code_r0x0c26f782;
  case 0xd:
    to_attr_key(piVar7,0x2c62996e);
    FUN_0c269252(piVar7,0x2c62996e);
    FUN_0c269274(piVar7,0x2c62996e);
    break;
  case 0x10:
    lVar20 = func_0x0c2606ac(2);
    if ((lVar20 == 0) ||
       (uVar19 = func_0x0c2606ac(2), uVar15 = (uint)((ulonglong)uVar19 >> 0x20),
       uVar15 != 0 || uVar15 < (10 < (uint)uVar19))) {
      uVar6 = 0xe5;
    }
    else {
      uVar6 = 0x99;
    }
    func_0x0c2eee14(piVar7,0x200ca520,uVar6,0);
code_r0x0c26f7b4:
    func_0x0c42d328(piVar7,param_3);
    break;
  case 0x11:
    uVar19 = func_0x0c2606ac(2);
    uVar15 = (uint)((ulonglong)uVar19 >> 0x20) | (uint)uVar19;
    if (uVar15 != 0) {
      uVar19 = func_0x0c2606ac(2);
      uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
      bVar18 = 10 < (uint)uVar19;
      uVar15 = uVar9 - !bVar18;
      if (uVar9 == 0 && bVar18 <= uVar9) {
        func_0x0c2eee14(piVar7,0x200c90a8,0xff,0);
        func_0x0c1b913a(piVar7,0x130);
        func_0x0c1e44d8(piVar7,3);
        func_0x0c1c308a(piVar7,2,0);
        goto code_r0x0c26f7b4;
      }
    }
    uVar6 = func_0x0c42a2c4(piVar7,uVar15);
    func_0x0c2eee14(uVar6,0x200c90a8,0xff,0);
    uVar5 = func_0x0c2606ac(5);
    switch(uVar5) {
    case 0:
      uVar11 = 0x2c6b86e9;
      break;
    case 1:
      uVar11 = 0x2c6b20cf;
      break;
    case 2:
      uVar11 = 0x2c6b86f7;
      break;
    case 3:
      uVar11 = 0x2c6b8708;
      break;
    default:
      uVar11 = 0;
      goto code_r0x0c26f786;
    }
code_r0x0c26f782:
    uVar11 = func_0x0c0645e0(uVar11);
code_r0x0c26f786:
    func_0x0c1e3e08(uVar6,uVar11);
    break;
  case 0x12:
    func_0x0c2eee14(piVar7,0x200cd964,0xff,0);
  }
  uVar15 = *param_3;
  if (uVar15 < 2) {
    func_0x0c06b0e8(3,0x2c6b8773,0x2c6bf31a,0x2c6b91d2);
  }
  else {
    if (uVar15 < 0x60) {
      uVar15 = 0x60;
    }
    iVar8 = func_0x0c25d938(piVar7,uVar15 & 0xffff,&UNK_0c2ebbf9,param_3);
    if (iVar8 != 0) {
      auStack_58[1] = 0;
      auStack_58[0] = uVar15 & 0xffff;
      puStack_4c = param_3;
      auStack_58[2] = func_0x0c2588ec(uVar15 & 0xffff);
      FUN_0c26bbf8(piVar7,auStack_58);
    }
  }
  uVar15 = *param_3;
  if (iRam200cd8e8 != 0) {
    uVar6 = 0x2c6b878a;
code_r0x0c26f756:
    func_0x0c06b0e8(6,uVar6,0x2c6bf31a,0x2c6b91b7);
    return piVar7;
  }
  cVar3 = func_0x0c2606ac(1);
  if (cVar3 == '\x01') {
    uVar6 = 0x2c6b87a4;
    goto code_r0x0c26f756;
  }
  cVar4 = func_0x0c2606ac(2);
  if (cVar4 != '\0') {
    uVar6 = 0x2c6b87c3;
    goto code_r0x0c26f756;
  }
  lVar20 = func_0x0c2606ac(0x11);
  if (lVar20 != 0) {
    uVar6 = 0x2c6b87e5;
    goto code_r0x0c26f756;
  }
  if (cVar3 == '\x02') {
    lVar20 = func_0x0c2606ac(1);
    if (((lVar20 != 2) || (lVar20 = func_0x0c2606ac(10), lVar20 == 7)) ||
       (lVar20 = func_0x0c2606ac(7), lVar20 == 0)) {
      uVar6 = 0x2c6b880f;
      goto code_r0x0c26f756;
    }
    uVar5 = func_0x0c2606ac(10);
    uVar9 = func_0x0c258888(uVar5);
    if (uVar9 < 9) {
      uVar9 = (uint)*(byte *)(uVar9 + 0x2c6b3728);
      goto code_r0x0c26fab8;
    }
  }
  else {
    puVar10 = (uint *)func_0x0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x26);
    if (puVar10 == (uint *)0x0) {
      uVar6 = 0x2c6b8206;
      goto code_r0x0c26f756;
    }
    if (*puVar10 < 9) {
      uVar9 = (uint)*(byte *)(*puVar10 + 0x2c6b3728);
      goto code_r0x0c26fab8;
    }
  }
  uVar9 = 1;
code_r0x0c26fab8:
  if ((uVar15 & 0xffff) != uVar9) {
    return piVar7;
  }
  func_0x0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7,uVar9);
  uVar6 = func_0x0c3c8430(0xc);
  func_0x0c1baf58(uVar6,0x130,8);
  func_0x0c1c309a(uVar6,100,0);
  func_0x0c1c2f4a(uVar6,0x4c,0);
  uVar11 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar6,uVar11,0);
  uVar11 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar6,uVar11,0x20000);
  func_0x0c1dbc78(uVar6,0,100);
  func_0x0c1c1158(uVar6,&UNK_0c2e7ced,0x23,0);
  func_0x0c25d938(uVar6,0x60,&UNK_0c2ebf01,iRam200cd90c);
  iRam200cd8e8 = uVar6;
  func_0x0c1bc8b8(uVar6,piVar7,0xd,0,0);
  return piVar7;
}


