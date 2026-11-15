//  @ 0xc122a04  (thumb)

void FUN_0c122a04(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  char *unaff_r4;
  undefined1 *puVar11;
  int *piVar12;
  uint *unaff_r5;
  byte bVar13;
  int unaff_r7;
  
code_r0x0c122a04:
  func_0x0c06b0e8(3,0x2c650961,0x2c653a18,0x2c6512ea);
  func_0x0c06b0e8(4,0x2c65131f,0x2c653a18);
LAB_0c122a1a:
  func_0x0c06b0e8(4,0x2c651335,0x2c653a18,*(undefined1 *)(unaff_r7 + 0xdc));
  cVar1 = *unaff_r4;
  if (cVar1 == '\x01') {
    iVar3 = func_0x0c434888(unaff_r7 + 0x42);
    if (iVar3 == 0) {
      iVar3 = func_0x0c434888(unaff_r7 + 0x74);
      if (iVar3 == 0) {
        uVar6 = 0x2c652e29;
LAB_0c122a86:
        puVar11 = (undefined1 *)0x0;
        func_0x0c06b0e8(4,uVar6,0x2c653a18);
        uRam200bd5a0 = 0;
        goto LAB_0c122bd6;
      }
      func_0x0c06b0e8(4,0x2c652e08,0x2c653a18,unaff_r7 + 0x74);
      iVar3 = unaff_r7 + 0x74;
    }
    else {
      func_0x0c06b0e8(4,0x2c652de7,0x2c653a18,unaff_r7 + 0x42);
      iVar3 = unaff_r7 + 0x42;
    }
    uRam200bd484 = func_0x0c06756c(iVar3);
    uRam200bd488 = func_0x0c434888(uRam200bd484);
    uRam200bd489 = 1;
LAB_0c122a5e:
    puVar11 = (undefined1 *)0x0;
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        iVar3 = func_0x0c434888(unaff_r7 + 0xa6);
        if (iVar3 == 0) {
          uVar6 = 0x2c652ef9;
          goto LAB_0c122a86;
        }
        func_0x0c06b0e8(4,0x2c652ed7,0x2c653a18,unaff_r7 + 0xa6);
        uRam200bd484 = func_0x0c06756c(unaff_r7 + 0xa6);
        uRam200bd488 = func_0x0c434888(uRam200bd484);
        uRam200bd489 = 1;
      }
      goto LAB_0c122a5e;
    }
    puVar11 = (undefined1 *)func_0x0c454438(unaff_r4 + 2,unaff_r4[1],1);
    if (puVar11 == (undefined1 *)0x0) {
      uVar9 = 0x2c652e52;
      uVar8 = 0x2c653a18;
      uVar6 = 0x2c64fef1;
      goto LAB_0c1227a0;
    }
    func_0x0c06b0e8(4,0x2c652e5a,0x2c653a18,puVar11);
    uVar6 = func_0x0c434888(puVar11);
    iVar3 = func_0x0c066608(puVar11,unaff_r7 + 0xa6,uVar6);
    if (iVar3 == 0) {
      iVar3 = unaff_r7 + 0xa6;
LAB_0c122ad2:
      uRam200bd484 = func_0x0c06756c(iVar3);
      uRam200bd488 = func_0x0c434888(uRam200bd484);
      uRam200bd489 = 1;
    }
    else {
      iVar3 = func_0x0c434c78(puVar11,unaff_r7 + 0x74);
      if (iVar3 == 0) {
        iVar3 = unaff_r7 + 0x74;
        goto LAB_0c122ad2;
      }
      iVar3 = func_0x0c434888(unaff_r7 + 0x10);
      if (iVar3 == 0) {
        func_0x0c06b0e8(4,0x2c652ea7,0x2c653a18);
        uRam200bd5a0 = 0;
        goto LAB_0c122bd6;
      }
      uRam200bd484 = func_0x0c06756c(unaff_r7 + 0x10);
      uRam200bd488 = func_0x0c434888(uRam200bd484);
      uRam200bd489 = 1;
      func_0x0c06b0e8(4,0x2c652e7f,0x2c653a18);
    }
  }
  detail_bg(0x200bd484);
LAB_0c122bd6:
  iVar3 = FUN_0c11f9fc(0x200bd17c,10,0);
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653a18,0x2c6515e6);
    func_0x0c06b0e8(3,0x2c651621,0x2c653a18);
  }
  if (puVar11 == (undefined1 *)0x0) goto LAB_0c12278e;
code_r0x0c122c02:
  func_0x0c070790(puVar11);
