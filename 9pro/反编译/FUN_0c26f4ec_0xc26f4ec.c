//  @ 0xc26f4ec  (thumb)

int * FUN_0c26f4ec(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  undefined *puVar14;
  uint *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  
  *(undefined2 *)(unaff_r8 + 0xe) = param_3;
  *(char *)(unaff_r6 + 1) = (char)param_3;
  *(undefined1 *)((int)unaff_r6 + 5) = param_4;
  *(undefined1 *)((int)unaff_r6 + 6) = param_4;
  *(undefined1 *)((int)unaff_r6 + 7) = param_4;
  switch(*(undefined2 *)(unaff_r8 + 0xe)) {
  case 1:
    piVar7 = (int *)func_0x0c1deba0();
    break;
  case 2:
    piVar7 = (int *)func_0x0c1debbc();
    break;
  case 3:
    goto code_r0x0c26f512;
  case 4:
    piVar7 = (int *)func_0x0c44f104();
    func_0x0c1c30aa(piVar7,0);
    func_0x0c3bfb10(piVar7,0x2c6b86ba);
    break;
  case 5:
    piVar7 = (int *)func_0x0c3c86e4();
    func_0x0c3cde14(piVar7,0x2c6b86ba);
    break;
  case 6:
    piVar7 = (int *)func_0x0c3c86e4();
    func_0x0c3cde14(piVar7,0x2c6b86ba);
    uVar8 = func_0x0c2f3b20(0x200cd96c);
    func_0x0c1c305a(piVar7,uVar8,0);
    break;
  case 7:
    goto code_r0x0c26f512;
  case 8:
    goto code_r0x0c26f512;
  case 9:
    goto code_r0x0c26f512;
  case 10:
    piVar7 = (int *)FUN_0c2692a4();
    break;
  case 0xb:
    piVar7 = (int *)FUN_0c2692a4();
    iVar9 = FUN_0c268f10();
    if (iVar9 != 0) {
      func_0x0c2eee14(iVar9,0x200caba4,0xff,0);
    }
    iVar9 = FUN_0c268f30(piVar7);
    if (iVar9 != 0) {
      uVar11 = 0x99;
code_r0x0c26f5a6:
      uVar8 = 0x200ca520;
code_r0x0c26f5a8:
      func_0x0c2eee14(iVar9,uVar8,uVar11,0);
    }
    break;
  case 0xc:
    piVar7 = (int *)func_0x0c1bef90(0x2c6b97b4);
    func_0x0c1be908();
    iVar9 = FUN_0c268f30(piVar7);
    if (iVar9 != 0) {
      uVar11 = 0xff;
      goto code_r0x0c26f5a6;
    }
    break;
  case 0xd:
    piVar7 = (int *)func_0x0c1bef90(0x2c6b97d4);
    func_0x0c1be908();
    func_0x0c1baf58(piVar7,0x12f,0x14);
    break;
  default:
    goto LAB_0c26f480;
  case 0xf:
    piVar7 = (int *)func_0x0c1bef90(0x2c6b96f4);
    func_0x0c1be908();
    iVar9 = FUN_0c268f10(piVar7);
    if (iVar9 != 0) {
      uVar11 = 0xff;
      uVar8 = 0x200caba4;
      goto code_r0x0c26f5a8;
    }
    break;
  case 0x10:
    uVar8 = 0x2c6b96b4;
    goto code_r0x0c26f614;
  case 0x11:
    uVar8 = 0x2c6b96d4;
    goto code_r0x0c26f614;
  case 0x12:
    uVar8 = 0x2c6b9674;
    goto code_r0x0c26f614;
  case 0x13:
    uVar8 = 0x2c6b9614;
    goto code_r0x0c26f614;
  case 0x15:
    uVar8 = 0x2c6b9654;
    goto code_r0x0c26f614;
  case 0x16:
    func_0x0c2606ac(0xc);
    iVar9 = func_0x0c27a9f8();
    if (iVar9 == 0) goto LAB_0c26f480;
code_r0x0c26f512:
    piVar7 = (int *)FUN_0c26f324();
    break;
  case 0x19:
    uVar8 = 0x2c6b9714;
code_r0x0c26f614:
    piVar7 = (int *)func_0x0c1bef90(uVar8);
    func_0x0c1be908();
  }
  if (piVar7 == (int *)0x0) {
LAB_0c26f480:
    func_0x0c06b0e8(3,0x2c6b86c3,0x2c6bf31a,0x2c6b9263);
    return (int *)0x0;
  }
  func_0x0c1bafe2(piVar7,*unaff_r8,(int)*(short *)(unaff_r8 + 4),(int)*(short *)(unaff_r8 + 6));
  iVar9 = func_0x0c2e6c74();
  if (iVar9 != 0) {
    sVar1 = *(short *)(unaff_r8 + 0xe);
    if ((sVar1 == 0x16) || (sVar1 == 7)) {
      uVar8 = 3;
      sVar1 = *(short *)(unaff_r8 + 4);
      sVar2 = *(short *)(unaff_r8 + 6);
    }
    else {
      if (sVar1 != 3) goto code_r0x0c26f67e;
      sVar1 = *(short *)(unaff_r8 + 4);
      uVar8 = 1;
      sVar2 = *(short *)(unaff_r8 + 6);
    }
    func_0x0c1bafe2(piVar7,uVar8,(int)-sVar1,(int)sVar2);
  }
code_r0x0c26f67e:
  if (*(short *)(unaff_r8 + 10) != 0) {
    func_0x0c1b913a(piVar7,(int)*(short *)(unaff_r8 + 10));
  }
  if (*(short *)(unaff_r8 + 0xc) != 0) {
    func_0x0c1b916c(piVar7,(int)*(short *)(unaff_r8 + 0xc));
  }
  uVar3 = uRam2c6b8b3c;
  uVar11 = uRam2c6b8b38;
  uVar8 = uRam2c6b8b34;
  switch((short)unaff_r6[2]) {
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
    uVar8 = func_0x0c0645e0(0x2c6b08f8);
    func_0x0c1e3e08(piVar7,uVar8);
    FUN_0c2680ba(piVar7);
    puVar14 = &UNK_0c2e80e5;
    goto code_r0x0c26f884;
  case 5:
    func_0x0c1e17d8(piVar7,0x2c6b8714);
    FUN_0c2680f0(piVar7);
    func_0x0c3b4944(piVar7,0xf000a,&UNK_0c2eecbd,0);
    puVar14 = &UNK_0c2eecbd;
code_r0x0c26f884:
    uVar8 = 0xf0001;
code_r0x0c26f886:
    func_0x0c3b4944(piVar7,uVar8,puVar14,0);
    break;
  case 6:
    func_0x0c1e17d8(piVar7,0x2c6b8740);
    FUN_0c268140(piVar7);
    func_0x0c3b4944(piVar7,0xf000a,&UNK_0c2e81b5,0);
    func_0x0c3b4944(piVar7,0xf0001,&UNK_0c2e81b5,0);
    puVar14 = &UNK_0c2e81b5;
    uVar8 = 0xf001a;
    goto code_r0x0c26f886;
  case 9:
    FUN_0c269324(piVar7);
    break;
  case 10:
    *(undefined4 *)(unaff_r7 + 4) = uRam2c6b8b30;
    *(undefined4 *)(unaff_r7 + 8) = uVar8;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
    iVar9 = *piVar7;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2c6b8b40;
    if (iVar9 == 0x2c6b97d4) {
      iVar9 = 0;
      piVar16 = (int *)(unaff_r7 + 4);
      do {
        iVar17 = *piVar16;
        if (iVar17 != 0) {
          uVar8 = func_0x0c1bf09c(piVar7);
          func_0x0c2f3a00();
          iVar13 = 0x27d1;
          if (iVar17 != -1) {
            iVar13 = iVar17;
          }
          func_0x0c1baf58(uVar8,(int)(short)iVar13,0x2064);
          if (iVar17 == -1) {
            func_0x0c1c971c(uVar8,1);
          }
          func_0x0c1c2f3a(uVar8,*(uint *)(iVar9 * 4 + 0x2c6b94c8) | 0xff000000,0);
          func_0x0c1c2f4a(uVar8,0xff,0);
        }
        iVar9 = iVar9 + 1;
        piVar16 = piVar16 + 1;
      } while (iVar9 != 5);
    }
    FUN_0c26a12c(piVar7,0);
    break;
  case 0xb:
    uVar8 = func_0x0c42a2c4(piVar7);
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
      uVar8 = 0xe5;
    }
    else {
      uVar8 = 0x99;
    }
    func_0x0c2eee14(piVar7,0x200ca520,uVar8,0);
code_r0x0c26f7b4:
    func_0x0c42d328(piVar7);
    break;
  case 0x11:
    uVar19 = func_0x0c2606ac(2);
    uVar15 = (uint)((ulonglong)uVar19 >> 0x20) | (uint)uVar19;
    if (uVar15 != 0) {
      uVar19 = func_0x0c2606ac(2);
      uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
      bVar18 = 10 < (uint)uVar19;
      uVar15 = uVar10 - !bVar18;
      if (uVar10 == 0 && bVar18 <= uVar10) {
        func_0x0c2eee14(piVar7,0x200c90a8,0xff,0);
        func_0x0c1b913a(piVar7,0x130);
        func_0x0c1e44d8(piVar7,3);
        func_0x0c1c308a(piVar7,2,0);
        goto code_r0x0c26f7b4;
      }
    }
    uVar8 = func_0x0c42a2c4(piVar7,uVar15);
    func_0x0c2eee14(uVar8,0x200c90a8,0xff,0);
    uVar6 = func_0x0c2606ac(5);
    switch(uVar6) {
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
    func_0x0c1e3e08(uVar8,uVar11);
    break;
  case 0x12:
    func_0x0c2eee14(piVar7,0x200cd964,0xff,0);
  }
  uVar15 = *unaff_r6;
  if (uVar15 < 2) {
    func_0x0c06b0e8(3,0x2c6b8773,0x2c6bf31a,0x2c6b91d2);
  }
  else {
    if (uVar15 < 0x60) {
      uVar15 = 0x60;
    }
    iVar9 = func_0x0c25d938(piVar7,uVar15 & 0xffff,&UNK_0c2ebbf9);
    if (iVar9 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint **)(unaff_r7 + 0x10) = unaff_r6;
      *(short *)(unaff_r7 + 4) = (short)uVar15;
      uVar8 = func_0x0c2588ec(uVar15 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
      FUN_0c26bbf8(piVar7,unaff_r7 + 4);
    }
  }
  uVar15 = *unaff_r6;
  if (iRam200cd8e8 != 0) {
    uVar8 = 0x2c6b878a;
code_r0x0c26f756:
    func_0x0c06b0e8(6,uVar8,0x2c6bf31a,0x2c6b91b7);
    return piVar7;
  }
  cVar4 = func_0x0c2606ac(1);
  if (cVar4 == '\x01') {
    uVar8 = 0x2c6b87a4;
    goto code_r0x0c26f756;
  }
  cVar5 = func_0x0c2606ac(2);
  if (cVar5 != '\0') {
    uVar8 = 0x2c6b87c3;
    goto code_r0x0c26f756;
  }
  lVar20 = func_0x0c2606ac(0x11);
  if (lVar20 != 0) {
    uVar8 = 0x2c6b87e5;
    goto code_r0x0c26f756;
  }
  if (cVar4 == '\x02') {
    lVar20 = func_0x0c2606ac(1);
    if (((lVar20 != 2) || (lVar20 = func_0x0c2606ac(10), lVar20 == 7)) ||
       (lVar20 = func_0x0c2606ac(7), lVar20 == 0)) {
      uVar8 = 0x2c6b880f;
      goto code_r0x0c26f756;
    }
    uVar6 = func_0x0c2606ac(10);
    uVar10 = func_0x0c258888(uVar6);
    if (uVar10 < 9) {
      uVar10 = (uint)*(byte *)(uVar10 + 0x2c6b3728);
      goto code_r0x0c26fab8;
    }
  }
  else {
    puVar12 = (uint *)func_0x0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x26);
    if (puVar12 == (uint *)0x0) {
      uVar8 = 0x2c6b8206;
      goto code_r0x0c26f756;
    }
    if (*puVar12 < 9) {
      uVar10 = (uint)*(byte *)(*puVar12 + 0x2c6b3728);
      goto code_r0x0c26fab8;
    }
  }
  uVar10 = 1;
code_r0x0c26fab8:
  if ((uVar15 & 0xffff) != uVar10) {
    return piVar7;
  }
  func_0x0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7);
  uVar8 = func_0x0c3c8430();
  func_0x0c1baf58(uVar8,0x130,8);
  func_0x0c1c309a(uVar8,100,0);
  func_0x0c1c2f4a(uVar8,0x4c,0);
  uVar11 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar8,uVar11,0);
  uVar11 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar8,uVar11,0x20000);
  func_0x0c1dbc78(uVar8,0,100);
  func_0x0c1c1158(uVar8,&UNK_0c2e7ced,0x23,0);
  func_0x0c25d938(uVar8,0x60,&UNK_0c2ebf01,iRam200cd90c);
  iRam200cd8e8 = uVar8;
  func_0x0c1bc8b8(uVar8,piVar7,0xd);
  return piVar7;
}


