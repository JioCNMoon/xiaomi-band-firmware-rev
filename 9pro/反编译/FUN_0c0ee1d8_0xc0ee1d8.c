//  @ 0xc0ee1d8  (thumb)

uint FUN_0c0ee1d8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  undefined8 uVar12;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 auStack_a5 [21];
  undefined4 uStack_90;
  undefined2 auStack_8c [56];
  
  switch(param_2) {
  case 0:
    if (param_3 == (char *)0x0) {
      cVar11 = '\x01';
    }
    else {
      cVar11 = *param_3;
    }
    bRam200ba49c = func_0x0c41d95c(0x2c643b2e,0);
    cRam200ba49d = func_0x0c41d95c(0x2c63f2a0,0xffffffff);
    uRam200ba4c4 = func_0x0c41d95c(0x2c643b43,0);
    uStack_b8 = 0;
    uStack_b4 = 0;
    func_0x0c41d7c0(0x2c643b5a,&uStack_b8,0x2c62996e);
    if (piRam200ba4ac == (int *)0x0) {
      piVar2 = (int *)func_0x0c071170(0xc);
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        piVar2[2] = 3;
        iVar6 = func_0x0c064ea8(0x2c643b7e,0x2c643b7a);
        if (iVar6 != 0) {
          while ((iVar4 = func_0x0c069f18(&uStack_90,0x1c,1,iVar6), iVar4 == 1 &&
                 (piVar3 = (int *)func_0x0c07110c(1,0x24), piVar3 != (int *)0x0))) {
            func_0x0c4349f0(piVar3 + 2,&uStack_90,0x1c);
            *piVar3 = *piVar2;
            piVar3[1] = (int)piVar2;
            *(int **)(*piVar2 + 4) = piVar3;
            *piVar2 = (int)piVar3;
          }
          func_0x0c06a1e0(iVar6);
        }
      }
      uStack_90 = 0;
      piRam200ba4ac = piVar2;
      func_0x0c4349c0(auStack_8c,0,0xe);
      func_0x0c41d7c0(0x2c6439b7,&uStack_90,0x2c6b2dff);
      func_0x0c0674b4(&uStack_90,0x2c643b94,&uStack_b0,(int)&uStack_b0 + 1,&uStack_ae,&uStack_ad,
                      &uStack_ac,&uStack_ab);
      func_0x0c41d7c0(0x2c6439ed,&uStack_90,0x2c6b2dff);
      func_0x0c0674b4(&uStack_90,0x2c643b94,&uStack_aa,&uStack_a9,&uStack_a8,&uStack_a7,&uStack_a6,
                      auStack_a5);
      iVar6 = func_0x0c34137c(&uStack_b0);
      if (iVar6 == 0) {
        FUN_0c0edc2c(&uStack_b0,0);
      }
    }
    if ((piRam200ba4ac == (int *)0x0) || (iVar6 = func_0x0c0f708c(), iVar6 == 0)) {
      func_0x0c341398(0x200ba49e);
      func_0x0c341398(0x200ba4a4);
    }
    else {
      func_0x0c3413a6(0x200ba49e,iVar6);
      func_0x0c3413a6(0x200ba4a4,iVar6 + 6);
    }
    if (bRam200ba49c < 3) {
      uVar7 = *(undefined4 *)((uint)bRam200ba49c * 4 + 0x2c645278);
    }
    else {
      func_0x0c068350(0x200bb1c0,0x40,0x2c643bb9);
      uVar7 = 0x200bb1c0;
    }
    func_0x0c06b0e8(6,0x2c643bcb,0x2c7439c5,0x2c646165,uVar7);
    uVar7 = FUN_0c0e7a58((int)cRam200ba49d);
    func_0x0c06b0e8(6,0x2c643bef,0x2c7439c5,0x2c646165,uVar7);
    func_0x0c06b0e8(6,0x2c643c12,0x2c7439c5,0x2c646165,uRam200ba4c4);
    uVar7 = func_0x0c3451e0(0x200ba49e);
    func_0x0c06b0e8(6,0x2c643c39,0x2c7439c5,0x2c646165,uVar7);
    uVar7 = func_0x0c3451e0(0x200ba4a4);
    func_0x0c06b0e8(6,0x2c643c5b,0x2c7439c5,0x2c646165,uVar7);
    if (bRam200ba49c != 0) {
      if (cRam200ba49d == '\x01') {
        uRam200badc8 = 2;
      }
      else if (cRam200ba49d == '\0') {
        uRam200badc8 = 1;
      }
      uRam200badc4 = uRam200ba4c4;
      func_0x0c4349f0(0x200badc9,&uStack_b8,8);
    }
    uRam200a0919 = 1;
    if (cVar11 == '\0') {
      uRam200a0919 = 1;
      return 1;
    }
    on_create();
    goto code_r0x0c0ee3e4;
  default:
    return 0;
  case 2:
    bRam200ba49c = 2;
    func_0x0c47ccd0(2,0);
    func_0x0c47d010();
    on_create(0);
    uRam200ba4cc = 1;
    func_0x0c4349c0(&uStack_90,0,0x70);
    uVar5 = func_0x0c513ac8(0xc,&uStack_90,&uStack_b0,0x20);
    if ((uVar5 != 0) &&
       (iVar6 = func_0x0c4cdc20(uRam200ba4c8,&uStack_b0,uVar5 & 0xffff,0,&UNK_0c169d1d), iVar6 != 0)
       ) {
      func_0x0c06b0e8(3,0x2c643f1d,0x2c7439c5,0x2c6463b8);
    }
    if (cRam200badb0 == '\0') {
      cRam200badb0 = '\x01';
      func_0x0c09993c(uRam200ba4d8,0x200badf8);
    }
    func_0x0c099a74(0x200badf8,&UNK_0c169f09,600,0,0,0);
    break;
  case 3:
    func_0x0c47cf88(0);
    uVar7 = 2;
    goto code_r0x0c0ee7d4;
  case 4:
    func_0x0c06b0e8(6,0x2c643db7,0x2c7439c5,0x2c6467ab,*param_3);
    if (*param_3 == '\0') {
      return 1;
    }
    func_0x0c47cf88(0);
    uVar7 = 0x1b;
