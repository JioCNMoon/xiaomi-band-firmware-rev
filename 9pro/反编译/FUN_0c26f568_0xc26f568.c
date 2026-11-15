//  @ 0xc26f568  (thumb)

int * FUN_0c26f568(int *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  undefined *puVar13;
  uint *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  
  func_0x0c3cde14();
  uVar7 = func_0x0c2f3b20(0x200cd96c);
  func_0x0c1c305a(param_1,uVar7,0);
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6b86c3,0x2c6bf31a,0x2c6b9263);
    return (int *)0x0;
  }
  func_0x0c1bafe2(param_1,*unaff_r8,(int)*(short *)(unaff_r8 + 4),(int)*(short *)(unaff_r8 + 6));
  iVar8 = func_0x0c2e6c74();
  if (iVar8 != 0) {
    sVar1 = *(short *)(unaff_r8 + 0xe);
    if ((sVar1 == 0x16) || (sVar1 == 7)) {
      uVar7 = 3;
      sVar1 = *(short *)(unaff_r8 + 4);
      sVar2 = *(short *)(unaff_r8 + 6);
    }
    else {
      if (sVar1 != 3) goto LAB_0c26f67e;
      sVar1 = *(short *)(unaff_r8 + 4);
      uVar7 = 1;
      sVar2 = *(short *)(unaff_r8 + 6);
    }
    func_0x0c1bafe2(param_1,uVar7,(int)-sVar1,(int)sVar2);
  }
