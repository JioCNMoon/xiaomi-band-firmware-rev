//  @ 0xc26f6d8  (thumb)

void FUN_0c26f6d8(void)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  longlong lVar15;
  
  func_0x0c1bafe2();
  if (*(short *)(unaff_r8 + 10) != 0) {
    func_0x0c1b913a();
  }
  if (*(short *)(unaff_r8 + 0xc) != 0) {
    func_0x0c1b916c();
  }
  uVar1 = uRam2c6b8b3c;
  uVar7 = uRam2c6b8b38;
  uVar9 = uRam2c6b8b34;
  switch((short)unaff_r6[2]) {
  case 1:
    FUN_0c269448();
    break;
  case 2:
  case 3:
  case 7:
  case 0x13:
    FUN_0c269540();
    break;
  case 4:
    func_0x0c1baf58();
    func_0x0c2f3a68();
    func_0x0c42a2f4();
    func_0x0c0645e0(0x2c6b08f8);
    func_0x0c1e3e08();
    FUN_0c2680ba();
    goto code_r0x0c26f886;
  case 5:
    func_0x0c1e17d8();
    FUN_0c2680f0();
    func_0x0c3b4944();
    goto code_r0x0c26f886;
  case 6:
    func_0x0c1e17d8();
    FUN_0c268140();
    func_0x0c3b4944();
    func_0x0c3b4944();
code_r0x0c26f886:
    func_0x0c3b4944();
    break;
  case 9:
    FUN_0c269324();
    break;
  case 10:
    *(undefined4 *)(unaff_r7 + 4) = uRam2c6b8b30;
    *(undefined4 *)(unaff_r7 + 8) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    iVar5 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2c6b8b40;
    if (iVar5 == 0x2c6b97d4) {
      iVar5 = 0;
      piVar12 = (int *)(unaff_r7 + 4);
      do {
        iVar13 = *piVar12;
        if (iVar13 != 0) {
          uVar9 = func_0x0c1bf09c();
          func_0x0c2f3a00();
          iVar10 = 0x27d1;
          if (iVar13 != -1) {
            iVar10 = iVar13;
          }
          func_0x0c1baf58(uVar9,(int)(short)iVar10,0x2064);
          if (iVar13 == -1) {
            func_0x0c1c971c(uVar9,1);
          }
          func_0x0c1c2f3a(uVar9,*(uint *)(iVar5 * 4 + 0x2c6b94c8) | 0xff000000,0);
          func_0x0c1c2f4a(uVar9,0xff,0);
        }
        iVar5 = iVar5 + 1;
        piVar12 = piVar12 + 1;
      } while (iVar5 != 5);
    }
    FUN_0c26a12c();
    break;
  case 0xb:
    uVar9 = func_0x0c42a2c4();
    uVar7 = 0x2c6b86d9;
    goto code_r0x0c26f782;
  case 0xd:
    to_attr_key();
    FUN_0c269252();
    FUN_0c269274();
    break;
  case 0x10:
    lVar15 = func_0x0c2606ac(2);
    if (lVar15 != 0) {
      func_0x0c2606ac(2);
    }
    func_0x0c2eee14();
code_r0x0c26f7b4:
    func_0x0c42d328();
    break;
  case 0x11:
    lVar15 = func_0x0c2606ac(2);
    if ((lVar15 != 0) &&
       (uVar14 = func_0x0c2606ac(2), uVar11 = (uint)((ulonglong)uVar14 >> 0x20),
       uVar11 == 0 && (10 < (uint)uVar14) <= uVar11)) {
      func_0x0c2eee14();
      func_0x0c1b913a();
      func_0x0c1e44d8();
      func_0x0c1c308a();
      goto code_r0x0c26f7b4;
    }
    uVar9 = func_0x0c42a2c4();
    func_0x0c2eee14(uVar9,0x200c90a8,0xff,0);
    uVar4 = func_0x0c2606ac(5);
    switch(uVar4) {
    case 0:
      uVar7 = 0x2c6b86e9;
      break;
    case 1:
      uVar7 = 0x2c6b20cf;
      break;
    case 2:
      uVar7 = 0x2c6b86f7;
      break;
    case 3:
      uVar7 = 0x2c6b8708;
      break;
    default:
      uVar7 = 0;
      goto code_r0x0c26f786;
    }
code_r0x0c26f782:
    uVar7 = func_0x0c0645e0(uVar7);
code_r0x0c26f786:
    func_0x0c1e3e08(uVar9,uVar7);
    break;
  case 0x12:
    func_0x0c2eee14();
  }
  uVar11 = *unaff_r6;
  if (uVar11 < 2) {
    func_0x0c06b0e8(3,0x2c6b8773,0x2c6bf31a,0x2c6b91d2);
  }
  else {
    if (uVar11 < 0x60) {
      uVar11 = 0x60;
    }
    iVar5 = func_0x0c25d938();
    if (iVar5 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint **)(unaff_r7 + 0x10) = unaff_r6;
      *(short *)(unaff_r7 + 4) = (short)uVar11;
      uVar9 = func_0x0c2588ec(uVar11 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar9;
      FUN_0c26bbf8();
    }
  }
  uVar11 = *unaff_r6;
  if (iRam200cd8e8 != 0) {
    uVar9 = 0x2c6b878a;
LAB_0c26f756:
    func_0x0c06b0e8(6,uVar9,0x2c6bf31a,0x2c6b91b7);
    return;
  }
  cVar2 = func_0x0c2606ac(1);
  if (cVar2 == '\x01') {
    uVar9 = 0x2c6b87a4;
    goto LAB_0c26f756;
  }
  cVar3 = func_0x0c2606ac(2);
  if (cVar3 != '\0') {
    uVar9 = 0x2c6b87c3;
    goto LAB_0c26f756;
  }
  lVar15 = func_0x0c2606ac(0x11);
  if (lVar15 != 0) {
    uVar9 = 0x2c6b87e5;
    goto LAB_0c26f756;
  }
  if (cVar2 == '\x02') {
    lVar15 = func_0x0c2606ac(1);
    if (((lVar15 != 2) || (lVar15 = func_0x0c2606ac(10), lVar15 == 7)) ||
       (lVar15 = func_0x0c2606ac(7), lVar15 == 0)) {
      uVar9 = 0x2c6b880f;
      goto LAB_0c26f756;
    }
    uVar4 = func_0x0c2606ac(10);
    uVar6 = func_0x0c258888(uVar4);
    if (uVar6 < 9) {
      uVar6 = (uint)*(byte *)(uVar6 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  else {
    puVar8 = (uint *)func_0x0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x26);
    if (puVar8 == (uint *)0x0) {
      uVar9 = 0x2c6b8206;
      goto LAB_0c26f756;
    }
    if (*puVar8 < 9) {
      uVar6 = (uint)*(byte *)(*puVar8 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  uVar6 = 1;
LAB_0c26fab8:
  if ((uVar11 & 0xffff) != uVar6) {
    return;
  }
  func_0x0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7);
  uVar9 = func_0x0c3c8430();
  func_0x0c1baf58(uVar9,0x130,8);
  func_0x0c1c309a(uVar9,100,0);
  func_0x0c1c2f4a(uVar9,0x4c,0);
  uVar7 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar9,uVar7,0);
  uVar7 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar9,uVar7,0x20000);
  func_0x0c1dbc78(uVar9,0,100);
  func_0x0c1c1158(uVar9,&UNK_0c2e7ced,0x23,0);
  func_0x0c25d938(uVar9,0x60,&UNK_0c2ebf01,iRam200cd90c);
  iRam200cd8e8 = uVar9;
  func_0x0c1bc8b8(uVar9);
  return;
}