code_r0x0c0ee7d4:
    FUN_0c0ea0cc(uVar7,0);
    break;
  case 9:
    uVar7 = func_0x0c3451e0(param_3);
    func_0x0c06b0e8(6,0x2c643c7d,0x2c7439c5,0x2c64619a,uVar7);
    uVar7 = func_0x0c3451e0(0x200ba4a4);
    func_0x0c06b0e8(6,0x2c64392c,0x2c7439c5,0x2c64619a,uVar7);
    uVar7 = func_0x0c3451e0(0x200ba4b6);
    func_0x0c06b0e8(6,0x2c64394b,0x2c7439c5,0x2c64619a,uVar7);
    iVar6 = FUN_0c0e8f18();
    if ((iVar6 == 0) && (uVar5 = (uint)bRam200ba4cb, uVar5 != 0)) {
      bRam200ba4cb = 0;
      paycode_refresh_timer_cb();
      func_0x0c47cf88(1);
      return uVar5;
    }
    goto code_r0x0c0ee638;
  case 10:
    func_0x0c4cfcc4(uRam200ba4c8,3);
    goto code_r0x0c0ee648;
  case 0xb:
    uVar7 = func_0x0c3451e0(param_3);
    func_0x0c06b0e8(6,0x2c643c7d,0x2c7439c5,0x2c64619a,uVar7);
    uVar7 = func_0x0c3451e0(0x200ba49e);
    func_0x0c06b0e8(6,0x2c6438f2,0x2c7439c5,0x2c64619a,uVar7);
    uVar7 = func_0x0c3451e0(0x200ba4b0);
    func_0x0c06b0e8(6,0x2c643910,0x2c7439c5,0x2c64619a,uVar7);
    iVar6 = func_0x0c3451cc(0x200ba4b0,param_3);
    if (iVar6 == 0) {
      func_0x0c06b0e8(6,0x2c643c91,0x2c7439c5,0x2c64619a,uVar7);
      draw_detail_page_content(param_3);
      return 1;
    }
    goto code_r0x0c0ee3e4;
  case 0xc:
    uVar7 = func_0x0c3451e0(param_3);
    func_0x0c06b0e8(6,0x2c643c7d,0x2c7439c5,0x2c64619a,uVar7);
    func_0x0c06b0e8(6,0x2c643cb7,0x2c7439c5,0x2c64619a);
    cRam200ba49d = '\x01';
    iVar6 = func_0x0c34137c(0x200ba4b0);
    if ((iVar6 == 0) && (iVar6 = func_0x0c3451cc(0x200ba4b0,param_3), iVar6 == 0)) {
      func_0x0c06b0e8(6,0x2c643cd2,0x2c7439c5,0x2c64619a,uVar7);
      func_0x0c0f1088(0x200ba4b0);
    }
    func_0x0c3413a6(0x200ba4b0,param_3);
    break;
  case 0xd:
    func_0x0c0f1088(param_3);
    break;
  case 0x10:
    pcVar8 = param_3;
    iVar6 = FUN_0c0e8f18();
    if (((iVar6 != 0) && (cRam200ba49d == '\x01')) &&
       (uVar5 = func_0x0c3451cc(pcVar8,0x200ba4a4), uVar5 != 0)) {
code_r0x0c0ee5cc:
      sport_sort_init(param_3);
      return uVar5;
    }
    break;
  case 0x12:
    cRam200ba49d = '\0';
    iVar6 = FUN_0c0e8f18();
    if (iVar6 != 0) {
      return 1;
    }
    goto code_r0x0c0ee648;
  case 0x14:
    iVar6 = FUN_0c0e8f18();
    if (iVar6 != 0) {
      return 1;
    }