LAB_0c26f67e:
  if (*(short *)(unaff_r8 + 10) != 0) {
    func_0x0c1b913a(param_1,(int)*(short *)(unaff_r8 + 10));
  }
  if (*(short *)(unaff_r8 + 0xc) != 0) {
    func_0x0c1b916c(param_1,(int)*(short *)(unaff_r8 + 0xc));
  }
  uVar3 = uRam2c6b8b3c;
  uVar10 = uRam2c6b8b38;
  uVar7 = uRam2c6b8b34;
  switch((short)unaff_r6[2]) {
  case 1:
    FUN_0c269448(param_1);
    break;
  case 2:
  case 3:
  case 7:
  case 0x13:
    FUN_0c269540(param_1);
    break;
  case 4:
    func_0x0c1baf58(param_1,0x94,0x2a);
    func_0x0c2f3a68(param_1);
    func_0x0c42a2f4(param_1);
    uVar7 = func_0x0c0645e0(0x2c6b08f8);
    func_0x0c1e3e08(param_1,uVar7);
    FUN_0c2680ba(param_1);
    puVar13 = &UNK_0c2e80e5;
    goto code_r0x0c26f884;
  case 5:
    func_0x0c1e17d8(param_1,0x2c6b8714);
    FUN_0c2680f0(param_1);
    func_0x0c3b4944(param_1,0xf000a,&UNK_0c2eecbd,0);
    puVar13 = &UNK_0c2eecbd;
code_r0x0c26f884:
    uVar7 = 0xf0001;
code_r0x0c26f886:
    func_0x0c3b4944(param_1,uVar7,puVar13,0);
    break;
  case 6:
    func_0x0c1e17d8(param_1,0x2c6b8740);
    FUN_0c268140(param_1);
    func_0x0c3b4944(param_1,0xf000a,&UNK_0c2e81b5,0);
    func_0x0c3b4944(param_1,0xf0001,&UNK_0c2e81b5,0);
    puVar13 = &UNK_0c2e81b5;
    uVar7 = 0xf001a;
    goto code_r0x0c26f886;
  case 9:
    FUN_0c269324(param_1);
    break;
  case 10:
    *(undefined4 *)(unaff_r7 + 4) = uRam2c6b8b30;
    *(undefined4 *)(unaff_r7 + 8) = uVar7;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
    iVar8 = *param_1;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2c6b8b40;
    if (iVar8 == 0x2c6b97d4) {
      iVar8 = 0;
      piVar15 = (int *)(unaff_r7 + 4);
      do {
        iVar16 = *piVar15;
        if (iVar16 != 0) {
          uVar7 = func_0x0c1bf09c(param_1);
          func_0x0c2f3a00();
          iVar12 = 0x27d1;
          if (iVar16 != -1) {
            iVar12 = iVar16;
          }
          func_0x0c1baf58(uVar7,(int)(short)iVar12,0x2064);
          if (iVar16 == -1) {
            func_0x0c1c971c(uVar7,1);
          }
          func_0x0c1c2f3a(uVar7,*(uint *)(iVar8 * 4 + 0x2c6b94c8) | 0xff000000,0);
          func_0x0c1c2f4a(uVar7,0xff,0);
        }
        iVar8 = iVar8 + 1;
        piVar15 = piVar15 + 1;
      } while (iVar8 != 5);
    }
    FUN_0c26a12c(param_1,0);
    break;
  case 0xb:
    uVar7 = func_0x0c42a2c4(param_1);
    uVar10 = 0x2c6b86d9;
    goto code_r0x0c26f782;
  case 0xd:
    to_attr_key(param_1,0x2c62996e);
    FUN_0c269252(param_1,0x2c62996e);
    FUN_0c269274(param_1,0x2c62996e);
    break;
  case 0x10:
    lVar19 = func_0x0c2606ac(2);
    if ((lVar19 == 0) ||
       (uVar18 = func_0x0c2606ac(2), uVar14 = (uint)((ulonglong)uVar18 >> 0x20),
       uVar14 != 0 || uVar14 < (10 < (uint)uVar18))) {
      uVar7 = 0xe5;
    }
    else {
      uVar7 = 0x99;
    }
    func_0x0c2eee14(param_1,0x200ca520,uVar7,0);
code_r0x0c26f7b4:
    func_0x0c42d328(param_1);
    break;
  case 0x11:
    uVar18 = func_0x0c2606ac(2);
    uVar14 = (uint)((ulonglong)uVar18 >> 0x20) | (uint)uVar18;
    if (uVar14 != 0) {
      uVar18 = func_0x0c2606ac(2);
      uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
      bVar17 = 10 < (uint)uVar18;
      uVar14 = uVar9 - !bVar17;
      if (uVar9 == 0 && bVar17 <= uVar9) {
        func_0x0c2eee14(param_1,0x200c90a8,0xff,0);
        func_0x0c1b913a(param_1,0x130);
        func_0x0c1e44d8(param_1,3);
        func_0x0c1c308a(param_1,2,0);
        goto code_r0x0c26f7b4;
      }
    }
    uVar7 = func_0x0c42a2c4(param_1,uVar14);
    func_0x0c2eee14(uVar7,0x200c90a8,0xff,0);
    uVar6 = func_0x0c2606ac(5);
    switch(uVar6) {
    case 0:
      uVar10 = 0x2c6b86e9;
      break;
    case 1:
      uVar10 = 0x2c6b20cf;
      break;
    case 2:
      uVar10 = 0x2c6b86f7;
      break;
    case 3:
      uVar10 = 0x2c6b8708;
      break;
    default:
      uVar10 = 0;
      goto code_r0x0c26f786;
    }
code_r0x0c26f782:
    uVar10 = func_0x0c0645e0(uVar10);
code_r0x0c26f786:
    func_0x0c1e3e08(uVar7,uVar10);
    break;
  case 0x12:
    func_0x0c2eee14(param_1,0x200cd964,0xff,0);
  }
  uVar14 = *unaff_r6;
  if (uVar14 < 2) {
    func_0x0c06b0e8(3,0x2c6b8773,0x2c6bf31a,0x2c6b91d2);
  }
  else {
    if (uVar14 < 0x60) {
      uVar14 = 0x60;
    }
    iVar8 = func_0x0c25d938(param_1,uVar14 & 0xffff,&UNK_0c2ebbf9);
    if (iVar8 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint **)(unaff_r7 + 0x10) = unaff_r6;
      *(short *)(unaff_r7 + 4) = (short)uVar14;
      uVar7 = func_0x0c2588ec(uVar14 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
      FUN_0c26bbf8(param_1,unaff_r7 + 4);
    }
  }
  uVar14 = *unaff_r6;
  if (iRam200cd8e8 != 0) {
    uVar7 = 0x2c6b878a;
LAB_0c26f756:
    func_0x0c06b0e8(6,uVar7,0x2c6bf31a,0x2c6b91b7);
    return param_1;
  }
  cVar4 = func_0x0c2606ac(1);
  if (cVar4 == '\x01') {
    uVar7 = 0x2c6b87a4;
    goto LAB_0c26f756;
  }
  cVar5 = func_0x0c2606ac(2);
  if (cVar5 != '\0') {
    uVar7 = 0x2c6b87c3;
    goto LAB_0c26f756;
  }
  lVar19 = func_0x0c2606ac(0x11);
  if (lVar19 != 0) {
    uVar7 = 0x2c6b87e5;
    goto LAB_0c26f756;
  }
  if (cVar4 == '\x02') {
    lVar19 = func_0x0c2606ac(1);
    if (((lVar19 != 2) || (lVar19 = func_0x0c2606ac(10), lVar19 == 7)) ||
       (lVar19 = func_0x0c2606ac(7), lVar19 == 0)) {
      uVar7 = 0x2c6b880f;
      goto LAB_0c26f756;
    }
    uVar6 = func_0x0c2606ac(10);
    uVar9 = func_0x0c258888(uVar6);
    if (uVar9 < 9) {
      uVar9 = (uint)*(byte *)(uVar9 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  else {
    puVar11 = (uint *)func_0x0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x26);
    if (puVar11 == (uint *)0x0) {
      uVar7 = 0x2c6b8206;
      goto LAB_0c26f756;
    }
    if (*puVar11 < 9) {
      uVar9 = (uint)*(byte *)(*puVar11 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  uVar9 = 1;
LAB_0c26fab8:
  if ((uVar14 & 0xffff) != uVar9) {
    return param_1;
  }
  func_0x0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7);
  uVar7 = func_0x0c3c8430();
  func_0x0c1baf58(uVar7,0x130,8);
  func_0x0c1c309a(uVar7,100,0);
  func_0x0c1c2f4a(uVar7,0x4c,0);
  uVar10 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar7,uVar10,0);
  uVar10 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar7,uVar10,0x20000);
  func_0x0c1dbc78(uVar7,0,100);
  func_0x0c1c1158(uVar7,&UNK_0c2e7ced,0x23,0);
  func_0x0c25d938(uVar7,0x60,&UNK_0c2ebf01,iRam200cd90c);
  iRam200cd8e8 = uVar7;
  func_0x0c1bc8b8(uVar7,param_1,0xd);
  return param_1;
}