LAB_0c12278e:
  iVar3 = FUN_0c12187c();
  if (iVar3 < 0) {
    uVar9 = 0x2c652ca3;
    uVar8 = 0x2c653899;
    uVar6 = 0x2c650961;
LAB_0c1227a0:
    uVar2 = 3;
    goto code_r0x0c1227a2;
  }
  switch(*(undefined1 *)(unaff_r7 + 4)) {
  case 1:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653373);
    func_0x0c453058();
    goto LAB_0c12278e;
  case 2:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652cd5);
    pcVar10 = *(char **)(unaff_r7 + 8);
    func_0x0c06b0e8(4,0x2c650cfb,0x2c653b64);
    cVar1 = *pcVar10;
    func_0x0c06b0e8(4,0x2c652ce1,0x2c653b64,*unaff_r5);
    if (cVar1 == '\0') {
      if (*unaff_r5 != 0) {
        iVar3 = FUN_0c111f94(*unaff_r5);
        if (iVar3 != 0) {
          func_0x0c06b0e8(4,0x2c650a5f,0x2c653b64);
        }
        iVar3 = FUN_0c1121a4(*unaff_r5);
        if (iVar3 == 0) {
          *unaff_r5 = 0;
        }
        else {
          func_0x0c06b0e8(4,0x2c650a7f,0x2c653b64);
        }
      }
      FUN_0c110cc0(0x200a19fa,5,0x200bd498);
      uVar6 = 0x2c650aa1;
code_r0x0c122910:
      func_0x0c06b0e8(4,uVar6,0x2c653b64);
    }
    else {
      if (*unaff_r5 == 0) {
        uVar9 = func_0x0c454550();
        *unaff_r5 = uVar9;
        func_0x0c06b0e8(4,0x2c652d12,0x2c653b64,*unaff_r5);
      }
      iVar3 = FUN_0c111e88(*unaff_r5,60000,&UNK_0c19fbfd);
      if (iVar3 != 0) {
        uVar6 = 0x2c652d38;
        goto code_r0x0c122910;
      }
    }
    iVar3 = FUN_0c110834(cVar1);
    puVar4 = (undefined4 *)func_0x0c071170(0x10);
    if (iVar3 == 0) {
      uVar6 = 0xe0;
    }
    else if (iVar3 == 0xe5) {
      uVar6 = 0xe0;
    }
    else {
      uVar6 = 0xe2;
    }
    *puVar4 = uVar6;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 0;
    puVar4[3] = 0;
    func_0x0c06b0e8(4,0x2c652d5b,0x2c653b64);
    iVar3 = FUN_0c11f9fc(0x200bd17c,0,puVar4);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c653b64,0x2c652d70);
      func_0x0c070790(puVar4);
    }
    uVar9 = 0x2c653b64;
    goto code_r0x0c122968;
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
    unaff_r4 = *(char **)(unaff_r7 + 8);
    func_0x0c4349c0(unaff_r7 + 0x10,0,0xd0);
    iVar3 = func_0x0c452d58(unaff_r7 + 0x10);
    if (-1 < iVar3) goto LAB_0c122a1a;
    goto code_r0x0c122a04;
  default:
    uVar9 = 0x2c653899;
    uVar6 = 0x2c6520e2;
    goto LAB_0c122c88;
  case 7:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652f1d);
    uVar8 = 7;
    uVar6 = 0x2c650b19;
    bRam200bd278 = **(byte **)(unaff_r7 + 8);
    uVar9 = (uint)bRam200bd278;
    goto LAB_0c122c62;
  case 8:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652f2c);
    FUN_0c110544(0x4c0);
    func_0x0c06e82c(10000);
    uVar9 = 0x2c6538fd;
    uVar6 = 0x2c652f33;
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
    uVar9 = *unaff_r5;
    uVar8 = 0x2c6538ce;
    uVar6 = 0x2c652f75;
    break;
  case 0xc:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652fa4);
    if ((cRam200bbc2a != '\0') && (iRam200bbd0c != 0)) {
      (**(code **)(iRam200bbd0c + 0x10))();
    }
    goto LAB_0c12278e;
  case 0xd:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c652fae);
    iVar3 = *(int *)(unaff_r7 + 8);
    func_0x0c06b0e8(4,0x2c651cfb,0x2c6537ee);
    if (iVar3 != 0) {
      FUN_0c120ad8(iVar3);
    }
    goto LAB_0c12278e;
  case 0xf:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6dfd54);
    sRam200bd434 = 1;
    func_0x0c06b0e8(4,0x2c6518a6,0x2c653c2a,1);
    iVar3 = FUN_0c110544(0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c110734(1,&UNK_0c1a0789);
      if (iVar3 == 1) goto LAB_0c12278e;
      uVar6 = 0x2c652fb8;
    }
    else {
      uVar6 = 0x2c651805;
    }
    func_0x0c06b0e8(3,0x2c65181d,0x2c653c2a,uVar6);
    goto LAB_0c12278e;
  case 0x10:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6dfda4);
    func_0x0c47ca04();
    goto LAB_0c12278e;
  case 0x11:
    goto code_r0x0c122e20;
  case 0x13:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653283);
    FUN_0c11fea0(*(undefined4 *)(unaff_r7 + 8));
    goto LAB_0c12278e;
  case 0x14:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65328d);
    if (sRam200bd434 == 0) goto LAB_0c12278e;
    FUN_0c122104();
    sRam200bd434 = 0;
    uVar8 = 0x2c653ac1;
    uVar6 = 0x2c6518a6;
    uVar9 = 0;
    break;
  case 0x15:
    uVar9 = 0x2c6eb512;
    uVar8 = 0x2c653899;
    uVar6 = 0x2c650802;
    break;
  case 0x17:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653298);
    bRam200a19e9 = **(byte **)(unaff_r7 + 8);
    uVar9 = (uint)bRam200a19e9;
    uVar6 = 0x2c6532a4;
    uVar8 = 0x2c653827;
    break;
  case 0x18:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6532cf);
    iVar3 = FUN_0c122104();
    if (iVar3 != 0) {
      uVar8 = 3;
      uVar9 = 0x2c6538af;
      uVar6 = 0x2c6532dd;
      goto LAB_0c122c62;
    }
    goto LAB_0c12278e;
  case 0x19:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c653300);
    iVar3 = FUN_0c121a94(*(undefined4 *)(unaff_r7 + 8));
    uVar9 = 0x2c653c49;
    uVar8 = 0x2c653869;
    if (iVar3 == 0) {
      uVar6 = 0x2c653309;
    }
    else {
      uVar6 = 0x2c65333c;
    }
    break;
  case 0x1c:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65336c);
    func_0x0c449cd4();
    goto LAB_0c12278e;
  case 0x1d:
    func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65337c);
    piVar12 = *(int **)(unaff_r7 + 8);
    func_0x0c06b0e8(4,0x2c650cfb,0x2c65396a);
    if (sRam200bd434 != 0) {
      FUN_0c122104();
      sRam200bd434 = 0;
      func_0x0c06b0e8(4,0x2c6518a6,0x2c65396a,0);
    }
    if ((piVar12 == (int *)0x0) || (cRam200bd456 != '\0')) {
      uRam200bd280 = 7;
    }
    else {
      func_0x0c06b0e8(4,0x2c653389,0x2c65396a,piVar12[1]);
      if ((*piVar12 == 0) || (bVar13 = 0, piVar12[1] == 0)) {
code_r0x0c123232:
        uRam200bd280 = 7;
      }
      else {
        while( true ) {
          uVar9 = (uint)bVar13;
          if ((uint)piVar12[1] >> 3 < uVar9) break;
          uVar7 = piVar12[1] + uVar9 * -8;
          iVar3 = *piVar12 + uVar9 * 8;
          bVar13 = bVar13 + 1;
          if (uVar7 < 8) {
            on_item_scroll_end(iVar3,uVar7 & 0xffff);
            break;
          }
          on_item_scroll_end(iVar3,8);
        }
        iVar3 = *piVar12;
        uVar9 = piVar12[1];
        if (((((uVar9 & 0xffff) == 0) || (iVar3 == 0)) || (cRam200a1968 != '\x01')) ||
           (cRam200bbc2a == '\0')) {
code_r0x0c123228:
          func_0x0c06b0e8(4,0x2c6533d2,0x2c65396a);
          goto code_r0x0c123232;
        }
        uRam200bbd18 = 0xc;
        puVar5 = (undefined2 *)FUN_0c10e820(0x20);
        if (puVar5 == (undefined2 *)0x0) goto code_r0x0c123228;
        *puVar5 = 0x300;
        *(uint *)(puVar5 + 6) = uVar9 & 0xffff;
        *(int *)(puVar5 + 8) = iVar3;
        *(undefined1 *)(puVar5 + 4) = 2;
        FUN_0c1166b8();
        FUN_0c110210(uRam200bb7e8,12000);
        if (cRam200bbc30 != '\0') goto code_r0x0c123228;
        func_0x0c06b0e8(4,0x2c6533b0,0x2c65396a);
        uRam200bd280 = 6;
      }
      if (*piVar12 != 0) {
        func_0x0c070790();
        *piVar12 = 0;
      }
      func_0x0c070790(piVar12);
    }
    uRam200bbbe7 = 0;
    iVar3 = func_0x0c452f10(1);
    if (iVar3 != 0) {
      func_0x0c06b0e8(4,0x2c6533f7,0x2c65396a,iVar3);
    }
    uRam200bd0cd = uRam200bd280;
    iVar3 = FUN_0c11f9fc(0x200bd17c,0x1b);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c65342e,0x2c65396a);
    }
    uVar9 = 0x2c65396a;
    cRam200bd456 = '\x01';