code_r0x0c0ee3e4:
    widget_enable();
    break;
  case 0x16:
    iVar6 = func_0x0c06683a(param_3,0x2c643cf9);
    if (iVar6 == 0) {
      cRam200ba49d = 0xff;
      return 1;
    }
    iVar6 = func_0x0c06683a(param_3,0x2c643cfe);
    if (iVar6 != 0) {
      func_0x0c06b0e8(6,0x2c643d04,0x2c7439c5,0x2c645dd7);
      cRam200ba49d = 1;
      return 1;
    }
    func_0x0c06b0e8(6,0x2c643d1c,0x2c7439c5,0x2c645dd7);
    cRam200ba49d = '\0';
code_r0x0c0ee648:
    on_details_destroy();
    break;
  case 0x17:
    cRam200ba49d = '\x01';
    uStack_90 = 0;
    auStack_8c[0] = 0;
    subscribe_all_uorb(uRam200ba4c8,&uStack_90);
    iVar6 = func_0x0c34137c(&uStack_90);
    if (iVar6 != 0) {
      return 1;
    }
    uVar7 = func_0x0c3451e0(&uStack_90);
    func_0x0c06b0e8(6,0x2c643d73,0x2c7439c5,0x2c64689f,uVar7);
    uVar7 = func_0x0c3451e0(0x200ba4bc);
    func_0x0c06b0e8(6,0x2c643968,0x2c7439c5,0x2c64689f,uVar7);
    iVar6 = func_0x0c0f2378(&uStack_90,&UNK_0c170f15);
    if ((iVar6 == 0) || (iVar6 = func_0x0c453564(&uStack_90,1), iVar6 == 0)) {
      FUN_0c0ebde4(&uStack_90);
      return 1;
    }
    func_0x0c06b0e8(6,0x2c643d8b,0x2c7439c5,0x2c64689f,uVar7);
