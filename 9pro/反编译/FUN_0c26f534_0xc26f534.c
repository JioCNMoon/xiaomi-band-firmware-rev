//  @ 0xc26f534  (thumb)

int * FUN_0c26f534(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  
  func_0x0c1c30aa(param_1,param_3);
  func_0x0c3bfb10();
  if (unaff_r4 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6b86c3,0x2c6bf31a,0x2c6b9263);
    return (int *)0x0;
  }
  func_0x0c1bafe2();
  iVar6 = func_0x0c2e6c74();
  if ((iVar6 != 0) &&
     (((sVar1 = *(short *)(unaff_r8 + 0xe), sVar1 == 0x16 || (sVar1 == 7)) || (sVar1 == 3)))) {
    func_0x0c1bafe2();
  }
  if (*(short *)(unaff_r8 + 10) != 0) {
    func_0x0c1b913a();
  }
  if (*(short *)(unaff_r8 + 0xc) != 0) {
    func_0x0c1b916c();
  }
  uVar2 = uRam2c6b8b3c;
  uVar8 = uRam2c6b8b38;
  uVar10 = uRam2c6b8b34;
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
    *(undefined4 *)(unaff_r7 + 8) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
    iVar6 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2c6b8b40;
    if (iVar6 == 0x2c6b97d4) {
      iVar6 = 0;
      piVar13 = (int *)(unaff_r7 + 4);
      do {
        iVar14 = *piVar13;
        if (iVar14 != 0) {
          uVar10 = func_0x0c1bf09c();
          func_0x0c2f3a00();
          iVar11 = 0x27d1;
          if (iVar14 != -1) {
            iVar11 = iVar14;
          }
          func_0x0c1baf58(uVar10,(int)(short)iVar11,0x2064);
          if (iVar14 == -1) {
            func_0x0c1c971c(uVar10,1);
          }
          func_0x0c1c2f3a(uVar10,*(uint *)(iVar6 * 4 + 0x2c6b94c8) | 0xff000000,0);
          func_0x0c1c2f4a(uVar10,0xff,0);
        }
        iVar6 = iVar6 + 1;
        piVar13 = piVar13 + 1;
      } while (iVar6 != 5);
    }
    FUN_0c26a12c();
    break;
  case 0xb:
    uVar10 = func_0x0c42a2c4();
    uVar8 = 0x2c6b86d9;
    goto code_r0x0c26f782;
  case 0xd:
    to_attr_key();
    FUN_0c269252();
    FUN_0c269274();
    break;
  case 0x10:
    lVar16 = func_0x0c2606ac(2);
    if (lVar16 != 0) {
      func_0x0c2606ac(2);
    }
    func_0x0c2eee14();
code_r0x0c26f7b4:
    func_0x0c42d328();
    break;
  case 0x11:
    lVar16 = func_0x0c2606ac(2);
    if ((lVar16 != 0) &&
       (uVar15 = func_0x0c2606ac(2), uVar12 = (uint)((ulonglong)uVar15 >> 0x20),
       uVar12 == 0 && (10 < (uint)uVar15) <= uVar12)) {
      func_0x0c2eee14();
      func_0x0c1b913a();
      func_0x0c1e44d8();
      func_0x0c1c308a();
      goto code_r0x0c26f7b4;
    }
    uVar10 = func_0x0c42a2c4();
    func_0x0c2eee14(uVar10,0x200c90a8,0xff,0);
    uVar5 = func_0x0c2606ac(5);
    switch(uVar5) {
    case 0:
      uVar8 = 0x2c6b86e9;
      break;
    case 1:
      uVar8 = 0x2c6b20cf;
      break;
    case 2:
      uVar8 = 0x2c6b86f7;
      break;
    case 3:
      uVar8 = 0x2c6b8708;
      break;
    default:
      uVar8 = 0;
      goto code_r0x0c26f786;
    }
code_r0x0c26f782:
    uVar8 = func_0x0c0645e0(uVar8);
code_r0x0c26f786:
    func_0x0c1e3e08(uVar10,uVar8);
    break;
  case 0x12:
    func_0x0c2eee14();
  }
  uVar12 = *unaff_r6;
  if (uVar12 < 2) {
    func_0x0c06b0e8(3,0x2c6b8773,0x2c6bf31a,0x2c6b91d2);
  }
  else {
    if (uVar12 < 0x60) {
      uVar12 = 0x60;
    }
    iVar6 = func_0x0c25d938();
    if (iVar6 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint **)(unaff_r7 + 0x10) = unaff_r6;
      *(short *)(unaff_r7 + 4) = (short)uVar12;
      uVar10 = func_0x0c2588ec(uVar12 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
      FUN_0c26bbf8();
    }
  }
  uVar12 = *unaff_r6;
  if (iRam200cd8e8 != 0) {
    uVar10 = 0x2c6b878a;
LAB_0c26f756:
    func_0x0c06b0e8(6,uVar10,0x2c6bf31a,0x2c6b91b7);
    return unaff_r4;
  }
  cVar3 = func_0x0c2606ac(1);
  if (cVar3 == '\x01') {
    uVar10 = 0x2c6b87a4;
    goto LAB_0c26f756;
  }
  cVar4 = func_0x0c2606ac(2);
  if (cVar4 != '\0') {
    uVar10 = 0x2c6b87c3;
    goto LAB_0c26f756;
  }
  lVar16 = func_0x0c2606ac(0x11);
  if (lVar16 != 0) {
    uVar10 = 0x2c6b87e5;
    goto LAB_0c26f756;
  }
  if (cVar3 == '\x02') {
    lVar16 = func_0x0c2606ac(1);
    if (((lVar16 != 2) || (lVar16 = func_0x0c2606ac(10), lVar16 == 7)) ||
       (lVar16 = func_0x0c2606ac(7), lVar16 == 0)) {
      uVar10 = 0x2c6b880f;
      goto LAB_0c26f756;
    }
    uVar5 = func_0x0c2606ac(10);
    uVar7 = func_0x0c258888(uVar5);
    if (uVar7 < 9) {
      uVar7 = (uint)*(byte *)(uVar7 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  else {
    puVar9 = (uint *)func_0x0c2622f8(*(undefined4 *)(iRam200cd90c + 0x1c),0x26);
    if (puVar9 == (uint *)0x0) {
      uVar10 = 0x2c6b8206;
      goto LAB_0c26f756;
    }
    if (*puVar9 < 9) {
      uVar7 = (uint)*(byte *)(*puVar9 + 0x2c6b3728);
      goto LAB_0c26fab8;
    }
  }
  uVar7 = 1;
LAB_0c26fab8:
  if ((uVar12 & 0xffff) != uVar7) {
    return unaff_r4;
  }
  func_0x0c06b0e8(6,0x2c6b8826,0x2c6bf31a,0x2c6b91b7);
  uVar10 = func_0x0c3c8430();
  func_0x0c1baf58(uVar10,0x130,8);
  func_0x0c1c309a(uVar10,100,0);
  func_0x0c1c2f4a(uVar10,0x4c,0);
  uVar8 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar10,uVar8,0);
  uVar8 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar10,uVar8,0x20000);
  func_0x0c1dbc78(uVar10,0,100);
  func_0x0c1c1158(uVar10,&UNK_0c2e7ced,0x23,0);
  func_0x0c25d938(uVar10,0x60,&UNK_0c2ebf01,iRam200cd90c);
  iRam200cd8e8 = uVar10;
  func_0x0c1bc8b8(uVar10);
  return unaff_r4;
}