code_r0x0c122968:
    uVar6 = 0x2c651240;
    goto LAB_0c122c88;
  case 0x1f:
    goto code_r0x0c123236;
  }
  uVar2 = 4;
code_r0x0c1227a2:
  func_0x0c06b0e8(uVar2,uVar6,uVar8,uVar9);
  goto LAB_0c12278e;
code_r0x0c123236:
  func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c65344d);
  iVar3 = FUN_0c1107b4(**(undefined1 **)(unaff_r7 + 8));
  if (iVar3 == 0) {
    uVar9 = 0x2c653728;
    uVar6 = 0x2c653462;
LAB_0c122c88:
    uVar8 = 4;
LAB_0c122c62:
    func_0x0c06b0e8(uVar8,uVar6,uVar9);
  }
  goto LAB_0c12278e;
code_r0x0c122e20:
  func_0x0c06b0e8(4,0x2c650802,0x2c653899,0x2c6dfdf6);
  puVar11 = *(undefined1 **)(unaff_r7 + 8);
  puVar4 = (undefined4 *)func_0x0c07110c(1,0x38);
  func_0x0c06b0e8(4,0x2c652fe3,0x2c653bb5,puVar11[4]);
  uVar6 = *(undefined4 *)(puVar11 + 0x18);
  uVar8 = *(undefined4 *)(puVar11 + 0x1c);
  uVar2 = *(undefined4 *)(puVar11 + 0x20);
  puVar4[1] = *(undefined4 *)(puVar11 + 0x14);
  puVar4[2] = uVar6;
  puVar4[3] = uVar8;
  puVar4[4] = uVar2;
  uVar6 = *(undefined4 *)(puVar11 + 0x28);
  uVar8 = *(undefined4 *)(puVar11 + 0x2c);
  uVar2 = *(undefined4 *)(puVar11 + 0x30);
  puVar4[5] = *(undefined4 *)(puVar11 + 0x24);
  puVar4[6] = uVar6;
  puVar4[7] = uVar8;
  puVar4[8] = uVar2;
  FUN_0c110834(1);
  uVar6 = func_0x0c33e990(*(undefined4 *)(puVar11 + 0xc),*puVar11,puVar11[1],puVar11 + 4);
  *puVar4 = uVar6;
  if (iRam200bd284 != 0) {
    func_0x0c070790();
    iRam200bd284 = 0;
  }
  FUN_0c110834(0);
  func_0x0c06b0e8(4,0x2c65302b,0x2c653bb5,*puVar4);
  for (uVar9 = 0; uVar9 < (uint)puVar4[7]; uVar9 = uVar9 + 1) {
    func_0x0c06b0e8(4,0x2c653056,0x2c653bb5,uVar9);
  }
  func_0x0c06b0e8(4,0x2c653090,0x2c653bb5,puVar4[6]);
  func_0x0c06b0e8(4,0x2c6530c4,0x2c653bb5,puVar4[7]);
  func_0x0c06b0e8(4,0x2c6530ff,0x2c653bb5,puVar4[8]);
  func_0x0c06b0e8(4,0x2c653136,0x2c653bb5,puVar4[9]);
  func_0x0c06b0e8(4,0x2c653169,0x2c653bb5,puVar4[10]);
  func_0x0c06b0e8(4,0x2c65319f,0x2c653bb5,puVar4[0xb]);
  func_0x0c06b0e8(4,0x2c6531ce,0x2c653bb5,puVar4[0xc]);
  func_0x0c06b0e8(4,0x2c6531fe,0x2c653bb5,*(undefined1 *)(puVar4 + 0xd));
  iVar3 = FUN_0c11f9fc(0x200bd17c,0x12,puVar4);
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653bb5,0x2c653236);
    func_0x0c070790(puVar4);
  }
  goto code_r0x0c122c02;
}