code_r0x0c0ee638:
    func_0x0c4cfcc4(uRam200ba4c8,2);
    break;
  case 0x18:
  case 0x19:
    uStack_b0 = 0;
    iVar6 = func_0x0c3b5020(3,5,&uStack_b0,3,&uStack_90,0x20);
    if (iVar6 != 0) {
      func_0x0c454e8c(&uStack_90,iVar6);
    }
    break;
  case 0x1a:
    func_0x0c06b0e8(6,0x2c643d36,0x2c7439c5,0x2c645d3d);
    paycode_refresh_timer_cb();
    if (cRam200ba49d == '\x01') {
      param_3 = (char *)0x200ba4bc;
      uVar5 = 1;
      goto code_r0x0c0ee5cc;
    }
    break;
  case 0x1b:
    if (param_3 != (char *)0x0) {
      uVar7 = app_vitality_data_init(param_3[4]);
      func_0x0c06b0e8(6,0x2c643d5d,0x2c7439c5,0x2c645cc3,uVar7);
      if ((byte)param_3[4] < 6) {
        cVar11 = *(char *)((byte)param_3[4] + 0x2c645328);
      }
      else {
        cVar11 = 'd';
      }
      func_0x0c0efcaa(cVar11);
      if (cVar11 == '\x05') {
        return 1;
      }
    }
    func_0x0c47cf88(0);
    calorie_widget_create();
    break;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    if (param_3 == (char *)0x0) {
      uVar10 = 0x2c646748;
      uVar9 = 0x2c7439c5;
      uVar7 = 0x2c643dcd;
code_r0x0c0ee7e2:
      func_0x0c06b0e8(3,uVar7,uVar9,uVar10);
    }
    else {
      switch(param_2) {
      case 0x1e:
        if (bRam200ba49c < 3) {
          uVar7 = *(undefined4 *)((uint)bRam200ba49c * 4 + 0x2c645278);
        }
        else {
          func_0x0c068350(0x200bb1c0,0x40,0x2c643bb9);
          uVar7 = 0x200bb1c0;
        }
        func_0x0c06b0e8(6,0x2c643e15,0x2c7439c5,0x2c646748,uVar7);
        uVar7 = FUN_0c0e7a58((int)param_3[4]);
        func_0x0c06b0e8(6,0x2c643e31,0x2c7439c5,0x2c646748,uVar7);
        uVar12 = func_0x0c486028(*(undefined4 *)(param_3 + 8));
        func_0x0c06b0e8(6,0x2c643e4b,0x2c7439c5,0x2c646748,uVar12);
        func_0x0c06b0e8(6,0x2c643e69,0x2c7439c5,0x2c646748,*(undefined4 *)(param_3 + 0xc));
        func_0x0c06b0e8(6,0x2c643e84,0x2c7439c5,0x2c646748,*(undefined4 *)(param_3 + 0x1c));
        uVar7 = func_0x0c3451e0(0x200ba49e);
        func_0x0c06b0e8(6,0x2c6438f2,0x2c7439c5,0x2c646748,uVar7);
        uVar7 = func_0x0c3451e0(0x200ba4b0);
        func_0x0c06b0e8(6,0x2c643910,0x2c7439c5,0x2c646748,uVar7);
        uVar7 = func_0x0c3451e0(0x200ba4a4);
        func_0x0c06b0e8(6,0x2c64392c,0x2c7439c5,0x2c646748,uVar7);
        uVar7 = func_0x0c3451e0(0x200ba4b6);
        func_0x0c06b0e8(6,0x2c64394b,0x2c7439c5,0x2c646748,uVar7);
        uVar7 = func_0x0c3451e0(0x200ba4bc);
        func_0x0c06b0e8(6,0x2c643968,0x2c7439c5,0x2c646748,uVar7);
        cRam200ba49d = param_3[4];
        iVar4 = (int)cRam200ba49d;
        uRam200ba4c4 = *(undefined4 *)(param_3 + 0x1c);
        iVar6 = FUN_0c0e8f18();
        if (iVar6 == 0) {
          if (iVar4 == 0) {
            paycode_refresh_timer_cb();
          }
          if (cRam200ba49d == '\x01') {
            sport_sort_init(0x200ba4bc);
            if (bRam200ba4cb != 0) {
              return 1;
            }
            paycode_refresh_timer_cb();
          }
        }
        func_0x0c47cf88(1);
        break;
      case 0x1f:
        uVar7 = app_vitality_data_init(param_3[4]);
        func_0x0c06b0e8(6,0x2c643ea2,0x2c7439c5,0x2c646748,uVar7);
        bRam200ba4cb = 0;
        break;
      case 0x20:
        func_0x0c4c7424(uRam200ba4c8);
        break;
      case 0x21:
        func_0x0c0efa20(&uStack_b0);
        iVar6 = func_0x0c071170(0xff);
        if (iVar6 != 0) {
          func_0x0c4349c0(iVar6,0,0xff);
          uVar5 = func_0x0c41d7c0(0x2c639d9d,iVar6,0);
          if (uVar5 == 0) {
            func_0x0c06b0e8(3,0x2c643ed0,0x2c640109,0x2c645af1);
            func_0x0c070790(iVar6);
            return 1;
          }
          func_0x0c068350(&uStack_90,0x20,0x2c64bb12,iVar6);
          func_0x0c070790(iVar6);
          uVar1 = uRam200ba4c8;
          *(undefined1 *)((int)auStack_8c + ((uVar5 & 0xff) - 4)) = 0;
          uVar7 = func_0x0c434888(&uStack_90);
          func_0x0c4c73b0(uVar1,&uStack_90,uVar7);
          return 1;
        }
        uVar10 = 0x2c645af1;
        uVar9 = 0x2c640109;
        uVar7 = 0x2c643eb7;
        goto code_r0x0c0ee7e2;
      case 0x22:
        func_0x0c0efa20(&uStack_b8);
        iVar6 = func_0x0c071170(0xff);
        if (iVar6 == 0) {
          func_0x0c06b0e8(3,0x2c643eb7,0x2c640109,0x2c6459e1);
        }
        else {
          func_0x0c4349c0(iVar6,0,0xff);
          iVar4 = func_0x0c41d7c0(0x2c639dac,iVar6,0);
          if (iVar4 == 0) {
            func_0x0c06b0e8(3,0x2c643ee8,0x2c640109,0x2c6459e1);
            func_0x0c070790(iVar6);
          }
          else {
            if (iVar4 < 0x11) {
              func_0x0c4349f0(&uStack_b0,iVar6,0x10);
            }
            else {
              func_0x0c4349f0(&uStack_b0,iVar6,0x10);
              func_0x0c06b0e8(3,0x2c643f00,0x2c640109,0x2c6459e1);
            }
            func_0x0c070790(iVar6);
            FUN_0c0e8cf4(&uStack_b0,0x10,param_3 + 4,0x50,&uStack_90);
          }
        }
        func_0x0c4d0024(uRam200ba4c8,&uStack_90);
        break;
      case 0x23:
        cRam200ba49d = param_3[4];
        uRam200ba4c4 = *(undefined4 *)(param_3 + 0x1c);
        break;
      default:
        uStack_90 = 0;
        auStack_8c[0] = 0;
        bRam200ba4cb = 0;
        iVar6 = subscribe_all_uorb(uRam200ba4c8,&uStack_90);
        if (((((iVar6 != 0) && (iVar6 = FUN_0c0e8fc0(&uStack_90,1), iVar6 != 0)) &&
             (*(char *)(iVar6 + 0x5a) != '\0')) &&
            ((iVar6 = FUN_0c0e8f18(), iVar6 == 0 || (cRam200ba49d != '\0')))) &&
           (iVar6 = func_0x0c453564(&uStack_90,1), iVar6 == 0)) {
          func_0x0c06b0e8(6,0x2c643de9,0x2c7439c5,0x2c646748);
          FUN_0c0ebde4(&uStack_90);
          iVar6 = FUN_0c0e8f18();
          if (iVar6 == 0) {
            bRam200ba4cb = 1;
          }
        }
      }
    }
    break;
  case 0x24:
    break;
  }
  return 1;
}


