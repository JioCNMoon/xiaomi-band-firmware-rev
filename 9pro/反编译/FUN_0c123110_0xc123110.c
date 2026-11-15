//  @ 0xc123110  (thumb)

/* WARNING: Instruction at (ram,0x0c12321c) overlaps instruction at (ram,0x0c12321a)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c123110(undefined4 param_1,uint param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  uint unaff_r4;
  int *piVar15;
  uint *unaff_r5;
  undefined1 *puVar16;
  uint unaff_r6;
  uint unaff_r7;
  undefined1 *unaff_r9;
  uint *puVar17;
  uint in_lr;
  bool bVar18;
  uint *puVar19;
  uint *puVar20;
  
  while( true ) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    puVar19 = (uint *)((int)register0x00000054 + -8);
    *puVar19 = unaff_r4;
    puVar20 = (uint *)((int)register0x00000054 + -0xc);
    *puVar20 = param_2;
    iVar11 = param_3 + 0x2e8;
    piVar15 = (int *)(unaff_r4 - 0x49);
    uVar8 = 0xfffffecb;
    param_2 = (int)unaff_r5 + (unaff_r7 - 0x6a);
    uVar13 = unaff_r7 >> 0x13;
    if ((int *)0x64 < piVar15) goto LAB_0c123058;
    if (unaff_r7 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (piVar15 != (int *)0x65) break;
    bVar18 = (int)(unaff_r4 - 0xae) < 0;
    if (bVar18) goto LAB_0c12316c;
    unaff_r6 = param_3 + 0x319;
    unaff_r4 = 0x65;
    param_3 = param_3 + 0x2b4;
    register0x00000054 = (BADSPACEBASE *)puVar20;
  }
  piVar15 = (int *)(unaff_r4 - 0x1b);
  if ((int *)0x64 < piVar15) goto LAB_0c123074;
  bVar18 = false;
LAB_0c12316c:
  if (bVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c123170:
  func_0x0c06b0e8(4,0x2c653389,0x2c65396a,piVar15[1]);
  if ((*piVar15 != 0) && (piVar15[1] != 0)) {
    while( true ) {
      uVar13 = unaff_r6 & 0xff;
      if ((uint)piVar15[1] >> 3 < uVar13) break;
      uVar10 = piVar15[1] + uVar13 * -8;
      iVar11 = *piVar15 + uVar13 * 8;
      unaff_r6 = unaff_r6 + 1;
      if (uVar10 < 8) {
        on_item_scroll_end(iVar11,uVar10 & 0xffff);
        break;
      }
      on_item_scroll_end(iVar11,8);
    }
    iVar11 = *piVar15;
    uVar13 = piVar15[1];
    if (((((uVar13 & 0xffff) != 0) && (iVar11 != 0)) && (cRam200a1968 == '\x01')) &&
       (cRam200bbc2a != '\0')) {
      uRam200bbd18 = 0xc;
      puVar9 = (undefined2 *)FUN_0c10e820(0x20);
      if (puVar9 != (undefined2 *)0x0) {
        *puVar9 = 0x300;
        *(uint *)(puVar9 + 6) = uVar13 & 0xffff;
        *(int *)(puVar9 + 8) = iVar11;
        *(undefined1 *)(puVar9 + 4) = 2;
        FUN_0c1166b8();
        FUN_0c110210(uRam200bb7e8,12000);
        if (cRam200bbc30 == '\0') {
          func_0x0c06b0e8(4,0x2c6533b0,0x2c65396a);
          uRam200bd280 = 6;
          goto LAB_0c123208;
        }
      }
    }
    func_0x0c06b0e8(4,0x2c6533d2,0x2c65396a);
  }
  uRam200bd280 = 7;
LAB_0c123208:
  if (*piVar15 != 0) {
    func_0x0c070790();
    *piVar15 = 0;
  }
  func_0x0c070790(piVar15);
LAB_0c123072:
  iVar11 = 0;
LAB_0c123074:
  uRam200bbbe7 = (undefined1)iVar11;
  iVar11 = func_0x0c452f10(1);
  if (iVar11 != 0) {
    func_0x0c06b0e8(4,0x2c6533f7,0x2c65396a,iVar11);
  }
  uRam200bd0cd = uRam200bd280;
  iVar11 = FUN_0c11f9fc(0x200bd17c,0x1b);
  if (iVar11 < 0) {
    func_0x0c06b0e8(3,0x2c65342e,0x2c65396a);
  }
  uVar13 = 0x2c65396a;
  *unaff_r9 = 1;
LAB_0c122968:
  uVar8 = 0x2c651240;
LAB_0c122c88:
  uVar6 = 4;
LAB_0c122c62:
  func_0x0c06b0e8(uVar6,uVar8,uVar13);
LAB_0c12278e:
  iVar11 = FUN_0c12187c();
  if (iVar11 < 0) {
    uVar13 = 0x2c652ca3;
    uVar6 = 0x2c653899;
    uVar8 = 0x2c650961;
LAB_0c1227a0:
    uVar4 = 3;
    goto code_r0x0c1227a2;
  }
  switch(*(undefined1 *)(unaff_r7 + 4)) {
  case 1:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653373);
    func_0x0c453058();
    goto LAB_0c12278e;
  case 2:
    goto code_r0x0c1228bc;
  case 3:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652db5);
    list_view_create(*(undefined4 *)(unaff_r7 + 8));
    goto LAB_0c12278e;
  case 4:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652dc5);
    detail_bg(*(undefined4 *)(unaff_r7 + 8));
    goto LAB_0c12278e;
  case 5:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652dd3);
    pcVar14 = *(char **)(unaff_r7 + 8);
    func_0x0c4349c0(unaff_r7 + 0x10,0,0xd0);
    iVar11 = func_0x0c452d58(unaff_r7 + 0x10);
    if (iVar11 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c653a18,0x2c6512ea);
      func_0x0c06b0e8(4,0x2c65131f,0x2c653a18);
    }
    func_0x0c06b0e8(4,0x2c651335,0x2c653a18,*(undefined1 *)(unaff_r7 + 0xdc));
    cVar1 = *pcVar14;
    if (cVar1 == '\x01') {
      iVar11 = func_0x0c434888(unaff_r7 + 0x42);
      if (iVar11 != 0) {
        func_0x0c06b0e8(4,0x2c652de7,0x2c653a18,unaff_r7 + 0x42);
        iVar11 = unaff_r7 + 0x42;
LAB_0c122a4a:
        uRam200bd484 = func_0x0c06756c(iVar11);
        uRam200bd488 = func_0x0c434888(uRam200bd484);
        uRam200bd489 = 1;
LAB_0c122a5e:
        puVar16 = (undefined1 *)0x0;
        goto LAB_0c122ae8;
      }
      iVar11 = func_0x0c434888(unaff_r7 + 0x74);
      if (iVar11 != 0) {
        func_0x0c06b0e8(4,0x2c652e08,0x2c653a18,unaff_r7 + 0x74);
        iVar11 = unaff_r7 + 0x74;
        goto LAB_0c122a4a;
      }
      uVar8 = 0x2c652e29;
LAB_0c122a86:
      puVar16 = (undefined1 *)0x0;
      func_0x0c06b0e8(4,uVar8,0x2c653a18);
      uRam200bd5a0 = 0;
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          iVar11 = func_0x0c434888(unaff_r7 + 0xa6);
          if (iVar11 == 0) {
            uVar8 = 0x2c652ef9;
            goto LAB_0c122a86;
          }
          func_0x0c06b0e8(4,0x2c652ed7,0x2c653a18,unaff_r7 + 0xa6);
          uRam200bd484 = func_0x0c06756c(unaff_r7 + 0xa6);
          uRam200bd488 = func_0x0c434888(uRam200bd484);
          uRam200bd489 = 1;
        }
        goto LAB_0c122a5e;
      }
      puVar16 = (undefined1 *)func_0x0c454438(pcVar14 + 2,pcVar14[1],1);
      if (puVar16 == (undefined1 *)0x0) {
        uVar13 = 0x2c652e52;
        uVar6 = 0x2c653a18;
        uVar8 = 0x2c64fef1;
        goto LAB_0c1227a0;
      }
      func_0x0c06b0e8(4,0x2c652e5a,0x2c653a18,puVar16);
      uVar8 = func_0x0c434888(puVar16);
      iVar11 = func_0x0c066608(puVar16,unaff_r7 + 0xa6,uVar8);
      if (iVar11 == 0) {
        iVar11 = unaff_r7 + 0xa6;
LAB_0c122ad2:
        uRam200bd484 = func_0x0c06756c(iVar11);
        uRam200bd488 = func_0x0c434888(uRam200bd484);
        uRam200bd489 = 1;
      }
      else {
        iVar11 = func_0x0c434c78(puVar16,unaff_r7 + 0x74);
        if (iVar11 == 0) {
          iVar11 = unaff_r7 + 0x74;
          goto LAB_0c122ad2;
        }
        iVar11 = func_0x0c434888(unaff_r7 + 0x10);
        if (iVar11 == 0) {
          func_0x0c06b0e8(4,0x2c652ea7,0x2c653a18);
          uRam200bd5a0 = 0;
          goto LAB_0c122bd6;
        }
        uRam200bd484 = func_0x0c06756c(unaff_r7 + 0x10);
        uRam200bd488 = func_0x0c434888(uRam200bd484);
        uRam200bd489 = 1;
        func_0x0c06b0e8(4,0x2c652e7f,0x2c653a18);
      }
LAB_0c122ae8:
      detail_bg(0x200bd484);
    }
LAB_0c122bd6:
    iVar11 = FUN_0c11f9fc(0x200bd17c,10,0);
    if (iVar11 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c653a18,0x2c6515e6);
      func_0x0c06b0e8(3,0x2c651621,0x2c653a18);
    }
    if (puVar16 != (undefined1 *)0x0) goto code_r0x0c122c02;
    goto LAB_0c12278e;
  default:
    goto LAB_0c123256;
  case 7:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652f1d);
    uVar6 = 7;
    uVar8 = 0x2c650b19;
    bRam200bd278 = **(byte **)(unaff_r7 + 8);
    uVar13 = (uint)bRam200bd278;
    goto LAB_0c122c62;
  case 8:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652f2c);
    FUN_0c110544(0x4c0);
    func_0x0c06e82c(10000);
    uVar13 = 0x2c6538fd;
    uVar8 = 0x2c652f33;
    goto LAB_0c122c88;
  case 9:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652f58);
    FUN_0c1212e0(*(undefined4 *)(unaff_r7 + 8),0);
    goto LAB_0c12278e;
  case 0xb:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652f66);
    func_0x0c06b0e8(4,0x2c652ce1,0x2c6538ce,*unaff_r5);
    if (*unaff_r5 != 0) {
      media_protocol_parse_list_add_song(*unaff_r5);
      *unaff_r5 = 0;
    }
    uVar13 = *unaff_r5;
    uVar6 = 0x2c6538ce;
    uVar8 = 0x2c652f75;
    break;
  case 0xc:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652fa4);
    if ((cRam200bbc2a != '\0') && (iRam200bbd0c != 0)) {
      (**(code **)(iRam200bbd0c + 0x10))();
    }
    goto LAB_0c12278e;
  case 0xd:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652fae);
    iVar11 = *(int *)(unaff_r7 + 8);
    func_0x0c06b0e8(4,0x2c651cfb,0x2c6537ee);
    if (iVar11 != 0) {
      FUN_0c120ad8(iVar11);
    }
    goto LAB_0c12278e;
  case 0xf:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6dfd54);
    sRam200bd434 = 1;
    func_0x0c06b0e8(4,0x2c6518a6,0x2c653c2a,1);
    iVar11 = FUN_0c110544(0);
    if (iVar11 == 0) {
      iVar11 = FUN_0c110734(1,&UNK_0c1a0789);
      if (iVar11 == 1) goto LAB_0c12278e;
      *puVar20 = 0x2c68ec59;
      uVar8 = 0x2c652fb8;
    }
    else {
      *puVar20 = 0x2c651842;
      uVar8 = 0x2c651805;
    }
    func_0x0c06b0e8(3,0x2c65181d,0x2c653c2a,uVar8);
    goto LAB_0c12278e;
  case 0x10:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6dfda4);
    func_0x0c47ca04();
    goto LAB_0c12278e;
  case 0x11:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6dfdf6);
    puVar16 = *(undefined1 **)(unaff_r7 + 8);
    puVar7 = (uint *)func_0x0c07110c(1,0x38);
    uVar2 = puVar16[4];
    *(uint *)((int)register0x00000054 + 4) = (uint)(byte)puVar16[9];
    *(uint *)register0x00000054 = (uint)(byte)puVar16[8];
    *(uint *)((int)register0x00000054 + -4) = (uint)(byte)puVar16[7];
    *puVar19 = (uint)(byte)puVar16[6];
    *puVar20 = (uint)(byte)puVar16[5];
    func_0x0c06b0e8(4,0x2c652fe3,0x2c653bb5,uVar2);
    uVar13 = *(uint *)(puVar16 + 0x18);
    uVar10 = *(uint *)(puVar16 + 0x1c);
    uVar12 = *(uint *)(puVar16 + 0x20);
    puVar7[1] = *(uint *)(puVar16 + 0x14);
    puVar7[2] = uVar13;
    puVar7[3] = uVar10;
    puVar7[4] = uVar12;
    uVar13 = *(uint *)(puVar16 + 0x28);
    uVar10 = *(uint *)(puVar16 + 0x2c);
    uVar12 = *(uint *)(puVar16 + 0x30);
    puVar7[5] = *(uint *)(puVar16 + 0x24);
    puVar7[6] = uVar13;
    puVar7[7] = uVar10;
    puVar7[8] = uVar12;
    FUN_0c110834(1);
    uVar2 = puVar16[1];
    uVar3 = *puVar16;
    *(uint **)((int)register0x00000054 + -4) = puVar7 + 9;
    *puVar19 = (uint)(byte)puVar16[0x34];
    *puVar20 = (uint)(puVar7 + 1);
    uVar13 = func_0x0c33e990(*(undefined4 *)(puVar16 + 0xc),uVar3,uVar2,puVar16 + 4);
    *puVar7 = uVar13;
    if (iRam200bd284 != 0) {
      func_0x0c070790();
      iRam200bd284 = 0;
    }
    FUN_0c110834(0);
    func_0x0c06b0e8(4,0x2c65302b,0x2c653bb5,*puVar7);
    puVar17 = puVar7;
    for (uVar13 = 0; uVar13 < puVar7[7]; uVar13 = uVar13 + 1) {
      puVar17 = puVar17 + 1;
      *puVar20 = *puVar17;
      func_0x0c06b0e8(4,0x2c653056,0x2c653bb5,uVar13);
    }
    func_0x0c06b0e8(4,0x2c653090,0x2c653bb5,puVar7[6]);
    func_0x0c06b0e8(4,0x2c6530c4,0x2c653bb5,puVar7[7]);
    func_0x0c06b0e8(4,0x2c6530ff,0x2c653bb5,puVar7[8]);
    func_0x0c06b0e8(4,0x2c653136,0x2c653bb5,puVar7[9]);
    func_0x0c06b0e8(4,0x2c653169,0x2c653bb5,puVar7[10]);
    func_0x0c06b0e8(4,0x2c65319f,0x2c653bb5,puVar7[0xb]);
    func_0x0c06b0e8(4,0x2c6531ce,0x2c653bb5,puVar7[0xc]);
    uVar13 = puVar7[0xd];
    *puVar19 = (uint)*(byte *)((int)puVar7 + 0x36);
    *puVar20 = (uint)*(byte *)((int)puVar7 + 0x35);
    func_0x0c06b0e8(4,0x2c6531fe,0x2c653bb5,(char)uVar13);
    iVar11 = FUN_0c11f9fc(0x200bd17c,0x12,puVar7);
    if (iVar11 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c653bb5,0x2c653236);
      func_0x0c070790(puVar7);
    }
code_r0x0c122c02:
    func_0x0c070790(puVar16);
    goto LAB_0c12278e;
  case 0x13:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653283);
    FUN_0c11fea0(*(undefined4 *)(unaff_r7 + 8));
    goto LAB_0c12278e;
  case 0x14:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65328d);
    if (sRam200bd434 == 0) goto LAB_0c12278e;
    FUN_0c122104();
    sRam200bd434 = 0;
    uVar6 = 0x2c653ac1;
    uVar8 = 0x2c6518a6;
    uVar13 = 0;
    break;
  case 0x15:
    uVar13 = 0x2c6eb512;
    uVar6 = 0x2c653899;
    uVar8 = 0x2c650802;
    break;
  case 0x17:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653298);
    bRam200a19e9 = **(byte **)(unaff_r7 + 8);
    uVar13 = (uint)bRam200a19e9;
    uVar8 = 0x2c6532a4;
    uVar6 = 0x2c653827;
    break;
  case 0x18:
    goto code_r0x0c122fd4;
  case 0x19:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653300);
    iVar11 = FUN_0c121a94(*(undefined4 *)(unaff_r7 + 8));
    uVar13 = 0x2c653c49;
    uVar6 = 0x2c653869;
    if (iVar11 == 0) {
      uVar8 = 0x2c653309;
    }
    else {
      uVar8 = 0x2c65333c;
    }
    break;
  case 0x1c:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65336c);
    func_0x0c449cd4();
    goto LAB_0c12278e;
  case 0x1d:
    goto code_r0x0c123026;
  case 0x1f:
    goto code_r0x0c123236;
  }
  uVar4 = 4;
code_r0x0c1227a2:
  func_0x0c06b0e8(uVar4,uVar8,uVar6,uVar13);
  goto LAB_0c12278e;
code_r0x0c123236:
  func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65344d);
  iVar11 = FUN_0c1107b4(**(undefined1 **)(unaff_r7 + 8));
  if (iVar11 == 0) {
    uVar13 = 0x2c653728;
    uVar8 = 0x2c653462;
    goto LAB_0c122c88;
  }
  goto LAB_0c12278e;
code_r0x0c123026:
  func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65337c);
  piVar15 = *(int **)(unaff_r7 + 8);
  func_0x0c06b0e8(4,0x2c650cfb,0x2c65396a);
  if (sRam200bd434 != 0) {
    FUN_0c122104();
    sRam200bd434 = 0;
    uVar8 = 4;
    iVar11 = 0x2c65396a;
    param_2 = 0x2c6518a6;
    uVar13 = 0;
LAB_0c123058:
    func_0x0c06b0e8(uVar8,param_2,iVar11,uVar13);
  }
  unaff_r9 = (undefined1 *)0x200bd456;
  if ((piVar15 != (int *)0x0) && (unaff_r6 = (uint)bRam200bd456, unaff_r6 == 0)) goto LAB_0c123170;
  uRam200bd280 = 7;
  goto LAB_0c123072;
code_r0x0c122fd4:
  func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6532cf);
  iVar11 = FUN_0c122104();
  if (iVar11 != 0) goto code_r0x0c122fea;
  goto LAB_0c12278e;
code_r0x0c122fea:
  uVar6 = 3;
  uVar13 = 0x2c6538af;
  uVar8 = 0x2c6532dd;
  goto LAB_0c122c62;
LAB_0c123256:
  uVar13 = 0x2c653899;
  uVar8 = 0x2c6520e2;
  goto LAB_0c122c88;
code_r0x0c1228bc:
  func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652cd5);
  pcVar14 = *(char **)(unaff_r7 + 8);
  func_0x0c06b0e8(4,0x2c650cfb,0x2c653b64);
  cVar1 = *pcVar14;
  func_0x0c06b0e8(4,0x2c652ce1,0x2c653b64,*unaff_r5);
  if (cVar1 == '\0') {
    if (*unaff_r5 != 0) {
      iVar11 = FUN_0c111f94(*unaff_r5);
      if (iVar11 != 0) {
        func_0x0c06b0e8(4,0x2c650a5f,0x2c653b64);
      }
      iVar11 = FUN_0c1121a4(*unaff_r5);
      if (iVar11 == 0) {
        *unaff_r5 = 0;
      }
      else {
        func_0x0c06b0e8(4,0x2c650a7f,0x2c653b64);
      }
    }
    *puVar19 = 10000;
    *puVar20 = 0x200bd598;
    FUN_0c110cc0(0x200a19fa,5,0x200bd498);
    uVar8 = 0x2c650aa1;
code_r0x0c122910:
    func_0x0c06b0e8(4,uVar8,0x2c653b64);
  }
  else {
    if (*unaff_r5 == 0) {
      uVar13 = func_0x0c454550();
      *unaff_r5 = uVar13;
      func_0x0c06b0e8(4,0x2c652d12,0x2c653b64,*unaff_r5);
    }
    iVar11 = FUN_0c111e88(*unaff_r5,60000,&UNK_0c19fbfd);
    if (iVar11 != 0) {
      uVar8 = 0x2c652d38;
      goto code_r0x0c122910;
    }
  }
  iVar11 = FUN_0c110834(cVar1);
  puVar5 = (undefined4 *)func_0x0c071170(0x10);
  if (iVar11 == 0) {
    uVar8 = 0xe0;
  }
  else if (iVar11 == 0xe5) {
    uVar8 = 0xe0;
  }
  else {
    uVar8 = 0xe2;
  }
  *puVar5 = uVar8;
  puVar5[1] = 0;
  *(undefined2 *)(puVar5 + 2) = 0;
  puVar5[3] = 0;
  func_0x0c06b0e8(4,0x2c652d5b,0x2c653b64);
  iVar11 = FUN_0c11f9fc(0x200bd17c,0,puVar5);
  if (iVar11 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653b64,0x2c652d70);
    func_0x0c070790(puVar5);
  }
  uVar13 = 0x2c653b64;
  goto LAB_0c122968;
}


